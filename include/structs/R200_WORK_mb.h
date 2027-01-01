#pragma once
#include "../bio4_types.h"
#include "cEmWrap.h"

// size: 0x30 (from the allocation or memset size)
#pragma pack(push, 1)
struct R200_WORK_mb
{
    uint8_t _pad_0[0x8];
    uint32_t SndHandleId_8;                     // 0x8  VERIFIED
    uint8_t espCoreKind_C;                      // 0xC  VERIFIED
    uint8_t _pad_D[0x3];
    uint8_t espCoreKind_10;                     // 0x10  VERIFIED
    uint8_t _pad_11[0x3];
    struct cEmWrap emWrap_14;                   // 0x14  VERIFIED
    struct cEmWrap emWrap_20;                   // 0x20  LIKELY
    uint8_t espCoreKind_execShowView_2C;        // 0x2C  VERIFIED
    uint8_t _pad_2D[0x3];
};
#pragma pack(pop)
BIO4_SIZE(R200_WORK_mb, 0x30);
