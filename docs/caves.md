# Free space (code caves)

The EXE has large areas filled with `CC` between functions. New code can go there without making the file bigger.

| | |
|---|---|
| Usable areas (16 bytes or more) | 12,952 |
| Total | 1,444,234 bytes (1.38 MB), 20% of the code section |
| Largest area | 223,892 bytes at VA `00AC4310` |
| Doubtful, not counted | 166 |

The full list is in [`index/caves.csv`](index/caves.csv). These figures are for 1.0.6. Version 1.1.0 has 12,949 usable areas (1.37 MB), listed in [`index/caves_1_1_0.csv`](index/caves_1_1_0.csv).

## By size

| Size in bytes | Count | Total |
|---|---|---|
| 16 - 31 | 4,313 | 69,008 |
| 32 - 63 | 3,230 | 122,944 |
| 64 - 127 | 2,672 | 221,360 |
| 128 - 255 | 1,826 | 309,248 |
| 256 - 511 | 670 | 227,984 |
| 512 - 1023 | 199 | 130,144 |
| 1024 - up | 42 | 363,546 |

## The 15 largest

| VA | FO | Size | After function |
|---|---|---|---|
| `00AC4310` | `006C3710` | 223,892 | `noxref_6BBEE0` |
| `0040F3F0` | `0000E7F0` | 58,336 | `jump table` |
| `00B03180` | `00702580` | 6,384 | `dynInit_sub_704D8A_703168` |
| `0069A010` | `00299410` | 5,408 | `InitializeInputKeyMappings` |
| `00B04DA0` | `007041A0` | 4,198 | `wrap__Init_atexit__Init_atexit_704D8A` |
| `00AFAE80` | `006FA280` | 4,144 | `noxref_6BBEE0` |
| `006490E0` | `002484E0` | 4,112 | `IDSystem::set` |
| `009694F0` | `005688F0` | 3,408 | `PadRead` |
| `009EAD20` | `005EA120` | 3,264 | `cQlocLeaderboards::a_9E8ED0` |
| `006A4640` | `002A3A40` | 3,248 | `Process_Function_2A16B0` |
| `0094EA10` | `0054DE10` | 3,024 | `GXCallDisplayList_Impl` |
| `00748680` | `00347A80` | 2,224 | `KeyboardRemapHandler` |
| `0081E6A0` | `0041DAA0` | 2,192 | `R30fMain` |
| `0082AEA0` | `0042A2A0` | 2,144 | `R334Main_unused` |
| `005EDAA0` | `001ECEA0` | 2,128 | `Esp08_TransShimmer` |

## By folder

The top 20 folders, without the two largest areas in the table above. The folder is that of the function before the area.

| Folder | Count | Total | Largest |
|---|---|---|---|
| `src/game` | 4,598 | 355,696 | 4,112 |
| `src/st2` | 1,066 | 104,192 | 1,472 |
| `src/st3` | 861 | 93,472 | 2,192 |
| `src/Hap` | 1,472 | 90,912 | 5,408 |
| `src/st1` | 745 | 75,056 | 1,120 |
| `src/em10` | 357 | 65,536 | 1,136 |
| `src/st5` | 505 | 37,008 | 560 |
| `src/Sscrn` | 428 | 34,112 | 1,344 |
| `src/em39` | 131 | 22,288 | 1,104 |
| `src/st4` | 193 | 18,800 | 1,632 |
| `src/em2d` | 115 | 16,192 | 624 |
| `src/em35` | 99 | 15,392 | 1,536 |
| `src/em2b` | 107 | 14,720 | 784 |
| `src/em2c` | 102 | 14,384 | 608 |
| `src/em31` | 105 | 13,056 | 1,216 |
| `src/em32` | 87 | 12,976 | 720 |
| `src/em36` | 87 | 12,480 | 1,008 |
| `src/static_init` | 5 | 10,630 | 6,384 |
| `src/em3f` | 121 | 10,464 | 544 |
| `src/pl0f` | 96 | 10,208 | 544 |

## What usable means

- Every byte is `CC` in the original file, and the area starts at a multiple of 16.
- No address in the relocation table points inside it.
- No direct jump or call enters it.

The doubtful ones (`CHECK`) showed a possible jump into them. Most likely it is a data table that was read as code, but they were left out to be safe.

The check was done on the file only. The areas have not been tested in the running game. If you use other mods that change the EXE, they may have taken some of these areas: check your copy with `--exe`.

## The tool

```sh
# Smallest areas that fit 64 bytes
python tools/caves.py --size 64

# Nearest area to a function, checking that it is free in your copy
python tools/caves.py --exe bio4.exe --size 64 --near GetWepDmVal

# Prepare the jump bytes
python tools/caves.py --exe bio4.exe --hook VA --cave VA --back VA
```

`--hook` is the code you replace, and `--back` is the first instruction to return to. The tool prints the old and new bytes, and warns you if the place is unsuitable.

## Rules before you write

1. **A jump takes 5 bytes** (`E9`, then the distance). Replace whole instructions, and repeat the ones you still need inside the cave.
2. **Watch out for fixed addresses** such as `mov eax, [pG]`. The EXE has ASLR enabled. If it loads at `0x400000` there is no problem. At any other base, every fixed address that you write, or overwrite at the hook, breaks. Relative jumps and calls (`E8` and `E9`) are always safe. It is best to avoid fixed addresses. If you need one, say so in the patch notes.
3. **The area can only be read and executed.** Do not store variables in it, because writing there crashes the game. Put variables in the BSS, after checking that nothing uses the address.
4. **Zero bytes are not a cave.** Free code space is only the `CC` inside `.text`.
5. Save any registers and flags that you change (`pushad` and `pushfd`) if the code after you needs them.
