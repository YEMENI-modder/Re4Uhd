#pragma once
#include "../bio4_types.h"

struct TexRenderMng;
struct cEm;

// size: 0x130 (from the allocation or memset size)
#pragma pack(push, 1)
struct R11B_WORK_mb
{
    struct cEm *em_0x40_0;                      // 0x0  VERIFIED
    struct cEm *em_0x41_4;                      // 0x4  VERIFIED
    struct cEm *em_0x42_8;                      // 0x8  VERIFIED
    struct cEm *em_0x43_C;                      // 0xC  VERIFIED
    struct cEm *em_0x44_10;                     // 0x10  VERIFIED
    struct cEm *em_0x45_14;                     // 0x14  VERIFIED
    struct cEm *em_0x46_18;                     // 0x18  VERIFIED
    struct cEm *em_0x40_1C;                     // 0x1C  VERIFIED
    struct cEm *em_0x41_20;                     // 0x20  VERIFIED
    struct cEm *em_0x3C_24;                     // 0x24  VERIFIED
    struct TexRenderMng *texRenderMgr_28;       // 0x28  VERIFIED
    struct TexRenderMng *texRenderMgr_2C;       // 0x2C  VERIFIED
    uint32_t texBlendTbl_30;                    // 0x30  GUESS  type not seen
    uint8_t _pad_34[0x7C];
    uint32_t texBlendTbl_B0;                    // 0xB0  GUESS  type not seen
    uint8_t _pad_B4[0x7C];
};
#pragma pack(pop)
BIO4_SIZE(R11B_WORK_mb, 0x130);
