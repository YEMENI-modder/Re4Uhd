#pragma once
#include "../bio4_types.h"
#include "cEmWrap.h"

struct TexRenderMng;
struct cEmHit;
struct cSat;

// size: 0xBC (from the allocation or memset size)
#pragma pack(push, 1)
struct R238_WORK_mb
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
    uint8_t _pad_8C[0x8];
    struct cSat *satPtr_94;                     // 0x94  VERIFIED
    uint8_t _pad_98[0x20];
    uint32_t SndHandleId_B8;                    // 0xB8  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(R238_WORK_mb, 0xBC);
