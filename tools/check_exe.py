#!/usr/bin/env python3
"""Check whether a bio4.exe is a version this repository has addresses for.

  python tools/check_exe.py path/to/bio4.exe
"""
import argparse, hashlib
import re4db


def main():
    re4db.utf8_output()
    p = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    p.add_argument("exe")
    data = open(p.parse_args().exe, "rb").read()
    print("size %d, md5 %s" % (len(data), hashlib.md5(data).hexdigest()))
    name, exact = re4db.identify(data)
    if exact:
        print("OK: plain version %s." % name)
        return 0
    if name:
        print("Same size as version %s but different bytes: probably a patched copy." % name)
        print("Addresses should fit, except where the patch changed the code.")
        return 1
    print("Not 1.0.6 or 1.1.0: do not use the addresses from this repository with it.")
    return 2


if __name__ == "__main__":
    raise SystemExit(re4db.run(main))
