#pragma once
#include "../bio4_types.h"

// size: 0x14 (at least, the real end is not known)
#pragma pack(push, 1)
struct FIL03FREE
{
    uint32_t params_set_0;                      // 0x0  GUESS  type not seen
    uint32_t focusLevel_4;                      // 0x4  GUESS  type not seen
    uint32_t numPasses_8;                       // 0x8  GUESS  type not seen
    uint8_t r_C;                                // 0xC  LIKELY
    uint8_t g_D;                                // 0xD  LIKELY
    uint8_t b_E;                                // 0xE  LIKELY
    uint8_t last_paramset_pri_F;                // 0xF  LIKELY
    int32_t useAlphaDraw2_mb_10;                // 0x10  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(FIL03FREE, 0x14);
