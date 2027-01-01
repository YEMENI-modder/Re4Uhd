# Addresses

Unless it says otherwise, every address in these documents is for version 1.0.6. For 1.1.0, add `--ver 1.1.0` to the tools.

## The three kinds

| Kind | Meaning | Used in |
|---|---|---|
| FO | Position of the byte in the file | HxD |
| VA | Address in memory when the program loads at `0x400000` | IDA and Ghidra |
| RVA | The VA minus `0x400000` | The running game: `bio4.exe+RVA` |

`python tools/addr.py` converts between them and tells you what is at the address.

## Careful: the address can change while the game runs

The EXE has ASLR enabled, so Windows may load it at a base other than `0x400000`. The VAs listed here then no longer match memory. Use the start of the module plus the RVA:

```
real address = start of bio4.exe + RVA
```

- In Cheat Engine, type `bio4.exe+805F3C` for the global `pG`.
- In x32dbg, look up the base of `bio4.exe` in the Memory Map tab.
- In a DLL, use `GetModuleHandleA(NULL)`.

The FO is not affected.

## Converting by hand

**Each section has its own difference.** `FO = RVA - 0xC00` works for the code section only, in both versions. On tables and globals it gives the wrong place.

Version 1.0.6:

| Section | RVA starts | FO starts | FO ends | Formula |
|---|---|---|---|---|
| `.text` | `0x1000` | `0x400` | `0x705400` | `FO = RVA - 0xC00` |
| `PSFD00` | `0x706000` | `0x705400` | `0x708A00` | `FO = RVA - 0xC00` |
| `.rdata` | `0x70A000` | `0x708A00` | `0x7F0A00` | `FO = RVA - 0x1600` |
| `.data` | `0x7F2000` | `0x7F0A00` | `0x846C00` | `FO = RVA - 0x1600` |
| `.idata` | `0x130C000` | `0x846C00` | `0x848C00` | `FO = RVA - 0xAC5400` |
| `.rsrc` | `0x130E000` | `0x848C00` | `0x84B400` | `FO = RVA - 0xAC5400` |
| `.reloc` | `0x1311000` | `0x84B400` | `0x8B2800` | `FO = RVA - 0xAC5C00` |

Version 1.1.0:

| Section | RVA starts | FO starts | FO ends | Formula |
|---|---|---|---|---|
| `.text` | `0x1000` | `0x400` | `0x706600` | `FO = RVA - 0xC00` |
| `PSFD00` | `0x708000` | `0x706600` | `0x709C00` | `FO = RVA - 0x1A00` |
| `.rdata` | `0x70C000` | `0x709C00` | `0x7F0600` | `FO = RVA - 0x2400` |
| `.data` | `0x7F3000` | `0x7F0600` | `0x849000` | `FO = RVA - 0x2A00` |
| `.idata` | `0x1310000` | `0x849000` | `0x84B000` | `FO = RVA - 0xAC7000` |
| `.rsrc` | `0x1312000` | `0x84B000` | `0x84D800` | `FO = RVA - 0xAC7000` |
| `.reloc` | `0x1315000` | `0x84D800` | `0x8B4E00` | `FO = RVA - 0xAC7800` |

With a VA, subtract `0x400000` first. To go back: `RVA = FO + difference`.

Example (1.0.6): `Dmg_tbl_em10` is at VA `00BFF1B8`, in `.data`, so its RVA is `7FF1B8` and it is at FO `7FF1B8 - 1600 = 7FDBB8` in the file. In 1.1.0 it is at RVA `8001B8`, so FO `8001B8 - 2A00 = 7FD7B8`.

Globals with an empty FO in `globals.csv` exist only in memory and cannot be edited in the file.

## Pointers

`pG`, `pPL` and `pSUB` are globals that hold the **address** of a struct. Read the address first, then add the offset:

```
health = [ [bio4.exe+805F3C] + 0x4FB4 ]   (2 bytes)
```

`ItemMgr`, `EmMgr` and `SubScreenWk` are the struct itself, so the offset is added to the address directly.

## Trust levels

These counts are for 1.0.6.

| Trust | Meaning | Functions | Globals |
|---|---|---|---|
| VERIFIED | Matched by evidence inside the EXE | 18,625 | 6,145 |
| LIKELY | Probable. Compare the bytes before you patch | 12 | 1,268 |
| WEAK | Use only after checking by hand | 0 | 173 |
| UNKNOWN | Address not found. The 2 functions exist only in 1.1.0 | 2 | 499 |

`VERIFIED` is strong evidence, not a guarantee. The addresses were checked against the files, and have not all been tested in the running game.

## Numbers inside names

The number in names such as `flt_7F3334`, `dword_E21D30` and `sub_2D7D60` comes from the original C file. Its numbers for **globals**, including comments such as `// E224B0: using guessed type`, are **RVAs of version 1.1.0** and do not work for 1.0.6:

| Global | In the comment | Correct in 1.0.6 (RVA) |
|---|---|---|
| `WPadMode` | `00E224B0` | `00E1EC30` |

Both correct addresses are written next to the global, after `EXE VA`.
