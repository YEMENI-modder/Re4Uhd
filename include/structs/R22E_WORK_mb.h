#pragma once
#include "../bio4_types.h"

// size: 0x30 (from the allocation or memset size)
#pragma pack(push, 1)
struct R22E_WORK_mb
{
    uint8_t _pad_0[0x10];
    uint8_t espCoreKind_10;                     // 0x10  LIKELY
    uint8_t _pad_11[0x1F];
};
#pragma pack(pop)
BIO4_SIZE(R22E_WORK_mb, 0x30);
