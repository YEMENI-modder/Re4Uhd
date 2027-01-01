#pragma once
#include "../bio4_types.h"

// size: 0x10 (at least, the real end is not known)
#pragma pack(push, 1)
struct FENCE_DATA
{
    uint32_t smd_obj_no_0;                      // 0x0  GUESS
    float field_4;                              // 0x4  VERIFIED
    float field_8;                              // 0x8  VERIFIED
    float field_C;                              // 0xC  GUESS
};
#pragma pack(pop)
BIO4_SIZE(FENCE_DATA, 0x10);
