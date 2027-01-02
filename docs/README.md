# Documentation

| File | Topic |
|---|---|
| [overview.md](overview.md) | How the engine is organised |
| [key-functions.md](key-functions.md) | What the most useful functions do, one line each |
| [modding.md](modding.md) | Functions and tables for mods, with addresses |
| [addresses.md](addresses.md) | Addresses and trust levels |
| [versions.md](versions.md) | Differences between 1.0.6 and 1.1.0 |
| [patching.md](patching.md) | How to make a patch, step by step |
| [caves.md](caves.md) | Free space in the EXE (code caves) |
| [structs.md](structs.md) | Structs and enums |
| [rooms.md](rooms.md) | List of rooms |
| [enemies-and-weapons.md](enemies-and-weapons.md) | Enemy and weapon numbers |
| [items.md](items.md) | Items: numbers, names and prices |
| [flags.md](flags.md) | Game flags |
| [known-hooks.md](known-hooks.md) | Places hooked by re4_tweaks |
| [file-formats.md](file-formats.md) | Formats of the game's files |
| [naming.md](naming.md) | Where the names come from |
| [method.md](method.md) | How it was made, and the tests |
| [status.md](status.md) | What is unfinished, and contributing |

## Indexes (`index/`)

CSV files that open in Excel. The tools in `tools/` read them too.

| File | Contents |
|---|---|
| `functions.csv` | Every function: file, line, addresses, trust and GameCube name |
| `globals.csv` | Every global: type and address |
| `structs.csv` | Every field: struct, offset, type and size |
| `enums.csv` | Every constant: value and where it comes from |
| `calls.csv` | Who calls whom, and who takes whose address |
| `caves.csv` | Every free area: address, size and the function before it |
| `caves_1_1_0.csv` | The same for version 1.1.0 |
| `blocks_*.bin` | Checksum of every 64 bytes of the plain EXE, for `tools/diff.py` |
| `changes.csv` | Every function whose code differs between 1.0.6 and 1.1.0 |
| `flags.csv` | Every flag: number, mask and offset |
| `items.csv` | Every item: names, prices and weapon number |
| `room_points.csv` | Named places in the rooms, with positions |
| `game_files.csv` | The game's file table: number, path, and the EXE function for `.rel` files |
| `known_hooks.csv` | Places that re4_tweaks changes, in both versions |
| `files.csv` | Every file: number of functions and address range |

In `functions.csv` and `globals.csv`, the plain address columns are for 1.0.6, and the columns ending in `_1_1_0` are for 1.1.0.
