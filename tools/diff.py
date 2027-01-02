#!/usr/bin/env python3
"""Show what was changed in your bio4.exe, and which functions and caves it touches.

  python tools/diff.py bio4.exe                             which 64-byte blocks differ from the plain EXE
  python tools/diff.py bio4.exe --original bio4_backup.exe  the exact bytes, as Find / Old / New
  python tools/diff.py bio4.exe --original bio4_backup.exe -o codes.txt

The repository has no EXE. Without --original it uses checksums of the plain EXE (docs/index/blocks_*.bin),
which show where something changed but not what was there before.
"""
import argparse, zlib
import re4db, codes
from codes import BASE, BLOCK, show


def place(names, fo):
    rva = re4db.fo_to_rva(fo)
    if rva is None:
        return "header" if fo < 0x400 else "end of the file (signature)"
    hit = names.lookup.at(rva)
    if re4db.section(rva) == ".text":
        return "%s  (%s)" % (hit[0]["function"], hit[0]["file"]) if hit else ".text"
    return "%s, after %s+0x%X" % (re4db.section(rva), hit[0]["global"], hit[1]) if hit and re4db.section(rva) in (".data", ".rdata") else re4db.section(rva)


def main():
    re4db.utf8_output()
    p = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    p.add_argument("exe")
    p.add_argument("--original")
    p.add_argument("-o", "--output", help="write the changes as codes (needs --original)")
    a = p.parse_args()
    if a.output and not a.original:
        p.error("-o needs --original")
    if a.original:
        plain = re4db.read_exe(a.original)
        first = re4db.version
    data = re4db.read_exe(a.exe)
    names = codes.Names()
    if not a.original:
        sums = codes.block_sums(re4db.version)
        runs = []
        for k, s in enumerate(sums):
            if zlib.crc32(data[k * BLOCK:(k + 1) * BLOCK]) != s:
                if runs and runs[-1][1] == k * BLOCK:
                    runs[-1][1] += BLOCK
                else:
                    runs.append([k * BLOCK, (k + 1) * BLOCK])
        print("version %s: %s" % (re4db.version, "%d changed places" % len(runs) if runs else "plain, nothing was changed"))
        for s, e in runs:
            print("FO %X - %X  VA %s  %s" % (s, e - 1, "%08X" % (re4db.fo_to_rva(s) + BASE) if re4db.fo_to_rva(s) is not None else "-" * 8, place(names, s)))
        return 0
    if first != re4db.version:
        raise SystemExit("the two EXEs are different versions")
    runs = []
    for k in range(0, len(data), 4096):
        if data[k:k + 4096] != plain[k:k + 4096]:
            for i in range(k, min(k + 4096, len(data))):
                if data[i] != plain[i]:
                    if runs and i - runs[-1][1] < 4:
                        runs[-1][1] = i + 1
                    else:
                        runs.append([i, i + 1])
    out = [re4db.version]
    for s, e in runs:
        cave = plain[s:e] == b"\xCC" * (e - s) and codes.code_fo(re4db.fo_to_rva(s) + BASE) is not None if re4db.fo_to_rva(s) is not None else False
        out.append("\n; %s\nFind : %X\n%s" % (place(names, s), s, "Paste : " + show(data[s:e]) if cave else
                                              "Old : %s\nNew : %s" % (show(plain[s:e]), show(data[s:e]))))
    text = "\n".join(out) + "\n"
    print(text if runs else "version %s: the two files are the same" % re4db.version)
    if runs and a.output:
        with open(a.output, "w", encoding="utf-8", newline="\n") as f:
            f.write(text)
        print("; written to", a.output)
    return 0


if __name__ == "__main__":
    raise SystemExit(re4db.run(main))
