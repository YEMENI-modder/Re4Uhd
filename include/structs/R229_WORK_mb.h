#pragma once
#include "../bio4_types.h"

struct TexRenderMng;
struct cLight;

// size: 0x14 (from the allocation or memset size)
#pragma pack(push, 1)
struct R229_WORK_mb
{
    struct TexRenderMng *texRenderMgr_0;        // 0x0  VERIFIED
    struct TexRenderMng *texRenderMgr_4;        // 0x4  VERIFIED
    struct cLight *light7Ptr_8;                 // 0x8  VERIFIED
    uint8_t espCoreKind_C;                      // 0xC  VERIFIED
    uint8_t _pad_D[0x3];
    uint32_t SndId_10;                          // 0x10  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(R229_WORK_mb, 0x14);
