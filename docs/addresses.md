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

| Section | VA starts | FO starts | FO |
|---|---|---|---|
| `.text` | `00401000` | `00000400` | `VA - 0x400C00` |
| `PSFD00` | `00B06000` | `00705400` | `VA - 0x400C00` |
| `.rdata` | `00B0A000` | `00708A00` | `VA - 0x401600` |
| `.data` | `00BF2000` | `007F0A00` | `VA - 0x401600` |

Version 1.1.0:

| Section | VA starts | FO starts | FO |
|---|---|---|---|
| `.text` | `00401000` | `00000400` | `VA - 0x400C00` |
| `PSFD00` | `00B08000` | `00706600` | `VA - 0x401A00` |
| `.rdata` | `00B0C000` | `00709C00` | `VA - 0x402400` |
| `.data` | `00BF3000` | `007F0600` | `VA - 0x402A00` |

Example (1.0.6): `Dmg_tbl_em10` is at VA `00BFF1B8`, in `.data`, so it is at FO `007FDBB8` in the file.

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
