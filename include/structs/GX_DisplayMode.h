#pragma once
#include "../bio4_types.h"

// size: 0xC (at least, the real end is not known)
#pragma pack(push, 1)
struct GX_DisplayMode
{
    uint32_t width_0;                           // 0x0  GUESS  type not seen
    uint32_t height_4;                          // 0x4  GUESS  type not seen
    uint32_t refreshRate_8;                     // 0x8  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(GX_DisplayMode, 0xC);
