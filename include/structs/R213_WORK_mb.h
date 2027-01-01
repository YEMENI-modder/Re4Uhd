#pragma once
#include "../bio4_types.h"
#include "cEmWrap.h"

struct TexRenderMng;
struct cEmHit;
struct cObjChain;
struct cSat;

// size: 0xBC (from the allocation or memset size)
#pragma pack(push, 1)
struct R213_WORK_mb
{
    struct TexRenderMng *texRenderMgr_0;        // 0x0  VERIFIED
    uint8_t _pad_4[0x4];
    struct cEmHit *emHit_8;                     // 0x8  VERIFIED
    uint8_t _pad_C[0x10];
    struct cEmWrap emWrap_1C;                   // 0x1C  VERIFIED
    struct cEmWrap emWrap_28;                   // 0x28  LIKELY
    struct cEmWrap emWrap_34;                   // 0x34  VERIFIED
    struct cEmWrap emWrap_40;                   // 0x40  LIKELY
    struct cEmWrap emWrap_4C;                   // 0x4C  LIKELY
    struct cEmWrap emWrap_58;                   // 0x58  LIKELY
    struct cEmWrap emWrap_64;                   // 0x64  LIKELY
    struct cEmWrap emWrap_70;                   // 0x70  LIKELY
    struct cEmWrap emWrap_7C;                   // 0x7C  LIKELY
    struct cSat *satPtr_88;                     // 0x88  VERIFIED
    struct cSat *satPtr_8C;                     // 0x8C  VERIFIED
    struct cSat *satPtr_90;                     // 0x90  VERIFIED
    struct cSat *satPtr_94;                     // 0x94  VERIFIED
    uint32_t field_98;                          // 0x98  GUESS  type not seen
    struct cSat *satPtr_9C;                     // 0x9C  VERIFIED
    struct cObjChain *chain_A0;                 // 0xA0  VERIFIED
    uint8_t _pad_A4[0x4];
    float bridgeAng_A8;                         // 0xA8  VERIFIED
    float curBridgeAng_mb_AC;                   // 0xAC  VERIFIED
    float bridgeChainBreakAngle_mb_B0;          // 0xB0  VERIFIED
    uint32_t chainBreakNum_B4;                  // 0xB4  VERIFIED
    uint32_t SndHandleId_B8;                    // 0xB8  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(R213_WORK_mb, 0xBC);
