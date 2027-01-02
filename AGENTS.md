# Guide for AI agents

Instructions for any AI model working with this repository: answering questions, writing patches for the EXE, improving the repository, or publishing it. People should start with [README.md](README.md).

## What this is

An analysis of `bio4.exe` from Resident Evil 4 UHD (PC, 32-bit x86), versions **1.0.6** and **1.1.0**. The code was generated from the EXE by decompilers. It is **not Capcom's source code**, and it does not build a working game.

| Folder | Use it for | Compiles |
|---|---|---|
| `src/` | Code of 18,639 functions, version **1.1.0** (Hex-Rays) | No |
| `src_106/` | The 216 functions that differ in 1.0.6 (Ghidra), and `changes.diff` | No |
| `clean/` | 52 functions in readable C++, tested against both EXEs. Read these first when the topic is there | Yes, 32-bit |
| `include/` | Structs, constants, function declarations | `structs.h`, `bio4_enums.h` and `bio4_ids.h` only |
| `docs/` | Guides. `docs/index/*.csv` is the data that the tools read | |
| `tools/` | Python 3.8+. For codes: `pip install capstone keystone-engine` | |
| `.claude/skills/re4uhd/` | A short skill for Claude that points here | |

## Rules

1. **Ask which version the user's EXE is**, or run `tools/check_exe.py`. Never use an address of one version on the other.
2. **Never guess an address, offset or byte.** Look it up with the tools. If it is not there, say so.
3. **Trust the EXE over the C code.** Check with `tools/disasm.py` before you write a patch. If you have no EXE, ask the user for one or say that the original bytes were not checked.
4. **Say how sure you are.** Addresses and names have trust levels (`VERIFIED`, `LIKELY`, `GUESS`, ...). Nothing here was fully tested in the running game, so do not say that a patch works until the user has tried it.
5. **Do not upload an EXE or any game file**, and do not help to get the game without buying it.
6. **Do not claim that this is the original source code.**
7. **Do not read `src/` or the CSV files whole.** The repository is about 50 MB. Search first, then read one function.
8. Work on a copy of the user's EXE, and never overwrite the original.

## Finding things

Run from the root of the repository. The tools use 1.0.6 addresses unless you add `--ver 1.1.0`.

```sh
python tools/check_exe.py bio4.exe            # which version
python tools/find.py "drops? "                # names and descriptions, regular expressions work
python tools/find.py -k field hp_             # one kind: function, global, field, enum, flag, item, room
python tools/find.py --show RandomItemCk      # code of one function
python tools/find.py --calls RandomItemCk     # who calls it, and what it calls
python tools/addr.py 0xBFF1C4                 # VA to RVA and FO, and what is there
python tools/addr.py --fo 0x7FDBC4            # the other way
python tools/disasm.py bio4.exe GetWepDmVal   # real instructions
```

Where to look by topic:

| Topic | Place |
|---|---|
| Damage, drops, prices, items, difficulty | `clean/`, then `docs/modding.md` |
| Useful functions, one line each | `docs/key-functions.md` |
| Room `r100` | `src/st1/r100.cpp`, `docs/rooms.md` |
| Enemy `em2b` | `src/em2b/`, `docs/enemies-and-weapons.md` |
| Items and flags | `docs/items.md`, `docs/flags.md` |
| How the engine is arranged | `docs/overview.md` |
| `.lfs`, `.rel` and other files | `docs/file-formats.md` |

Above every function there is a header with its addresses in both versions. `call:` gives the calling convention when it is not `__cdecl`, `code: changed` means that 1.0.6 is different, and `does:` was written for this repository. `called by: nobody found` does not prove that the function is unused.

## Addresses

- **VA** = IDA and Ghidra (`0x400000 + RVA`). **RVA** = the running game, as `bio4.exe+RVA`, because the base can move (ASLR). **FO** = position in the file (HxD).
- The difference between RVA and FO changes with the section **and** the version. Use `addr.py`. `RVA - 0xC00` is right for `.text` only.
- Globals at the end of `.data` have no FO. They exist only in memory, so they cannot be edited in the file.
- Addresses in the comments inside `src/` belong to 1.1.0. For 1.0.6, use `docs/index/globals.csv`.

## Making codes for the EXE

Read [docs/patching.md](docs/patching.md) first. Choose the smallest change that does the job:

1. A number in a table or an instruction.
2. A condition (`74` / `75` / `EB`), or a call replaced with `90`. Before you remove a call, check who cleans the stack and whether the return value is used.
3. New code in a code cave. See [docs/caves.md](docs/caves.md).

```sh
python tools/diff.py bio4.exe                                   # what is already changed in this EXE
python tools/asm.py --exe bio4.exe --hook VA "..." -o code.txt  # new code: hook, cave and both jumps
python tools/lint.py code.txt --exe bio4.exe                    # check, always
python tools/package.py code.txt --name "NAME" --exe bio4.exe   # ZIP with a script that applies it
```

Do not calculate jumps or write machine code by hand: `asm.py` does it. If `lint.py` prints an `ERROR`, do not give the code to the user.

Write codes in this format. All addresses are FO. In 1.1.0 the same code is at `7FD7C4`. The `Old` bytes must be read from the EXE:

```
1.0.6
; Red9 base damage on Ganados, from 150 to 300

Find : 7FDBC4
Old : 96 00
New : 2C 01
```

`lint.py` checks the bytes, the instructions, the jumps, the cave and the relocations. **You** must check that:

- Registers, flags and the stack are as the following code expects.
- The change does what the user asked for, also for the other callers of that function.
- **Relocations are handled.** Windows rewrites absolute addresses when the base moves. Do not put a fixed address in new code: use `delta` from `asm.py` for data, and `call @Name` for functions.
- There is a separate code for each version. Patches cannot be moved by adding a constant.

Give the user the version, what the code does, both `Old` and `New`, what was not tested, and a reminder to keep a backup.

Notes:

- `clean/` compiles to an object file with `g++ -m32 -std=c++17 -ffreestanding -c clean/damage.cpp`. **There is no tool here yet that puts it in the EXE.** Some functions take arguments in registers and cannot simply replace the original.
- To add a lot of code, a new section at the end of the EXE is possible. Both versions have room for 4 more section headers. Never insert bytes in the middle of the file. This was not tried in the game.
- Any edit breaks the digital signature of the EXE.
- Editing a `.rel` file does not change the PC game. Its code is inside `bio4.exe`.

## Improving the repository

Good things to work on: descriptions (455 of 18,639 functions have one), the 1,090 functions without a name, variables still called `vN`, more functions in `clean/`, and tests in the game. See [docs/status.md](docs/status.md).

- **Do not change the logic in `src/` or `src_106/`**, even if it looks like a bug. They show what the EXE does.
- **Give evidence for a new name:** a string in the function, its callers, or a test in the game. If it is a guess, mark it `GUESS`. Rules are in [docs/naming.md](docs/naming.md).
- **Rename everywhere:** `src/`, `src_106/`, `include/`, `docs/` and every file in `docs/index/`. Search for the old name when you finish.
- **A new description** goes in two places: the `// does:` line above the function, and the `description` column of `docs/index/functions.csv`. Add it to `docs/key-functions.md` if it is useful for mods.
- **New code in `clean/`** must compile as 32-bit and be compared with the original machine code. Until then, write that it was not tested.
- **If the number of lines changes in `src/`**, line links such as `item.cpp#L743` move. `check_repo.py --index` corrects `functions.csv` only. Correct the links in `docs/key-functions.md`, `clean/README.md` and `src_106/README.md` yourself.
- The CSV files are UTF-8 with BOM and CRLF line ends. Keep them that way, so that a diff shows only your change.
- Keep the numbers in the two READMEs and in `docs/status.md` right when they change.
- Documents are in English. [README.ar.md](README.ar.md) is the Arabic copy of the README: change both.
- Write short, plain sentences, and no claims that were not checked.
- Do not copy code from other projects unless their license allows it, and record it in [NOTICE.md](NOTICE.md). `adonis-singh/re4` allows its `config/`, `docs/` and tools, **not** its `src/` or `include/`.

After any edit:

```sh
python tools/check_repo.py --index          # only if lines moved
python tools/check_repo.py                  # must print OK
python tools/check_repo.py --exe bio4.exe   # also, when you have the EXE
```

## Publishing

Before a commit:

1. `check_repo.py` prints `OK`.
2. `git status` shows no EXE, DLL, IDA database, game file or `__pycache__`. `.gitignore` covers the common ones, but not game files such as `.lfs` and `.udas`.
3. Links in the changed documents work.
4. The message says what changed in one line, such as `Add descriptions for merchant functions`.

Commit, push, open a pull request or make a release **only when the user asks**. Never force-push or rewrite history on `main`.

If the user publishes a copy or uses parts in another project:

- Keep [LICENSE](LICENSE) and [NOTICE.md](NOTICE.md). MIT covers the **tools and documents only**. The game code belongs to Capcom, so do not put it under MIT or any other license.
- Keep the credits, and the statement that this is not the source code.
- Publish codes as text (`Find / Old / New`) or as a script that patches the user's own EXE, not as a modified `bio4.exe`.

Tutorials, tools and ready codes belong in [RE4UhdModdingHub](https://github.com/YEMENI-modder/RE4UhdModdingHub). This repository explains how the game works.

## Common mistakes

| Mistake | Do this |
|---|---|
| Using a 1.1.0 address on a 1.0.6 EXE | Check the version, and use `--ver` |
| `FO = RVA - 0xC00` for a table or global | `tools/addr.py` |
| Giving a VA for Cheat Engine | `bio4.exe+RVA` |
| Trusting a name that ends in `_mb` or `_maybe` | It is a guess. Read the code |
| Compiling `src/` | Use `clean/` and the headers |
| Saying that a patch works because the bytes are right | Say that it must be tested in the game |
