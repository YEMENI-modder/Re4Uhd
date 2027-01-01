#pragma once
#include "../bio4_types.h"

// size: 0x10 (as tested by re4_tweaks)
#pragma pack(push, 1)
struct FOG
{
    uint32_t Type_0;                            // 0x0  GUESS  type not seen
    uint32_t Start_4;                           // 0x4  GUESS  type not seen
    uint32_t End_8;                             // 0x8  GUESS  type not seen
    GXColor Color_C;                            // 0xC  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(FOG, 0x10);
