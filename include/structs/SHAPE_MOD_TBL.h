#pragma once
#include "../bio4_types.h"

// size: 0x8 (at least, the real end is not known)
#pragma pack(push, 1)
struct SHAPE_MOD_TBL
{
    uint32_t offset_0;                          // 0x0  LIKELY
    int32_t num_4;                              // 0x4  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(SHAPE_MOD_TBL, 0x8);
