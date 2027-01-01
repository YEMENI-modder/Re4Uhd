# Tools

Python 3.8 or newer. They support versions 1.0.6 and 1.1.0: give `--ver 1.1.0`, or pass the EXE and the tool detects it. They need no packages, except `disasm.py` and `rel.py --asm`, which need `pip install capstone`. `caves.py` uses capstone when it is installed.

| Tool | What it does |
|---|---|
| `find.py` | Searches functions, globals, fields, constants, flags, items and rooms, and shows code and calls |
| `addr.py` | Converts between FO, RVA and VA, and says what is at the address |
| `disasm.py` | Disassembles a function from your EXE, with function and global names |
| `caves.py` | Finds free space and prepares the jump bytes |
| `check_exe.py` | Tells you which version your EXE is |
| `check_repo.py` | Checks that the indexes, the code and the headers agree |
| `lfs.py` | Unpacks and packs `.lfs` files, without any DLL |
| `rel.py` | Unpacks `.rel` modules for study: sections, relocations and disassembly |
| `ida_apply.py` | Names functions and globals in IDA (File > Script file) |
| `re4db.py`, `lzx.py` | Code shared by the tools |

```sh
python tools/find.py hp_ -k field
python tools/find.py --show SubScreenOpen
python tools/addr.py --fo 0x1B0D60
python tools/disasm.py bio4.exe GetWepDmVal
python tools/lfs.py unpack r100.udas.lfs
python tools/lfs.py pack r100.udas
python tools/rel.py unpack em10.rel.lfs --asm
python tools/check_repo.py --exe bio4.exe
```

Every tool explains itself with `--help`.
