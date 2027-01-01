#pragma once
#include "../bio4_types.h"

struct TexRenderMng;
struct cEm;

// size: 0x130 (from the allocation or memset size)
#pragma pack(push, 1)
struct R130_WORK_mb
{
    uint8_t _pad_0[0x24];
    struct cEm *em_0x3C_24;                     // 0x24  VERIFIED
    struct TexRenderMng *texRenderMgr_28;       // 0x28  VERIFIED
    struct TexRenderMng *texRenderMgr_2C;       // 0x2C  VERIFIED
    uint32_t texBlendTbl_30;                    // 0x30  GUESS  type not seen
    uint8_t _pad_34[0x7C];
    uint32_t texBlendTbl_B0;                    // 0xB0  GUESS  type not seen
    uint8_t _pad_B4[0x7C];
};
#pragma pack(pop)
BIO4_SIZE(R130_WORK_mb, 0x130);
