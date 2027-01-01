#pragma once
#include "../bio4_types.h"

struct cEmWrap;
struct cModelInfo;

// size: 0x30 (from the allocation or memset size)
#pragma pack(push, 1)
struct R50B_WORK_mb
{
    struct cEmWrap *emWrap_0;                   // 0x0  LIKELY
    uint8_t _pad_4[0x24];
    struct cModelInfo *modInfo_28;              // 0x28  VERIFIED
    uint8_t espCoreKind_2C;                     // 0x2C  VERIFIED
    uint8_t _pad_2D[0x3];
};
#pragma pack(pop)
BIO4_SIZE(R50B_WORK_mb, 0x30);
