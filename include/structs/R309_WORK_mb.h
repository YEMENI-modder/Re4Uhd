#pragma once
#include "../bio4_types.h"
#include "cEmWrap.h"

// size: 0x14 (from the allocation or memset size)
#pragma pack(push, 1)
struct R309_WORK_mb
{
    uint8_t espCoreKind_0;                      // 0x0  VERIFIED
    uint8_t _pad_1[0x3];
    uint8_t espCoreKind_4;                      // 0x4  VERIFIED
    uint8_t _pad_5[0x3];
    struct cEmWrap emWrap_8;                    // 0x8  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(R309_WORK_mb, 0x14);
