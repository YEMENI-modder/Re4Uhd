# File formats

The code in `src/` reads the files of the game. [emoose/re4-research](https://github.com/emoose/re4-research) has templates for the 010 Editor and tools that describe some of them:

| File | Contents | Template or tool | Related code here |
|---|---|---|---|
| `.esl` | Enemy list of a room, 32 bytes per enemy | [RE4_ESL.bt](https://github.com/emoose/re4-research/blob/master/file-formats/RE4_ESL.bt) | `EM_LIST`, `EmSetFromList` |
| `.evd` | Cutscenes | [RE4_EVD.bt](https://github.com/emoose/re4-research/blob/master/file-formats/RE4_EVD.bt) | `EvdHead`, `src/game/event.cpp` |
| `bio4str.hed` | Index of the streamed sound | [RE4_bio4str.hed.bt](https://github.com/emoose/re4-research/blob/master/file-formats/RE4_bio4str.hed.bt) | `src/game/snd` |
| `.lfs` | Compressed files of the PC version | [`tools/lfs.py`](../tools/lfs.py), [LFS.bt](https://github.com/emoose/re4-research/blob/master/file-formats/LFS.bt) | `LFS_ParseDecompressFile` |
| `.rel` | Code modules of the console versions | [`tools/rel.py`](../tools/rel.py), [REL.bt](https://github.com/emoose/re4-research/blob/master/file-formats/REL.bt) | `OSLink` |
| `.mdt` | Text | [re4mdt.cs](https://github.com/emoose/re4-research/blob/master/re4mdt.cs) | `src/game/mes.cpp` |
| `.xwb` | Sound banks | [re4resample.cpp](https://github.com/emoose/re4-research/blob/master/re4resample.cpp) | `src/Hap/nySnd/SndXact.cpp` |

The same repository has the [shaders of version 1.1.0](https://github.com/emoose/re4-research/tree/master/pc-110-shader_disasm) in readable form. They go with `src/Hap/gx_shaders.cpp`.

These templates are not copied here. Follow the links for them.

## LFS

An `.lfs` file wraps any other file. All numbers are little-endian:

| Offset | Size | Contents |
|---|---|---|
| `0x00` | 4 | `0x584C4452` |
| `0x04` | 4 | `0xFEEEBAAA` |
| `0x08` | 4 | Unpacked size |
| `0x0C` | 4 | Total size of the stored chunks |
| `0x10` | 4 | Number of chunks |
| `0x14` | 8 each | Chunks: stored size (2), unpacked size (2), offset (4) |

- Each chunk unpacks to 64 KB, except the last. A size of 0 means `0x10000`.
- The offset counts from `0x14`. Its lowest bit says whether the chunk is compressed. The chunks are placed at 16 × n + 4.
- The compression is LZX with a 128 KB window, and each chunk stands alone.
- There is no checksum, so a damaged file may unpack without an error.

`tools/lfs.py` unpacks and packs without any DLL. Its output was given to `LFS_ParseDecompressFile`, the game's own unpacker, taken from both EXEs and run in an emulator. Every test file came out identical. It has not been tried in the running game, so keep a backup of your files.

## REL

On the consoles a `.rel` file holds the code of an enemy, weapon or stage. **The PC game does not run that code.** `OSLink` only looks up the file's number in a table inside `bio4.exe`, and writes the addresses of functions in the EXE into the header:

```
rel/em10.rel  ->  number 25  ->  _prologEm10set in bio4.exe
```

So editing a `.rel` changes nothing on PC. To change that code, patch the EXE. [`index/game_files.csv`](index/game_files.csv) lists the 342 files in the game's table with their numbers, and the EXE function that 134 of the `.rel` files lead to.

`tools/rel.py` unpacks the modules of the GameCube, PC and PS2 versions into sections, relocations and a disassembly. It was written from the published format and tested only on modules made for the test, not on files of the game.

## Room files

From the work on [Re4QuadRemake](https://github.com/YEMENI-modder/Re4QuadRemake), an editor that opens all of these. Everything is little-endian.

| File | Contents | Entry size |
|---|---|---|
| ESL | Enemies, 256 fixed rows | 32 |
| ETS | Placed objects: doors, barrels, glass | 40 |
| ITA | Items | 156 |
| AEV | Events and trigger areas. The fields after `0x5C` depend on the type | 156 |
| DSE, FSE, ESE | Door, floor and environment sounds | FSE 132, ESE 44 |
| SAR, EAR | Areas for lights and effects | 216, 152 |
| EMI | Interaction points | |
| LIT | Lights. An offset here is the offset in `cLight` minus `0x0C` | |
| EFF | Effects, tables 0 to 9 | |
| CAM | Cameras and their areas | |
| RTP | Enemy routes | 16 per node |
| MDT | Messages, up to 8 languages | |
| SMX | Materials, light switches, moving parts | 144 |
| SAT, EAT | Collision for bodies and for bullets | 52 per face |
| SMD, BIN, TPL, PACK | Room map, models, texture lists, images | |
| UDAS | Archive with the files of a room | |

Fields that were checked in `bio4.exe` 1.0.6:

- **ESE:** `00` bit 0 enabled, `01` number, `02` bit 0 no position, `04` position, `10` bank (2 bytes), `14` sound (2), `18` interval in frames (2), `1A` delay in 1/64 frame (2), `1E` play count (2, signed), `20` and `22` random interval.
- **FSE:** `00` bit 0 enabled, `01` type (0 floor, 1 mute, 2 music, 3 indoor), `02` number, `03` group, `14` area. Type 0: `44` step set, `45` effect, `46` shells. Type 2: `44` tracks, `45` action, `46` and `47` volume, `50` bank, `52` song.
- **SAR:** `02` light of the player, `03` of enemies, `39` of the partner (255 is none), `38` power in percent (signed byte).
- **SAT and EAT face:** the three corners at `00`, `0C` and `18`, the normal at `24`, and attribute bytes from `30` to `33`.
- **ESL and ITA:** speed and scale are percentages, and 0 means 100%. These fields need re4_tweaks or a similar mod.
