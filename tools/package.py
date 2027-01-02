#!/usr/bin/env python3
"""Check codes and pack them in a ZIP with a script that applies them to bio4.exe.

  python tools/package.py my_code.txt --name "Red9 damage" --exe bio4.exe
  python tools/package.py my_code.txt --name "Red9 damage" --exe bio4_106.exe --exe bio4_110.exe --about "Red9 does 300"

Nothing is packed if tools/lint.py finds an error, or if a version in the file was not checked.
The ZIP has: the codes, apply.py and README.txt. It never has the EXE.
apply.py needs only Python. Drop bio4.exe on it, or open it and choose the file. It checks every byte
first, keeps a copy (bio4.exe.bak), and can remove the codes again (--undo).
"""
import argparse, os, re, zipfile
import re4db, codes, lint

APPLY = r'''#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""@TITLE@
Drop bio4.exe on this file, or open it and choose bio4.exe.
  python apply.py bio4.exe            apply
  python apply.py bio4.exe --check    look only, write nothing
  python apply.py bio4.exe --undo     remove the codes
"""
import os, shutil, sys

TITLE = @TITLE_REPR@
# size of the EXE: (version, [(FO, old, new)])
CODES = {
@CODES@}


def work(path, undo=False, check=False):
    with open(path, "rb") as f:
        d = bytearray(f.read())
    if len(d) not in CODES:
        raise ValueError("This code is for bio4.exe %s only.\nهذا الكود لنسخة %s فقط." % ((" / ".join(v for v, _ in CODES.values()),) * 2))
    version, blocks = CODES[len(d)]
    writes = []
    for fo, old, new in blocks:
        old, new = bytes.fromhex(old), bytes.fromhex(new)
        if undo:
            old, new = new, old
        cur = bytes(d[fo:fo + len(new)])
        if cur == new:
            continue
        if cur != old:
            raise ValueError("Other bytes at FO %X, maybe another code is there. Nothing was written.\n"
                             "فيه بايتات مختلفة عند %X، يمكن فيه كود ثاني. ما انكتب شي." % (fo, fo))
        writes.append((fo, new))
    if check:
        return "%s: %d of %d places would be written." % (version, len(writes), len(blocks))
    if not writes:
        return "Nothing to do, it is already so.\nما فيه شي يتغير، الملف جاهز من قبل."
    if not undo and not os.path.exists(path + ".bak"):
        shutil.copyfile(path, path + ".bak")
    for fo, new in writes:
        d[fo:fo + len(new)] = new
    with open(path + ".tmp", "wb") as f:
        f.write(d)
    os.replace(path + ".tmp", path)
    if undo:
        return "Removed.\nتم إزالة الكود."
    return "Done. Backup: %s.bak\nتم تطبيق الكود بنجاح." % os.path.basename(path)


def window():
    try:
        import tkinter
        root = tkinter.Tk()
        root.withdraw()
        root.attributes("-topmost", True)
        return root
    except Exception:
        return None


def main():
    for s in (sys.stdout, sys.stderr):
        try:
            s.reconfigure(encoding="utf-8", errors="replace")
        except Exception:
            pass
    opts = [x for x in sys.argv[1:] if x.startswith("--")]
    files = [x for x in sys.argv[1:] if not x.startswith("--")]
    if set(opts) - {"--undo", "--check"}:
        print(__doc__)
        return 1
    root = None if opts else window()
    if files:
        path = files[0]
    elif root:
        from tkinter import filedialog
        path = filedialog.askopenfilename(title=TITLE, filetypes=[("bio4.exe", "*.exe")])
    else:
        path = input("bio4.exe: ").strip().strip('"')
    if not path:
        return 1
    try:
        text, code = work(path, "--undo" in opts, "--check" in opts), 0
    except (ValueError, OSError) as e:
        text, code = str(e), 2
    print(text)
    if root:
        from tkinter import messagebox
        (messagebox.showerror if code else messagebox.showinfo)(TITLE, text)
    return code


if __name__ == "__main__":
    sys.exit(main())
'''

README = """%s
%s
For bio4.exe: %s

1. Close the game.
2. Drop bio4.exe on apply.py (needs Python), or write the codes by hand with a hex editor.
3. To remove it: python apply.py bio4.exe --undo

The bytes were checked. Test it in the game before you share it.

العربي:
1. اقفل اللعبة.
2. اسحب bio4.exe على apply.py (يحتاج بايثون)، أو اكتب الأكواد بيدك في محرر هكس.
3. للإزالة: python apply.py bio4.exe --undo
"""


def main():
    re4db.utf8_output()
    p = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    p.add_argument("codes")
    p.add_argument("--name", required=True)
    p.add_argument("--exe", action="append", required=True)
    p.add_argument("--about", default="", help="one line on what it does")
    p.add_argument("-o", "--output", default=".", help="folder for the ZIP")
    a = p.parse_args()
    name = re.sub(r'[<>:"/\\|?*\x00-\x1f]+', " ", a.name).strip(" .")
    if not name:
        p.error("--name has no usable letters")
    errors, done = lint.run(a.codes, a.exe)
    sections = codes.read_codes(a.codes)
    if errors:
        print("\nnot packed: correct the errors first")
        return 1
    left = [v for v, _ in sections if v and v not in done]
    if left:
        print("\nnot packed: version %s was not checked" % ", ".join(left))
        return 1
    if len(sections) == 1 and sections[0][0] is None and len(set(done)) > 1:
        print("\nnot packed: write the version above the codes")
        return 1
    table = ""
    for v, blocks in sections:
        v = v or done[0]
        table += "    %d: (%r, [\n" % (re4db.VERSIONS[v]["size"], v)
        for b in blocks:
            new = b.get("new", b.get("paste"))
            table += "        (0x%X, %r, %r),\n" % (b["find"], b.get("old", b"\xCC" * len(new)).hex(), new.hex())
        table += "    ]),\n"
    title = name.replace("\\", " ").replace('"', "'")
    script = APPLY.replace("@TITLE_REPR@", repr(title)).replace("@TITLE@", title).replace("@CODES@", table)
    compile(script, "apply.py", "exec")
    os.makedirs(a.output, exist_ok=True)
    path = os.path.join(a.output, name + ".zip")
    with zipfile.ZipFile(path, "w", zipfile.ZIP_DEFLATED) as z:
        z.writestr(name + "/apply.py", script)
        with open(a.codes, "rb") as f:
            z.writestr(name + "/codes.txt", f.read())
        z.writestr(name + "/README.txt", "\ufeff" + README % (name, a.about, ", ".join(v or done[0] for v, _ in sections)))
    print("\npacked:", path)
    return 0


if __name__ == "__main__":
    raise SystemExit(re4db.run(main))
