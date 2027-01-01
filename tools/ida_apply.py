"""Name functions and globals in IDA. In IDA: File > Script file, and pick this file.

Works on a database made from the plain 1.0.6 or 1.1.0 EXE. It checks the MD5 first and
stops on any other. Names you typed yourself are kept. Save a copy of the database first.
"""
import os, sys
import idaapi, ida_bytes, ida_funcs, ida_nalt, ida_name

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import re4db

TRUST = ("VERIFIED", "LIKELY")      # address trust that is good enough to rename


def rename(ea, name):
    if ida_bytes.has_user_name(ida_bytes.get_full_flags(ea)):
        return "kept"
    return "named" if ida_name.set_name(ea, name, ida_name.SN_NOWARN | ida_name.SN_FORCE) else "failed"


def main():
    md5 = ida_nalt.retrieve_input_file_md5()
    md5 = md5.hex() if isinstance(md5, bytes) else str(md5 or "").lower()
    name = next((k for k, v in re4db.VERSIONS.items() if v["md5"] == md5), None)
    if name is None:
        print("Stopped: this database is not from a plain 1.0.6 or 1.1.0 EXE.")
        return
    re4db.use(name)
    base, count = idaapi.get_imagebase(), {}
    for r in re4db.load("functions"):
        if r["RVA"] and r["address_trust"] in TRUST and not r["function"].startswith(("sub_", "noxref")):
            ea = base + int(r["RVA"], 16)
            f = ida_funcs.get_func(ea)
            if f is None:
                ida_funcs.add_func(ea)
                f = ida_funcs.get_func(ea)
            k = rename(ea, r["function"]) if f is not None and f.start_ea == ea else "no function there"
            count[k] = count.get(k, 0) + 1
    for r in re4db.load("globals"):
        n = r["global"]
        if r["RVA"] and r["address_trust"] in TRUST and "`" not in n and not is_auto(n):
            k = rename(base + int(r["RVA"], 16), n)
            count["global " + k] = count.get("global " + k, 0) + 1
    print("re4_uhd %s:" % name, ", ".join("%s %d" % x for x in sorted(count.items())))


def is_auto(name):
    """dword_7F3334 and similar: the number belongs to another build, so do not copy it."""
    head, _, tail = name.partition("_")
    return head in ("dword", "flt", "byte", "word", "unk", "off", "stru", "dbl", "qword", "asc", "loc") and \
        all(c in "0123456789ABCDEF" for c in tail.split("_")[0])


main()
