# Resident Evil 4 UHD - PC analysis and decompilation

[![Stars](https://img.shields.io/github/stars/YEMENI-modder/Re4Uhd?style=flat&label=stars&color=c9a227)](https://github.com/YEMENI-modder/Re4Uhd/stargazers)
[![Views](https://hits.sh/github.com/YEMENI-modder/Re4Uhd.svg?label=views)](https://hits.sh/github.com/YEMENI-modder/Re4Uhd/)
[![Forks](https://img.shields.io/github/forks/YEMENI-modder/Re4Uhd?style=flat&label=forks)](https://github.com/YEMENI-modder/Re4Uhd/forks)
[![Issues](https://img.shields.io/github/issues/YEMENI-modder/Re4Uhd?style=flat&label=issues)](https://github.com/YEMENI-modder/Re4Uhd/issues)
[![Last update](https://img.shields.io/github/last-commit/YEMENI-modder/Re4Uhd?style=flat&label=updated)](https://github.com/YEMENI-modder/Re4Uhd/commits)

**English** | [العربية](README.ar.md)

An analysis and breakdown of `bio4-106.c`, the Hex-Rays output of `bio4.exe` from Resident Evil 4 UHD (Steam). The single file has been split into files and folders that follow the layout of [adonis-singh/re4](https://github.com/adonis-singh/re4): one file per room, one folder per enemy and weapon. Every function carries its address in **both versions of the game, 1.0.6 and 1.1.0**.

> [!IMPORTANT]
> **This repository does not claim to be the game's source code.** It is only an analysis and breakdown of `bio4-106.c`. It contains no source from Capcom: the code here was generated from the EXE by a decompiler. The file layout and many of the names are inferred and may be wrong.

It is a reference for modders and for anyone who wants to understand how the game works. **`src/` does not build a working game**, because Hex-Rays output uses notation that no compiler accepts, such as `__usercall`.

[In numbers](#in-numbers) · [What you can do](#what-you-can-do-with-it) · [Contents](#contents) · [Reading a function](#how-to-read-a-function) · [Address math](#address-math) · [Getting started](#getting-started) · [Documentation](#documentation) · [Trust](#how-far-to-trust-it) · [More for modders](#more-for-modders) · [Questions](#questions) · [Credits](#credits)

## In numbers

| | |
|---|---|
| Functions | 18,639 in 738 files |
| Functions with a name | 17,549. 88% have a name that says something certain or likely, 6% a guess |
| Functions with a checked address | 18,637 in 1.0.6, and all of them in 1.1.0 |
| Functions with a one-line description | 455 |
| Functions rewritten in readable C++ | 52 |
| Globals | 8,085 |
| Structs and fields | 817 structs, 8,503 fields |
| Constants | 2,318 |
| Calls between functions | 66,327 |
| Free space for new code | 12,952 areas, 1.38 MB (1.0.6) |

## What you can do with it

| You want to | Start here |
|---|---|
| Change weapon damage, prices or ammo | [docs/modding.md](docs/modding.md) and [docs/enemies-and-weapons.md](docs/enemies-and-weapons.md) |
| Understand how damage, drops or the merchant work | [`clean/`](clean) |
| Find the function behind something in the game | `python tools/find.py "drop"`. It searches names and descriptions |
| Find the code of a room or an enemy | `src/st1/r100.cpp` is room 100, `src/em2b` is El Gigante. See [docs/rooms.md](docs/rooms.md) |
| Write, check and share a code for the EXE | [docs/patching.md](docs/patching.md) |
| Move a patch from 1.0.6 to 1.1.0 | [docs/versions.md](docs/versions.md) and the address tables below |
| Write a DLL mod or a trainer | [`include/`](include) for the structs, and RVA addresses |
| Open an `.lfs` or `.rel` file | `tools/lfs.py` and `tools/rel.py` |
| Name the functions in your IDA database | `tools/ida_apply.py` |
| Work on it with an AI model | Tell it to read [AGENTS.md](AGENTS.md) first. Claude Code also finds the skill in `.claude/skills` |
| Use it in the Claude app | Add the small skill [SKILL.md](.claude/skills/re4uhd/SKILL.md). Claude downloads the repository by itself when it needs it |

## Contents

| Folder | What is in it |
|---|---|
| [`src/`](src) | The decompiled code: 18,639 functions in 738 files, 259 of them rooms |
| [`src_106/`](src_106) | The 216 functions whose code is different in 1.0.6, and what changed between the versions |
| [`clean/`](clean) | 52 important functions rewritten as readable C++ that compiles, and tested against the EXE |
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
// cItemMgr::arm
// FO: 0x00306A80 | RVA: 0x00307680 | VA: 0x00707680 | address: VERIFIED
// 1.1.0 FO: 0x003074A0 | RVA: 0x003080A0 | VA: 0x007080A0 | code: same
// called by: LvUpConfirm::move, PieceCommand::move, R22C_WORK::weaponSelect, SellConfirm::move, ...
// does: Equips a weapon or grenade and copies its four upgrade levels into pG.
// call: __thiscall
//======================================================================
```

- **FO** is the position in the file (HxD). **VA** is the address in IDA. While the game runs, use `bio4.exe+RVA`, because the module can load at a different base.
- The first address line is for 1.0.6, and the second for **1.1.0**. `code: changed` means that the function differs between the two, and `same` that it does not. The code in `src/` is 1.1.0. Above a changed function, the line `// 1.0.6 code:` says where its 1.0.6 code is.
- **does** says what the function does. 455 functions have it, listed in [docs/key-functions.md](docs/key-functions.md).
- **call** appears when the function is not a plain `__cdecl`. You need it to call or hook the function.
- **address** is how far the address can be trusted: `VERIFIED`, then `LIKELY`, `WEAK` and `UNKNOWN`. See [docs/addresses.md](docs/addresses.md).

## Address math

| Name | Meaning | Where you use it |
|---|---|---|
| **FO** | Position of the byte in the file | HxD |
| **RVA** | Distance from the start of the program in memory | The running game: `bio4.exe+RVA` |
| **VA** | `RVA + 0x400000` | IDA, Ghidra |

**Each section has its own difference, and it is not the same in the two versions.** Find the section your address falls in, then use its formula.

### `bio4.exe` 1.0.6

| Section | RVA starts | FO starts | FO ends | Formula |
|---|---|---|---|---|
| `.text` | `0x1000` | `0x400` | `0x705400` | `FO = RVA - 0xC00` |
| `PSFD00` | `0x706000` | `0x705400` | `0x708A00` | `FO = RVA - 0xC00` |
| `.rdata` | `0x70A000` | `0x708A00` | `0x7F0A00` | `FO = RVA - 0x1600` |
| `.data` | `0x7F2000` | `0x7F0A00` | `0x846C00` | `FO = RVA - 0x1600` |
| `.idata` | `0x130C000` | `0x846C00` | `0x848C00` | `FO = RVA - 0xAC5400` |
| `.rsrc` | `0x130E000` | `0x848C00` | `0x84B400` | `FO = RVA - 0xAC5400` |
| `.reloc` | `0x1311000` | `0x84B400` | `0x8B2800` | `FO = RVA - 0xAC5C00` |

### `bio4.exe` 1.1.0

| Section | RVA starts | FO starts | FO ends | Formula |
|---|---|---|---|---|
| `.text` | `0x1000` | `0x400` | `0x706600` | `FO = RVA - 0xC00` |
| `PSFD00` | `0x708000` | `0x706600` | `0x709C00` | `FO = RVA - 0x1A00` |
| `.rdata` | `0x70C000` | `0x709C00` | `0x7F0600` | `FO = RVA - 0x2400` |
| `.data` | `0x7F3000` | `0x7F0600` | `0x849000` | `FO = RVA - 0x2A00` |
| `.idata` | `0x1310000` | `0x849000` | `0x84B000` | `FO = RVA - 0xAC7000` |
| `.rsrc` | `0x1312000` | `0x84B000` | `0x84D800` | `FO = RVA - 0xAC7000` |
| `.reloc` | `0x1315000` | `0x84D800` | `0x8B4E00` | `FO = RVA - 0xAC7800` |

To go from HxD back to memory, turn it around: `RVA = FO + difference`. Choose the section by the FO columns.

**Example:** the damage of the Red9 (weapon 3) on Ganados, 150 in both versions.

```
1.0.6   VA 0xBFF1C4   RVA 0x7FF1C4   .data   0x7FF1C4 - 0x1600 = FO 0x7FDBC4
1.1.0   VA 0xC001C4   RVA 0x8001C4   .data   0x8001C4 - 0x2A00 = FO 0x7FD7C4
```

- `FO = RVA - 0xC00` is for code only. On tables and globals it gives the wrong place.
- The end of `.data` exists only in memory: globals with an RVA of `0x848200` and up in 1.0.6, or `0x84BA00` and up in 1.1.0, have no FO and cannot be edited in the file.
- `python tools/addr.py` does all of this for you. Add `--ver 1.1.0` for the other version.

## Getting started

You need Python 3.8 or newer. Searching needs no packages. To make codes, install two: `pip install capstone keystone-engine`.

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

### The tools

| Tool | What it does |
|---|---|
| `check_exe.py` | Says which version your EXE is |
| `find.py` | Searches functions, globals, fields, constants, flags, items and rooms, and shows code and calls |
| `addr.py` | Converts between FO, RVA and VA, and says what is there |
| `disasm.py` | Shows the instructions of a function, with names |
| `caves.py` | Finds free space and prepares the jump |
| `asm.py` | Turns assembly into bytes, or into a complete code with its hook and cave |
| `lint.py` | Checks a code against your EXE before you apply it |
| `diff.py` | Shows what is already changed in your EXE |
| `package.py` | Packs a code in a ZIP with a script that applies and removes it |
| `lfs.py` | Unpacks and packs `.lfs` files |
| `rel.py` | Unpacks `.rel` modules |
| `ida_apply.py` | Names functions and globals in IDA |
| `check_repo.py` | Checks that the repository is consistent after an edit |

Then read the [modding guide](docs/modding.md). It lists the main functions and tables by topic, such as damage, prices, enemies and items.

## Documentation

| File | Topic |
|---|---|
| [docs/overview.md](docs/overview.md) | How the engine is organised and where to start reading |
| [docs/key-functions.md](docs/key-functions.md) | 455 useful functions, one line on what each does |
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

Despite the name of `bio4-106.c`, its code is that of 1.1.0. The two versions are almost the same: 216 of the 18,639 functions differ, mostly to support Chinese. Their 1.0.6 code is in [`src_106/`](src_106). See [docs/versions.md](docs/versions.md).

## How far to trust it

| What | How it was checked | Result |
|---|---|---|
| Function addresses | Matched with the bytes of both EXEs | 18,625 `VERIFIED`, 12 `LIKELY` in 1.0.6 |
| The cleaning of `src/` | A second script undid it and compared every function | 0 differences |
| `clean/` | Run next to the original machine code in a CPU emulator | 0 differences in 539,029 comparisons on 1.0.6 and 443,029 on 1.1.0 |
| Struct offsets | Compiled with g++ as 32-bit | Pass |
| `lfs.py` | Its output was unpacked with the game's own code in an emulator | 48 of 48 files |
| `asm.py` | 1,500 hooks at random places, run next to the original code in the emulator, also with the EXE moved | No difference in registers or flags where both could run |
| `lint.py`, `package.py` | Codes with planted mistakes, then apply and undo on copies of both EXEs | Every planted mistake was found |
| `rel.py` | Only on modules made for the test | Not tried on files of the game |
| `ida_apply.py` | Only with a stand-in for IDA | Not tried inside IDA |

Nothing here has been fully tested in the running game. Some names are guesses. Details are in [docs/method.md](docs/method.md) and [docs/status.md](docs/status.md).

## More for modders

**[RE4UhdModdingHub](https://github.com/YEMENI-modder/RE4UhdModdingHub)** gathers tutorials, tools, Claude skills and 170+ ready codes for RE4 UHD in one place. Use it to learn modding and to get tools. Use this repository to see how the game works inside.

**[→ Open RE4UhdModdingHub](https://github.com/YEMENI-modder/RE4UhdModdingHub)**

## Questions

**Can I build the game from this?** No. `src/` is for reading. Only the 52 functions in `clean/` and the headers compile.

**Which version should I use?** Check yours with `tools/check_exe.py`. Every function has its address in both.

**Why does my address not work in Cheat Engine?** Windows may load the game at another base. Write `bio4.exe+RVA`, not the VA.

**Why are there still names like `v4`?** About 32,500 variables have no clear meaning in the code, so they were left alone.

**I found a wrong name or address.** Open an [issue](https://github.com/YEMENI-modder/Re4Uhd/issues) with the function and what shows that it is wrong. How to edit and check the repository is in [docs/status.md](docs/status.md).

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

## License

The tools and the documentation are under the [MIT license](LICENSE). The game code in `src/`, `src_106/`, `include/` and `clean/` is **not**: it belongs to Capcom and the owners of the libraries in the game, and nobody here can license it. Parts from other projects are listed in [NOTICE.md](NOTICE.md).

## Legal

Resident Evil 4, its code, names and characters are **© Capcom Co., Ltd.** Third-party libraries belong to their owners. This is an unofficial fan project for research and modding, not affiliated with or endorsed by Capcom.

The repository contains no EXE and no game files. You need your own copy of the game.
