#pragma once
#include "../bio4_types.h"

// size: 0x4 (from the allocation or memset size)
#pragma pack(push, 1)
struct R103_WORK_mb
{
    uint8_t espCoreKind_0;                      // 0x0  LIKELY
    uint8_t _pad_1[0x3];
};
#pragma pack(pop)
BIO4_SIZE(R103_WORK_mb, 0x4);
