#!/usr/bin/env python3
"""Search functions, globals, struct fields, constants, flags, items and rooms by name.
Functions are also searched by their description, for example: find.py "drops? "

  python tools/find.py wepdm                 everything whose name contains "wepdm"
  python tools/find.py -k field hp_          only struct fields
  python tools/find.py --calls GetWepDmVal   who calls it and what it calls
  python tools/find.py --show GetWepDmVal    print its code
  python tools/find.py --ver 1.1.0 wepdm     addresses of version 1.1.0
"""
import argparse, os, re
import re4db


def show(name):
    for r in re4db.load("functions"):
        if r["function"] == name:
            path = os.path.join(re4db.ROOT, r["file"])
            lines = open(path, encoding="latin-1").read().split("\n")
            k = int(r["line"]) - 1
            out, bars = [lines[k - 1]], 0
            for line in lines[k:]:
                if line.startswith("//===="):
                    bars += 1
                    if bars == 2:
                        break
                out.append(line)
            print("%s:%s" % (r["file"], r["line"]))
            print("\n".join(out).rstrip())
            return 0
    print("no function called", name)
    return 1


def calls(name):
    up, down = [], []
    for r in re4db.load("calls"):
        if r["callee"] == name:
            up.append(r)
        if r["caller"] == name:
            down.append(r)
    print("used by %d:" % len(up))
    for r in up:
        print("  %-8s %-48s %s" % (r["kind"], r["caller"], r["caller_file"]))
    print("uses %d:" % len(down))
    for r in down:
        print("  %-8s %-48s %s" % (r["kind"], r["callee"], r["callee_file"]))
    return 0 if up or down else 1


def main():
    re4db.utf8_output()
    p = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    p.add_argument("text", help="part of a name, or a regular expression")
    p.add_argument("-k", "--kind", choices=["function", "global", "field", "enum", "flag", "item", "room"], help="search one kind only")
    p.add_argument("-n", "--limit", type=int, default=40, help="most rows per kind (default 40)")
    p.add_argument("--calls", action="store_true", help="list callers and callees of an exact name")
    p.add_argument("--show", action="store_true", help="print the code of an exact name")
    re4db.add_version(p)
    a = p.parse_args()
    re4db.use(a.ver)
    if a.show:
        return show(a.text)
    if a.calls:
        return calls(a.text)
    rx = re.compile(a.text, re.I)
    total = 0

    def report(kind, rows):
        nonlocal total
        total += len(rows)
        if rows:
            print("\n%s (%d)" % (kind, len(rows)))
            print("\n".join(rows[: a.limit]))
            if len(rows) > a.limit:
                print("  ... use -n %d to see all" % len(rows))

    want = lambda k: a.kind in (None, k)
    if want("function"):
        report("functions", ["  VA %-8s FO %-8s %-8s %-46s %s:%s" % (r["VA"], r["FO"], r["address_trust"], r["function"], r["file"], r["line"])
                             + ("\n       " + r["description"] if r["description"] else "")
                             for r in re4db.load("functions") if rx.search(r["function"]) or rx.search(r["gamecube_name"]) or rx.search(r["description"])])
    if want("global"):
        report("globals", ["  VA %-8s FO %-8s %-8s %s  (%s)" % (r["VA"], r["FO"], r["address_trust"], r["global"], r["type"])
                           for r in re4db.load("globals") if rx.search(r["global"])])
    if want("field"):
        report("fields", ["  %-7s %-8s %s::%s  (%s)" % (r["offset"], r["trust"], r["struct"], r["field"], r["type"])
                          for r in re4db.load("structs") if rx.search(r["field"])])
    if want("enum"):
        report("constants", ["  %-11s %-8s %s  (%s)" % (r["value"] or "?", r["trust"], r["name"], r["enum"])
                             for r in re4db.load("enums") if rx.search(r["name"])])
    if want("flag"):
        report("flags", ["  %-12s word %s  %s::%s  %s" % (r["mask"], r["word"], r["struct"] or "-", r["offset"] or "-", r["flag"])
                         for r in re4db.load("flags") if rx.search(r["flag"])])
    if want("item"):
        report("items", ["  %-6s %-34s %s%s" % (r["item"], r["name"], r["internal_name"], "  weapon " + r["weapon_no"] if r["weapon_no"] else "")
                         for r in re4db.load("items") if rx.search(r["name"]) or rx.search(r["internal_name"])])
    if want("room"):
        report("rooms", ["  %s  %-44s (%s, %s, %s) angle %s" % (r["room"], r["name"], r["x"], r["y"], r["z"], r["angle"])
                         for r in re4db.load("room_points") if rx.search(r["name"]) or rx.search(r["room"])])
    if not total:
        print("nothing matches", a.text)
    return 0 if total else 1


if __name__ == "__main__":
    raise SystemExit(re4db.run(main))
