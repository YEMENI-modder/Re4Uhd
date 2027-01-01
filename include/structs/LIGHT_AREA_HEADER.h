#pragma once
#include "../bio4_types.h"

// size: 0xC (at least, the real end is not known)
#pragma pack(push, 1)
struct LIGHT_AREA_HEADER
{
    uint32_t num_0;                             // 0x0  GUESS
    uint32_t ver_no_4;                          // 0x4  GUESS  type not seen
    uint32_t pad01_8;                           // 0x8  GUESS  type not seen
};
#pragma pack(pop)
BIO4_SIZE(LIGHT_AREA_HEADER, 0xC);
