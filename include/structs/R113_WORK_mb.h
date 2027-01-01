#pragma once
#include "../bio4_types.h"

// size: 0xC (from the allocation or memset size)
#pragma pack(push, 1)
struct R113_WORK_mb
{
    uint8_t _pad_0[0x4];
    uint8_t espCoreKind_4;                      // 0x4  VERIFIED
    uint8_t _pad_5[0x3];
    uint32_t SndHandleId_8;                     // 0x8  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(R113_WORK_mb, 0xC);
