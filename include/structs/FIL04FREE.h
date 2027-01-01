#pragma once
#include "../bio4_types.h"

// size: 0x14 (at least, the real end is not known)
#pragma pack(push, 1)
struct FIL04FREE
{
    uint32_t params_set_0;                      // 0x0  GUESS  type not seen
    uint32_t focusLevel_mb_4;                   // 0x4  GUESS  type not seen
    uint32_t numPasses_8;                       // 0x8  GUESS  type not seen
    uint8_t r_C;                                // 0xC  LIKELY
    uint8_t g_D;                                // 0xD  LIKELY
    uint8_t b_E;                                // 0xE  LIKELY
    uint8_t a_F;                                // 0xF  LIKELY
    uint32_t amb_color_10;                      // 0x10  GUESS  type not seen
};
#pragma pack(pop)
BIO4_SIZE(FIL04FREE, 0x14);
