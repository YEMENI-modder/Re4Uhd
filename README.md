# Resident Evil 4 UHD - PC analysis and decompilation

**English** | [العربية](README.ar.md)

An analysis and breakdown of `bio4-106.c`, the Hex-Rays output of `bio4.exe` from Resident Evil 4 UHD (Steam). The single file has been split into files and folders that follow the layout of [adonis-singh/re4](https://github.com/adonis-singh/re4): one file per room, one folder per enemy and weapon. Every function carries its address in **both versions of the game, 1.0.6 and 1.1.0**.

> [!IMPORTANT]
> **This repository does not claim to be the game's source code.** It is only an analysis and breakdown of `bio4-106.c`. It contains no source from Capcom: the code here was generated from the EXE by a decompiler. The file layout and many of the names are inferred and may be wrong.

It is a reference for modders and for anyone who wants to understand how the game works. **It does not build a working game**, because Hex-Rays output uses notation that no compiler accepts, such as `__usercall`.

## Contents

| Folder | What is in it |
|---|---|
| [`src/`](src) | The decompiled code: 18,639 functions in 738 files, 259 of them rooms |
| [`include/`](include) | 817 struct definitions, enum values and function declarations |
| [`docs/`](docs) | Engine overview, addresses, modding guide and indexes |
| [`tools/`](tools) | Python tools: search, address conversion, disassembly, code caves, LFS and REL files, naming functions in IDA |

### Inside `src/`

| Folder | What is in it |
|---|---|
| `st0` .. `st7` | Rooms, such as `st1/r100.cpp` |
| `em*` | Enemies, such as `em10` (Ganado) and `em2b` (El Gigante) |
| `wep*` | Weapons |
| `pl*` | Player characters and partners |
| `game` | The engine: camera, collision, sound, events, items, merchant |
| `Sscrn` | Menu screens: case, map, files, merchant |
| `Hap` | PC-only code: Direct3D, Steam, mouse and keyboard, saving |
| `lib` | CRI, NvAPI and MSVC libraries |

## How to read a function

```cpp
//======================================================================
// SubScreenOpen
// FO: 0x00365FD0 | RVA: 0x00366BD0 | VA: 0x00766BD0 | address: VERIFIED
// 1.1.0 FO: 0x00366F50 | RVA: 0x00367B50 | VA: 0x00767B50 | code: same
// called by: R120Event, R129EventS20_mb, R20bDoorCheck, R21aDoorCheck, ...
//======================================================================
```

- **FO** is the position in the file (HxD). **VA** is the address in IDA. While the game runs, use `bio4.exe+RVA`, because the module can load at a different base.
- The first address line is for 1.0.6, and the second for **1.1.0**. `code: changed` means that the function differs between the two, and `same` that it does not.
- **address** is how far the address can be trusted: `VERIFIED`, then `LIKELY`, `WEAK` and `UNKNOWN`. See [docs/addresses.md](docs/addresses.md).

## Getting started

You need Python 3.8 or newer. The tools need no packages, except `disasm.py`, which needs `pip install capstone`. `caves.py` uses capstone when it is installed.

```sh
# Which version is your EXE?
python tools/check_exe.py "C:/path/to/bio4.exe"

# Search any name: function, global, field or constant
python tools/find.py goldAmount

# Who calls a function, and its code
python tools/find.py --calls GetWepDmVal
python tools/find.py --show GetWepDmVal

# What is at this address?
python tools/addr.py 0x005B1960

# The same search with 1.1.0 addresses
python tools/find.py --ver 1.1.0 GetWepDmVal
```

Then read the [modding guide](docs/modding.md). It lists the main functions and tables by topic, such as damage, prices, enemies and items.

## Documentation

| File | Topic |
|---|---|
| [docs/overview.md](docs/overview.md) | How the engine is organised and where to start reading |
| [docs/modding.md](docs/modding.md) | Functions and tables for mods, with addresses |
| [docs/addresses.md](docs/addresses.md) | FO, RVA and VA, and the trust levels |
| [docs/versions.md](docs/versions.md) | Differences between 1.0.6 and 1.1.0 |
| [docs/patching.md](docs/patching.md) | How to make a patch, step by step |
| [docs/caves.md](docs/caves.md) | Free space in the EXE for new code |
| [docs/structs.md](docs/structs.md) | Using the files in `include/` |
| [docs/rooms.md](docs/rooms.md) | List of rooms |
| [docs/enemies-and-weapons.md](docs/enemies-and-weapons.md) | Enemy and weapon numbers, damage tables |
| [docs/items.md](docs/items.md) | Items: numbers, names and prices |
| [docs/flags.md](docs/flags.md) | Game flags |
| [docs/known-hooks.md](docs/known-hooks.md) | Places that re4_tweaks hooks, useful for finding a feature |
| [docs/file-formats.md](docs/file-formats.md) | Formats of the game's files |
| [docs/naming.md](docs/naming.md) | Where the names come from |
| [docs/method.md](docs/method.md) | How the repository was made, and the test results |
| [docs/status.md](docs/status.md) | What is unfinished, and how to contribute |

## Supported versions

Addresses belong to these two files only:

| Version | Size | MD5 |
|---|---|---|
| 1.0.6 (file version 1.0.18384.1) | 9,126,456 bytes | `ac6abb25e476b65b4f363247bd205217` |
| 1.1.0 | 9,135,568 bytes | `27bb4414d2f9903a7b61ef08019310b0` |

Despite the name of `bio4-106.c`, its code is that of 1.1.0. The two versions are almost the same: 216 of the 18,639 functions differ. See [docs/versions.md](docs/versions.md).

## Credits

- **[YEMENI](https://github.com/YEMENI-modder)**: owner of this repository. Idea and direction, and the C file and EXE it is based on.
- **Claude Opus 5.6** (an AI model by Anthropic): made this repository under YEMENI's direction, including the file split, the analysis, the tools and the documents.
- **Capcom**: owner of Resident Evil 4 and all rights to it.
- [adonis-singh/re4](https://github.com/adonis-singh/re4): the GameCube decompilation. The layout, file and function names and some constant values come from its `config/` and `docs/` folders, which are CC0. No game code was copied from it.
- [emoose/re4-research](https://github.com/emoose/re4-research): the IDA database of version 1.1.0. Most names in `bio4-106.c` very probably come from it.
- [nipkownix/re4_tweaks](https://github.com/nipkownix/re4_tweaks): names of items, enemies, rooms and flags, struct fields, and byte patterns used to check the addresses. See [NOTICE.md](NOTICE.md).
- The authors of the original `bio4-106.c`, produced with IDA / Hex-Rays.
- [BNLOS/re4-research](https://github.com/BNLOS/re4-research): `bio4-110.c`, used to confirm the function addresses. Its code is not included here.

### Made with AI

This repository was made by **Claude Opus 5.6**. The results were checked automatically against the EXE file, and have not all been tested in the running game. Check the trust level before you rely on an address or a name.

## Legal

Resident Evil 4, its code, names and characters are **© Capcom Co., Ltd.** Third-party libraries belong to their owners. This is an unofficial fan project for research and modding, not affiliated with or endorsed by Capcom.

The repository contains no EXE and no game files. You need your own copy of the game.
