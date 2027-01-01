#pragma once
#include "../bio4_types.h"

// size: 0x8 (as tested by re4_tweaks)
#pragma pack(push, 1)
struct SHAPE_WK
{
    float frame_0;                              // 0x0  LIKELY
    uint32_t spd_addr_4;                        // 0x4  LIKELY  type not seen; same in re4_tweaks
};
#pragma pack(pop)
BIO4_SIZE(SHAPE_WK, 0x8);
