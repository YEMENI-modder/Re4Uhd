---
name: re4uhd
description: Write, check and package codes for bio4.exe (Resident Evil 4 UHD, 1.0.6 and 1.1.0), and find how the game works, with the Re4Uhd repository. Use for EXE patches, Find / Old / New / Paste codes, code caves, hooks, FO / RVA / VA conversion, "what does this function do", damage, drops, prices, items, enemies or rooms, and for improving the Re4Uhd repository. Also in Arabic - كود EXE, باتش, كيف, تعديل bio4.exe.
---

# Re4Uhd

1. **Get the repository.** This skill holds no tools. They are in https://github.com/YEMENI-modder/Re4Uhd
   - If you already work inside it (there are `AGENTS.md` and `tools/`), use that.
   - If you downloaded it earlier in this conversation, use that copy.
   - Otherwise download it. It takes a few seconds:

     ```sh
     git clone --depth 1 https://github.com/YEMENI-modder/Re4Uhd
     # without git:
     curl -L https://github.com/YEMENI-modder/Re4Uhd/archive/refs/heads/main.tar.gz | tar xz
     ```
   - If the download is blocked, tell the user: allow network access to github.com in the settings for code execution, or download the ZIP from GitHub and attach it here. Do not continue from memory, and do not guess addresses.
2. Read `AGENTS.md`. Its rules apply to everything below.
3. For a code, also read `docs/patching.md`, and install what the tools need: `pip install capstone keystone-engine`.

A question that only needs reading does not need the packages or the EXE.

## A code, from the idea to the ZIP

Ask the user for their `bio4.exe`. Run the commands from the repository.

```sh
python tools/check_exe.py bio4.exe                       # version
python tools/diff.py bio4.exe                            # what is already changed in it
python tools/find.py "words or name"                     # find the function
python tools/find.py --show NAME                         # read it, also clean/ when it is there
python tools/disasm.py bio4.exe NAME                     # the real instructions
python tools/asm.py --exe bio4.exe --hook VA "..." -o code.txt    # only when new code is needed
python tools/lint.py code.txt --exe bio4.exe             # must have 0 errors, read every WARN
python tools/package.py code.txt --name "NAME" --exe bio4.exe --about "what it does"
```

If changing a number or a condition is enough, write `Find / Old / New` by hand and skip `asm.py`.

## The answer to the user

- Write in the user's language, short. Addresses in codes are FO.
- Give: the version, what the code does, the code or the ZIP, what was checked, and that it was not tested in the game.
- Never say that it works before the user has tried it. Never return or upload an EXE.
