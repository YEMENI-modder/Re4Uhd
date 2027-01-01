#pragma once
#include "../bio4_types.h"

// size: 0xC (at least, the real end is not known)
#pragma pack(push, 1)
struct TEXPalette
{
    uint32_t version_0;                         // 0x0  GUESS
    uint32_t desc_num_4;                        // 0x4  VERIFIED
    uint32_t offset_8;                          // 0x8  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(TEXPalette, 0xC);
