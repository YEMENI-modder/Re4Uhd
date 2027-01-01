#!/usr/bin/env python3
"""Convert an address between VA, RVA and file offset, and say what is there.

  python tools/addr.py 0x5B1960          a VA (what IDA shows)
  python tools/addr.py --fo 0x1B0D60     a file offset (what HxD shows)
  python tools/addr.py --rva 0x1B1960
  python tools/addr.py --ver 1.1.0 0x5B1A90
"""
import argparse
import re4db


def main():
    re4db.utf8_output()
    p = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    p.add_argument("address", nargs="+", type=lambda s: int(s, 16))
    g = p.add_mutually_exclusive_group()
    g.add_argument("--fo", action="store_true", help="the input is a file offset")
    g.add_argument("--rva", action="store_true", help="the input is an RVA")
    re4db.add_version(p)
    a = p.parse_args()
    re4db.use(a.ver)
    db, bad = re4db.Lookup(), 0
    for x in a.address:
        rva = re4db.fo_to_rva(x) if a.fo else x if a.rva else x - re4db.IMAGE_BASE
        name = re4db.section(rva) if rva is not None else None
        if name is None:
            print("0x%X is not inside the EXE" % x)
            bad = 1
            continue
        fo = re4db.rva_to_fo(rva)
        print("VA 0x%08X | RVA 0x%08X | FO %s | %s" % (
            rva + re4db.IMAGE_BASE, rva, "0x%08X" % fo if fo is not None else "none (memory only)", name))
        hit = db.at(rva)
        if hit:
            r, off = hit
            if "function" in r:
                print("  %s + 0x%X  [%s]  %s:%s" % (r["function"], off, r["address_trust"], r["file"], r["line"]))
            else:
                print("  nearest global before it: %s + 0x%X  [%s]  %s" % (r["global"], off, r["address_trust"], r["type"]))
    return bad


if __name__ == "__main__":
    raise SystemExit(re4db.run(main))
