# Structs and enums

`include/structs/` holds 817 structs, one per file. `include/structs.h` includes them all.

```cpp
#include "structs.h"
#include "bio4_enums.h"

char* base = (char*)GetModuleHandleA(NULL);      // windows.h
GLOBAL_WK* pG = *(GLOBAL_WK**)(base + 0x805F3C);
cPlayer*  pPL = *(cPlayer**)(base + 0x8537D4);

pG->goldAmount_4FA8 = 500000;
float x = pPL->pos_94.x;
```

Build for **32-bit**, because the layouts assume 4-byte pointers. This was compiled with g++ in C++17 mode, and not with Visual Studio. Check that a pointer is not null before you use it, because it is empty before the game starts.

## Reading a file

- The offset is at the end of the field name: `hp_324` is at `0x324`, counted from the start of the struct including its parent.
- `_pad_XXX` is space whose contents are unknown.
- The `size:` line says where the size comes from. If it says `at least`, the real size may be larger, so do not use `sizeof` or make arrays of that struct.
- Most entries under `Members without a known offset` are virtual functions.

| Field trust | Meaning | Count |
|---|---|---|
| VERIFIED | Type from the code, and the size matches the EXE's instructions | 3,727 |
| LIKELY | Type from the code, without enough confirmation from the EXE | 2,039 |
| GUESS | Type or size is a guess | 2,012 |
| MACHINE | The EXE uses this offset, and it has no name | 725 |

## Enums

`include/bio4_enums.h` holds the known values, each with its source. `include/bio4_ids.h` has names for enemy, item, weapon and room numbers.

**Careful when comparing with the GameCube repository:** there, most flags such as `STA_*` and `SPF_*` are a bit number. Here they are a mask, ready for `&` and `|`. For example, `STA_PL_BOAT` is 42 there and `0x200000` here. To convert: `0x80000000 >> (bit number & 31)`.
