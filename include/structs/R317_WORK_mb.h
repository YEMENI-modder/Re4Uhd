#pragma once
#include "../bio4_types.h"

// size: 0x8 (from the allocation or memset size)
#pragma pack(push, 1)
struct R317_WORK_mb
{
    uint32_t qteCounter_0;                      // 0x0  GUESS
    uint32_t difficultyRelated_4;               // 0x4  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(R317_WORK_mb, 0x8);
