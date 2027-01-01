#pragma once
#include "../bio4_types.h"

struct TexRenderMng;

// size: 0x10C (from the allocation or memset size)
#pragma pack(push, 1)
struct R350_WORK_mb
{
    struct TexRenderMng *texRenderMgr_0;        // 0x0  LIKELY
    struct TexRenderMng *texRenderMgr_4;        // 0x4  LIKELY
    uint32_t tplDataPtr_8;                      // 0x8  LIKELY  also texBlendTbl_8
    uint8_t _pad_C[0x7C];
    uint32_t texBlendTbl_88;                    // 0x88  GUESS  type not seen
    uint8_t _pad_8C[0x80];
};
#pragma pack(pop)
BIO4_SIZE(R350_WORK_mb, 0x10C);
