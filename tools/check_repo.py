#!/usr/bin/env python3
"""Check that the indexes, the sources and the headers agree. Run it after any edit.

  python tools/check_repo.py                 indexes against the files
  python tools/check_repo.py --exe bio4.exe  also check addresses against the EXE
  python tools/check_repo.py --index         rewrite the line numbers in docs/index/functions.csv

The headers are compiled too when g++ or clang++ is installed.
"""
import argparse, collections, csv, os, re, shutil, subprocess, tempfile
import re4db


def headers():
    cc = shutil.which("g++") or shutil.which("clang++")
    if not cc:
        return "skipped, no g++ or clang++"
    inc = os.path.join(re4db.ROOT, "include")
    src = '#include "structs.h"\n#include "bio4_enums.h"\n#include "bio4_ids.h"\n'
    have = {f[:-2] for f in os.listdir(os.path.join(inc, "structs"))}
    for r in re4db.load("structs"):
        if r["struct"] in have:
            src += 'static_assert(__builtin_offsetof(%s, %s) == %s, "%s");\n' % (r["struct"], r["field"], r["offset"], r["field"])
    with tempfile.TemporaryDirectory() as d:
        f = os.path.join(d, "check.cpp")
        open(f, "w").write(src)
        p = subprocess.run([cc, "-m32", "-std=c++17", "-fsyntax-only", "-ffreestanding", "-Wno-invalid-offsetof", "-I", inc, f],
                           capture_output=True, text=True)
        if p.returncode == 0:
            clean = os.path.join(re4db.ROOT, "clean")
            for n in sorted(x for x in os.listdir(clean) if x.endswith(".cpp")) if os.path.isdir(clean) else []:
                p = subprocess.run([cc, "-m32", "-std=c++17", "-fsyntax-only", "-ffreestanding", os.path.join(clean, n)], capture_output=True, text=True)
                if p.returncode:
                    break
    return None if p.returncode == 0 else p.stderr[:1500]


def main():
    re4db.utf8_output()
    p = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    p.add_argument("--exe")
    p.add_argument("--index", action="store_true")
    a = p.parse_args()
    rows, errors, files = re4db.load("functions"), [], {}
    where = collections.defaultdict(list)
    for root, _, names in os.walk(os.path.join(re4db.ROOT, "src")):
        for n in names:
            path = os.path.join(root, n)
            rel = os.path.relpath(path, re4db.ROOT).replace(os.sep, "/")
            files[rel] = open(path, encoding="latin-1").read().split("\n")
            for k in range(1, len(files[rel]) - 1):
                if files[rel][k + 1].startswith("// FO:") and files[rel][k].startswith("// "):
                    where[(rel, files[rel][k][3:])].append((files[rel][k + 1], k + 1))
    changed = 0
    for r in rows:
        c = where.get((r["file"], r["function"]), [])
        line = next((n for h, n in c if r["FO"] and "0x" + r["FO"] in h), c[0][1] if c else None)
        if line is None:
            errors.append("%s is not in %s" % (r["function"], r["file"]))
        elif str(line) != r["line"]:
            if a.index:
                r["line"], changed = str(line), changed + 1
            else:
                errors.append("%s: line %s, index says %s" % (r["function"], line, r["line"]))
    total = sum(map(len, where.values()))
    if total != len(rows):
        errors.append("%d functions in src, %d in the index" % (total, len(rows)))
    if a.index:
        with open(os.path.join(re4db.INDEX, "functions.csv"), "w", encoding="utf-8-sig", newline="") as f:
            w = csv.DictWriter(f, list(rows[0]))
            w.writeheader()
            w.writerows(rows)
        print("line numbers updated: %d" % changed)
    for r in rows:
        if (r["RVA"] and r["FO"]) and re4db.rva_to_fo(int(r["RVA"], 16)) != int(r["FO"], 16):
            errors.append("%s: FO and RVA disagree" % r["function"])
    print("functions %d, files %d" % (len(rows), len({r["file"] for r in rows})))
    h = headers()
    print("headers:", "ok" if h is None else h if h.startswith("skipped") else "FAILED")
    if h and not h.startswith("skipped"):
        errors.append(h)
    if a.exe:
        data = re4db.read_exe(a.exe)
        print("EXE version", re4db.version)
        weird = [r["function"] for r in re4db.load("functions") if r["address_trust"] in ("VERIFIED", "LIKELY") and data[int(r["FO"], 16)] == 0xCC]
        print("addresses that point at padding in the EXE: %d" % len(weird))
        errors += ["%s points at padding" % n for n in weird]
    for e in errors[:30]:
        print("ERROR", e)
    print("OK" if not errors else "%d problems" % len(errors))
    return 1 if errors else 0


if __name__ == "__main__":
    raise SystemExit(re4db.run(main))
