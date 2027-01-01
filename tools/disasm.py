#!/usr/bin/env python3
"""Disassemble one function from your own bio4.exe (1.0.6 or 1.1.0), with names. Needs: pip install capstone

  python tools/disasm.py bio4.exe GetWepDmVal
  python tools/disasm.py bio4.exe 0x5B1960 --bytes 64
"""
import argparse, bisect
import re4db


def main():
    re4db.utf8_output()
    p = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    p.add_argument("exe")
    p.add_argument("target", help="function name or VA")
    p.add_argument("--bytes", type=lambda s: int(s, 0), help="how many bytes (default: to the next function)")
    a = p.parse_args()
    try:
        import capstone
    except ImportError:
        print("capstone is missing: pip install capstone")
        return 1
    data = re4db.read_exe(a.exe)
    db = re4db.Lookup()
    rows = [r for r in db.frow if r["function"] == a.target and r["RVA"]]
    if rows:
        rva = int(rows[0]["RVA"], 16)
    else:
        try:
            rva = int(a.target, 16) - re4db.IMAGE_BASE
        except ValueError:
            print("no function called %s in version %s" % (a.target, re4db.version))
            return 1
    fo = re4db.rva_to_fo(rva)
    if fo is None or re4db.section(rva) != ".text":
        print("that address is not in the code section")
        return 1
    k = bisect.bisect_right(db.functions, (rva, 1 << 60))
    end = db.functions[k][0] if k < len(db.functions) else rva + 0x100
    size = a.bytes or end - rva
    fname = {v: db.frow[i]["function"] for v, i in db.functions}
    gname = {v: db.grow[i]["global"] for v, i in db.globals}

    def thunk(v):   # follow the linker's jump table
        o = re4db.rva_to_fo(v)
        if v not in fname and o is not None and data[o] == 0xE9:
            return v + 5 + int.from_bytes(data[o + 1:o + 5], "little", signed=True)
        return v

    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
    md.detail = True
    if rva in fname:
        print("; %s (version %s)" % (fname[rva], re4db.version))
    for i in md.disasm(data[fo:fo + size], rva + re4db.IMAGE_BASE):
        if i.mnemonic == "int3":
            continue
        note = []
        for op in i.operands:
            v = op.imm if op.type == capstone.x86.X86_OP_IMM else op.mem.disp if op.type == capstone.x86.X86_OP_MEM else 0
            v = (v & 0xFFFFFFFF) - re4db.IMAGE_BASE
            if v > 0x1000:
                n = fname.get(thunk(v)) or gname.get(v)
                if n and thunk(v) != rva:
                    note.append(n)
        print("%08X  %08X  %-22s %-7s %-34s%s" % (
            i.address, re4db.rva_to_fo(i.address - re4db.IMAGE_BASE), i.bytes.hex(), i.mnemonic, i.op_str,
            "; " + ", ".join(note) if note else ""))
    return 0


if __name__ == "__main__":
    raise SystemExit(re4db.run(main))
