#!/usr/bin/env python3
"""Turn assembly into bytes, or into a complete code with its hook and code cave.
Needs: pip install keystone-engine capstone

  python tools/asm.py --at 0x5B1C50 "mov eax, 1; ret"            bytes of new code at a VA
  python tools/asm.py --exe bio4.exe --hook 0x5B1963 "inc eax; original" -o my.txt

With --hook the tool takes whole instructions at that address, finds a free cave near it, and adds
the jump there and the jump back. The word  original  marks where the replaced instructions go.
Without it they are put at the end.

In the assembly:
  @GetWepDmVal  @pG  @0x5B1960  @fo:1B0D60    an address, by name or number (a name can take +0x10)
  delta ecx                                   ecx = how far Windows moved the EXE. It changes the flags.
Use delta for data, so that the code works wherever the EXE is loaded:
  delta ecx; mov eax, [ecx + @pG]
Instructions are separated with ; or new lines. -f FILE reads them from a file, where // starts a note.
"""
import argparse, re
import re4db, codes
from codes import BASE, show


def assemble(text, va, names):
    try:
        import keystone
    except ImportError:
        raise SystemExit("keystone is missing: pip install keystone-engine")
    text = re.sub(r"//[^\n]*", "", text)
    count = [0]

    def delta(m):
        count[0] += 1
        return "call delta_%d\ndelta_%d:\npop %s\nsub %s, delta_%d" % (count[0], count[0], m.group(1), m.group(1), count[0])
    lines = [l.strip() for l in re.split(r"[;\n]", text) if l.strip()]
    lines = [re.sub(r"^delta\s+(e(?:[abcd]x|[sd]i|bp))$", delta, l) for l in lines]
    text = re.sub(r"@((?:(?:fo|rva|va):)?[\w:~]+(?:\+0x[0-9A-Fa-f]+)?)", lambda m: "0x%X" % names.address(m.group(1)), "\n".join(lines))
    try:
        out, _ = keystone.Ks(keystone.KS_ARCH_X86, keystone.KS_MODE_32).asm(text, va)
    except keystone.KsError as e:
        raise SystemExit("the assembly is not accepted: %s\n%s" % (e, text))
    return bytes(out or b"")


def main():
    re4db.utf8_output()
    p = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    p.add_argument("code", nargs="?")
    p.add_argument("-f", "--file")
    p.add_argument("--at", help="address of the new code")
    p.add_argument("--hook", help="address of the code to replace")
    p.add_argument("--cave", help="address of the cave (default: the nearest free one)")
    p.add_argument("--exe")
    p.add_argument("-o", "--output", help="also write the code to a file")
    p.add_argument("--ver", help="game version: 1.0.6 (default) or 1.1.0. With --exe it is detected")
    a = p.parse_args()
    text = open(a.file, encoding="utf-8").read() if a.file else a.code
    if not text or bool(a.at) == bool(a.hook):
        p.error("give the assembly, and one of --at or --hook")
    data = re4db.read_exe(a.exe, a.ver) if a.exe else None
    if a.ver:
        re4db.use(a.ver)
    names = codes.Names()
    if a.at:
        va = names.address(a.at)
        fo = re4db.rva_to_fo(va - BASE)
        out = assemble(text, va, names)
        print("; version %s, VA %08X, %d bytes" % (re4db.version, va, len(out)))
        print("Find : %X\nPaste : %s" % (fo, show(out)) if fo is not None else show(out))
        return 0
    if data is None:
        p.error("--hook needs --exe")

    at = names.address(a.hook)
    fo = codes.code_fo(at)
    if fo is None:
        raise SystemExit("the hook is not in the code section")
    row, start, end = names.function(at)
    old, back = [], at
    body = list(codes.instructions(data, start, end))
    if at not in {i.address for i in body}:
        raise SystemExit("the hook is in the middle of an instruction")
    for i in body:
        if i.address == back and back - at < 5:
            if i.mnemonic == "int3":
                raise SystemExit("less than 5 bytes of code are left here, choose an earlier place")
            old.append(i)
            back += i.size
    n = back - at
    if n < 5:
        raise SystemExit("could not read 5 bytes of whole instructions here")
    hit = [r + BASE for r in codes.relocations(data) if at - 4 < r + BASE < back]
    if hit:
        raise SystemExit("choose another place: Windows rewrites an address inside these bytes (VA %s)\n%s" % (
            ", ".join("%08X" % h for h in hit), "\n".join("  %08X  %s %s" % (i.address, i.mnemonic, i.op_str) for i in old)))
    if any(i.mnemonic in ("ret", "jmp") for i in old[:-1]):
        raise SystemExit("the code ends here before 5 bytes, choose an earlier place")
    for i in body:
        if i.mnemonic[0] == "j" and i.op_str[:2] == "0x" and at < int(i.op_str, 16) < back:
            raise SystemExit("choose another place: the game jumps from VA %08X into the middle of these bytes" % i.address)
    original = "\n".join("%s %s" % (i.mnemonic, i.op_str) for i in old)
    lines = [l.strip() for l in re.split(r"[;\n]", re.sub(r"//[^\n]*", "", text)) if l.strip()]
    if "original" not in lines:
        lines.append("original")
    if lines.count("original") > 1:
        print("; note: the replaced instructions are written %d times" % lines.count("original"))
    full = "\n".join(original if l == "original" else l for l in lines)
    if lines[-1] != "original" or old[-1].mnemonic not in ("ret", "jmp"):
        full += "\njmp 0x%X" % back
    if a.cave:
        cave = names.address(a.cave)
    else:
        need = len(assemble(full, at, names)) + 8
        free = [r for r in re4db.load("caves") if r["status"] == "FREE" and int(r["size"]) >= need
                and data[int(r["FO"], 16):int(r["FO"], 16) + int(r["size"])] == b"\xCC" * int(r["size"])]
        if not free:
            raise SystemExit("no free cave of %d bytes" % need)
        cave = int(min(free, key=lambda r: abs(int(r["VA"], 16) - at))["VA"], 16)
    new = assemble(full, cave, names)
    jmp = b"\xE9" + (cave - at - 5).to_bytes(4, "little", signed=True) + b"\x90" * (n - 5)
    res = "%s\n; hook in %s, VA %08X. Cave VA %08X, %d bytes\n\nFind : %X\nOld : %s\nNew : %s\n\nFind : %X\nPaste : %s\n" % (
        re4db.version, row["function"], at, cave, len(new), fo, show(data[fo:fo + n]), show(jmp), codes.code_fo(cave), show(new))
    print(res)
    print("; replaced: " + original.replace("\n", "; "))
    print("; registers and flags that the code after the hook needs must keep their values. Check them yourself.")
    if a.output:
        with open(a.output, "w", encoding="utf-8", newline="\n") as f:
            f.write(res)
        print("; written to %s. Next: python tools/lint.py %s --exe %s" % (a.output, a.output, a.exe))
    return 0


if __name__ == "__main__":
    raise SystemExit(re4db.run(main))
