#pragma once
#include "../bio4_types.h"

// size: 0x18 (at least, the real end is not known)
#pragma pack(push, 1)
struct FENCE20E_DATA
{
    uint32_t field_0;                           // 0x0  GUESS
    uint32_t sce_at_no_4;                       // 0x4  GUESS
    uint32_t cam_no_8;                          // 0x8  GUESS
    uint32_t field_C;                           // 0xC  GUESS
    uint32_t field_10;                          // 0x10  GUESS
    uint32_t roomSaveFlagIdx_14;                // 0x14  GUESS
};
#pragma pack(pop)
BIO4_SIZE(FENCE20E_DATA, 0x18);
