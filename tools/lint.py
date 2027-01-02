#!/usr/bin/env python3
"""Check codes (Find / Old / New / Paste) against your bio4.exe before you apply them.
Needs: pip install capstone

  python tools/lint.py my_code.txt --exe bio4.exe
  python tools/lint.py my_code.txt --exe bio4_106.exe --exe bio4_110.exe    a file with both versions

ERROR means: do not use the code. WARN means: read it and decide.
It checks the bytes, not the idea. It does not know whether a register or the stack is used correctly,
and it does not replace a test in the game.
"""
import argparse
import re4db, codes
from codes import BASE, show


def check(data, blocks, names, out):
    """Returns (errors, warnings). `out` gets one line for each code."""
    cap, md = codes.capstone_engine()
    errors, warns, good, new_starts, decoded = [], [], [], set(), []
    relocs = codes.relocations(data)
    lo = BASE + re4db.SECTIONS[0][1]
    hi = BASE + max(s[1] + s[2] for s in re4db.SECTIONS)
    cache = {}

    def function(va):
        row, start, end = names.function(va)
        if start not in cache:
            cache[start] = list(codes.instructions(data, start, end))
        return row, cache[start]

    for b in blocks:
        fo, new = b["find"], b.get("new", b.get("paste"))
        err = lambda t: errors.append("line %d: %s" % (b["line"], t))
        warn = lambda t: warns.append("line %d: %s" % (b["line"], t))
        rva = re4db.fo_to_rva(fo)
        if not new or rva is None or re4db.fo_to_rva(fo + len(new) - 1) is None:
            err("FO %X is outside the EXE, or there are no bytes" % fo)
            continue
        va, n, cur = rva + BASE, len(new), data[fo:fo + len(new)]
        text = codes.code_fo(va) is not None
        applied = cur == new
        out.append("line %-4d FO %-7X VA %08X  %4d bytes  %s%s" % (
            b["line"], fo, va, n, names.function(va)[0]["function"] if text else re4db.section(rva), "  (already applied)" if applied else ""))
        good.append((fo, fo + n, b))
        if "old" in b:
            if len(b["old"]) != n:
                err("Old has %d bytes and New has %d" % (len(b["old"]), n))
            if not applied and data[fo:fo + len(b["old"])] != b["old"]:
                err("Old is not what this EXE has at FO %X: %s. Wrong address, other version, or another code is there" % (
                    fo, show(data[fo:fo + len(b["old"])])))
                continue
        elif not text:
            err("Paste is for code caves, and FO %X is in %s. Use Old and New" % (fo, re4db.section(rva)))
            continue
        elif not applied and cur != b"\xCC" * n:
            err("the cave at FO %X is not free in this EXE" % fo)
            continue
        # addresses that Windows rewrites when the EXE is not loaded at 0x400000
        for r in sorted(r for r in relocs if rva - 4 < r < rva + n):
            k = r - rva
            v = int.from_bytes(new[k:k + 4], "little") if 0 <= k <= n - 4 else None
            if v is None or not lo <= v < hi:
                err("Windows rewrites the 4 bytes at FO %X, and the new bytes there are not an address. "
                    "The code breaks when the EXE is not loaded at 0x400000. Choose another place" % (fo + k))
        if not text:
            continue
        # the bytes as instructions
        if "old" in b:
            _, body = function(va)
            starts = {i.address: i for i in body}
            first = next((i for i in body if i.address <= va < i.address + i.size), None)
            if not applied:
                if va in starts and (va + n in starts or va + n >= body[-1].address + body[-1].size):
                    pass
                elif first is not None and va + n <= first.address + first.size:
                    va, new = first.address, data[fo - (va - first.address):fo] + new + data[fo + n:fo + n + first.address + first.size - va - n]
                else:
                    err("the replaced bytes do not start and end with whole instructions")
                    continue
                for i in body:
                    if i.operands and i.operands[0].type == cap.x86.X86_OP_IMM and (i.group(cap.CS_GRP_JUMP) or i.group(cap.CS_GRP_CALL)):
                        t = i.operands[0].imm & 0xFFFFFFFF
                        if rva + BASE < t < rva + BASE + n and not rva + BASE <= i.address < rva + BASE + n:
                            err("the game jumps from VA %08X into the middle of the replaced bytes" % i.address)
        ins = list(md.disasm(new, va))
        if sum(i.size for i in ins) != len(new):
            err("the new bytes are not complete instructions: %d of %d bytes read" % (sum(i.size for i in ins), len(new)))
            continue
        new_starts.update(i.address for i in ins)
        decoded.append((b, va, ins))
        if "paste" in b and not (ins[-1].group(cap.CS_GRP_RET) or ins[-1].mnemonic == "jmp"):
            err("the cave does not end with jmp or ret, so the game runs into the CC after it")

    good.sort(key=lambda g: g[:2])
    for x, y in zip(good, good[1:]):
        if y[0] < x[1]:
            errors.append("lines %d and %d write to the same place" % (x[2]["line"], y[2]["line"]))

    written = [(re4db.fo_to_rva(s) + BASE, re4db.fo_to_rva(e - 1) + BASE + 1) for s, e, _ in good]
    used = set()
    for b, va, ins in decoded:
        delta = any(i.mnemonic == "sub" and len(i.operands) == 2 and i.operands[1].type == cap.x86.X86_OP_IMM
                    and lo <= i.operands[1].imm & 0xFFFFFFFF < hi for i in ins)
        for i in ins:
            branch = i.group(cap.CS_GRP_JUMP) or i.group(cap.CS_GRP_CALL)
            for o in i.operands:
                if o.type == cap.x86.X86_OP_IMM and branch:
                    t = o.imm & 0xFFFFFFFF
                    if any(s <= t < e for s, e in written):
                        used.add(next(s for s, e in written if s <= t < e))
                        if t not in new_starts:
                            errors.append("line %d: %s at VA %08X goes to the middle of a new instruction (%08X)" % (b["line"], i.mnemonic, i.address, t))
                    elif codes.code_fo(t) is None:
                        errors.append("line %d: %s at VA %08X goes outside the code section (%08X)" % (b["line"], i.mnemonic, i.address, t))
                    elif data[codes.code_fo(t)] == 0xCC:
                        errors.append("line %d: %s at VA %08X goes to an empty CC area (%08X)" % (b["line"], i.mnemonic, i.address, t))
                    else:
                        row, body = function(t)
                        if t not in {x.address for x in body} and data[codes.code_fo(t)] != 0xE9:
                            errors.append("line %d: %s at VA %08X goes to the middle of an instruction in %s (%08X)" % (
                                b["line"], i.mnemonic, i.address, row["function"], t))
                        else:
                            start = names.function(t)[1]
                            out.append("          %s at %08X -> %s%s" % (i.mnemonic, i.address, row["function"], "+0x%X" % (t - start) if t != start else ""))
                    continue
                v = o.imm if o.type == cap.x86.X86_OP_IMM else o.mem.disp if o.type == cap.x86.X86_OP_MEM else 0
                v &= 0xFFFFFFFF
                if not lo <= v < hi or v & 0xFFFF == 0 or any(i.address - BASE <= r < i.address - BASE + i.size for r in relocs):
                    continue
                if delta and (i.mnemonic == "sub" or (o.type == cap.x86.X86_OP_MEM and o.mem.base)):
                    continue
                warns.append("line %d: '%s %s' holds a fixed address. It is right only when the EXE is loaded at 0x400000. "
                             "See 'delta' in tools/asm.py" % (b["line"], i.mnemonic, i.op_str))
    for s, e, b in good:
        if "paste" in b and re4db.fo_to_rva(s) + BASE not in used:
            warns.append("line %d: nothing in these codes jumps to this cave" % b["line"])
    return errors, warns


def main():
    re4db.utf8_output()
    p = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    p.add_argument("codes")
    p.add_argument("--exe", action="append", required=True)
    a = p.parse_args()
    return 1 if run(a.codes, a.exe)[0] else 0


def run(path, exes):
    """Check a file against each EXE. Returns (number of errors, versions checked)."""
    sections = codes.read_codes(path)
    total, done = 0, []
    for exe in exes:
        data = re4db.read_exe(exe)
        part = next((b for v, b in sections if v in (None, re4db.version)), None)
        print("== version %s" % re4db.version)
        if part is None:
            print("this file has no codes for this version")
            total += 1
            continue
        done.append(re4db.version)
        out = []
        errors, warns = check(data, part, codes.Names(), out)
        print("\n".join(out))
        for w in dict.fromkeys(warns):
            print("WARN:  " + w)
        for e in dict.fromkeys(errors):
            print("ERROR: " + e)
        total += len(errors)
        print("RESULT: " + ("%d errors, do not use it" % len(errors) if errors else "OK for the bytes. Not tested in the game"))
    for v, _ in sections:
        if v and v not in done:
            print("== version %s was NOT checked, give its EXE with --exe" % v)
    return total, done


if __name__ == "__main__":
    raise SystemExit(re4db.run(main))
