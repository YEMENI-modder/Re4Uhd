#!/usr/bin/env python3
"""Find free space (runs of CC) in the code section, and build the jumps for a patch.

  python tools/caves.py --size 64                         smallest caves that fit 64 bytes
  python tools/caves.py --size 64 --near GetWepDmVal      closest to a function or VA
  python tools/caves.py --top 20                          the biggest ones
  python tools/caves.py --exe bio4.exe --size 64          also check they are still free in your EXE
  python tools/caves.py --exe bio4.exe --hook 0x965253 --cave 0x969700 --back 0x965258
"""
import argparse, struct
import re4db


def address(text):
    for r in re4db.load("functions"):
        if r["function"] == text and r["VA"]:
            return int(r["VA"], 16)
    return int(text, 16)


def file_offset(va):
    fo = re4db.rva_to_fo(va - re4db.IMAGE_BASE)
    if fo is None or re4db.section(va - re4db.IMAGE_BASE) != ".text":
        raise SystemExit("0x%X is not in the code section" % va)
    return fo


def relocations(data):
    """RVAs of the 4-byte absolute addresses that Windows rewrites when the EXE is not loaded at 0x400000."""
    pe = struct.unpack_from("<I", data, 0x3C)[0]
    rva, size = struct.unpack_from("<II", data, pe + 24 + 96 + 5 * 8)
    p, out = re4db.rva_to_fo(rva), set()
    end = p + size
    while p < end:
        page, n = struct.unpack_from("<II", data, p)
        if n < 8:
            break
        for k in range(p + 8, p + n, 2):
            e = struct.unpack_from("<H", data, k)[0]
            if e >> 12 == 3:
                out.add(page + (e & 0xFFF))
        p += n
    return out


def jump(a, b):
    return b"\xE9" + struct.pack("<i", b - a - 5)


def hook(data, at, cave, back):
    fo, n = file_offset(at), back - at
    if not 5 <= n <= 32:
        print("--back must be 5 to 32 bytes after --hook, at the start of an instruction")
        return 1
    file_offset(cave)
    old = data[fo:fo + n]
    show = lambda b: b.hex(" ").upper()
    print("Find : %X" % fo)
    print("Old : " + show(old))
    print("New : " + show(jump(at, cave) + b"\x90" * (n - 5)))
    print()
    print("Find : %X" % file_offset(cave))
    print("Paste : <your code, then the jump back>")
    print()
    print("jump back from FO X: E9 + (0x%X - X - 5) as 4 little-endian bytes" % file_offset(back))
    print("with no code before it: " + show(jump(cave, back)))
    bad = 0
    if data[file_offset(cave):file_offset(cave) + 5] != b"\xCC" * 5:
        print("PROBLEM: the cave address is not free in this EXE")
        bad = 1
    hit = [r + re4db.IMAGE_BASE for r in relocations(data) if at - re4db.IMAGE_BASE - 4 < r < back - re4db.IMAGE_BASE]
    if hit:
        print("RISK: Windows can rewrite an address inside these bytes (VA %s)." % ", ".join("%08X" % h for h in sorted(hit)))
        print("  If the EXE does not load at 0x400000 the patch is damaged. Better pick another place for the hook.")
        bad = 1
    try:
        import capstone
        md, p = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32), at
        for i in md.disasm(old, at):
            print("  replaced: %08X  %s %s" % (i.address, i.mnemonic, i.op_str))
            if i.mnemonic[0] == "j" or i.mnemonic == "call":
                print("    note: a relative jump or call, its bytes change if you move it")
            p = i.address + i.size
        if p != back:
            print("PROBLEM: --back is in the middle of an instruction")
            bad = 1
    except ImportError:
        print("  (pip install capstone to check instruction boundaries)")
    return bad


def main():
    re4db.utf8_output()
    p = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    p.add_argument("--size", type=lambda s: int(s, 0), default=16, help="bytes needed (default 16)")
    p.add_argument("--near", help="function name or VA")
    p.add_argument("--top", type=int, help="show the biggest N")
    p.add_argument("-n", type=int, default=15, help="rows to show")
    p.add_argument("--exe", help="your bio4.exe")
    p.add_argument("--hook", type=lambda s: int(s, 16), help="VA of the code to replace")
    p.add_argument("--cave", type=lambda s: int(s, 16), help="VA of the cave")
    p.add_argument("--back", type=lambda s: int(s, 16), help="VA to return to")
    p.add_argument("--ver", help="game version: 1.0.6 (default) or 1.1.0. With --exe it is detected")
    a = p.parse_args()
    if a.ver:
        re4db.use(a.ver)
    data = re4db.read_exe(a.exe, a.ver) if a.exe else None
    if a.hook:
        if not (data and a.cave and a.back):
            print("--hook needs --exe, --cave and --back")
            return 1
        return hook(data, a.hook, a.cave, a.back)
    rows = [r for r in re4db.load("caves") if r["status"] == "FREE" and int(r["size"]) >= a.size]
    if a.top:
        rows.sort(key=lambda r: -int(r["size"]))
        a.n = a.top
    elif a.near:
        try:
            va = address(a.near)
        except ValueError:
            print("no function called", a.near)
            return 1
        rows.sort(key=lambda r: abs(int(r["VA"], 16) - va))
    else:
        rows.sort(key=lambda r: int(r["size"]))
    print("%d caves of %d bytes or more in version %s" % (len(rows), a.size, re4db.version))
    for r in rows[:a.n]:
        used = ""
        if data:
            fo, n = int(r["FO"], 16), int(r["size"])
            used = "  free" if data[fo:fo + n] == b"\xCC" * n else "  USED in this EXE"
        print("VA %s  FO %s  %6s bytes  after %s  (%s)%s" % (r["VA"], r["FO"], r["size"], r["after_function"], r["file"], used))
    return 0 if rows else 1


if __name__ == "__main__":
    raise SystemExit(re4db.run(main))
