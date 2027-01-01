#pragma once
#include "../bio4_types.h"

// size: 0x18 (at least, the real end is not known)
#pragma pack(push, 1)
struct MovieBrowserDemoObj_mb
{
    uint32_t unk_0;                             // 0x0  GUESS  type not seen
    uint32_t MovieNum_4;                        // 0x4  GUESS  type not seen
    uint32_t unk_8;                             // 0x8  GUESS  type not seen
    uint32_t unk_C;                             // 0xC  GUESS  type not seen
    uint32_t unk_10;                            // 0x10  GUESS  type not seen
    uint32_t unk_14;                            // 0x14  GUESS  type not seen
};
#pragma pack(pop)
BIO4_SIZE(MovieBrowserDemoObj_mb, 0x18);
