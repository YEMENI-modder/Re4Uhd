#pragma once
#include "../bio4_types.h"

// size: 0x40 (from the array step in the machine code)
#pragma pack(push, 1)
struct EMINFO_WK
{
    uint8_t WorkType_0;                         // 0x0  LIKELY  type not seen; same in re4_tweaks
    uint8_t Work0_1;                            // 0x1  LIKELY  used as int, no room for it; same in re4_tweaks
    uint8_t Work1_2;                            // 0x2  LIKELY
    uint8_t Work2_3;                            // 0x3  LIKELY  type not seen; same in re4_tweaks
    Vec Pos_4;                                  // 0x4  LIKELY
    float Dir_mb_10;                            // 0x10  LIKELY
    float Dir_mb_14;                            // 0x14  LIKELY  from re4_tweaks
    uint8_t Dummy_18[40];                       // 0x18  LIKELY  from re4_tweaks
};
#pragma pack(pop)
BIO4_SIZE(EMINFO_WK, 0x40);
