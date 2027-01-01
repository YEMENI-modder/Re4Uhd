#pragma once
#include "../bio4_types.h"

struct TEXBLEND_TBL;
struct TexRenderMng;
struct cObj;
struct cSat;

// size: 0x12C (at least, the real end is not known)
#pragma pack(push, 1)
struct R244_WORK_mb
{
    struct TexRenderMng *texRenderMgr_0;        // 0x0  VERIFIED
    struct TexRenderMng *texRenderMgr_4;        // 0x4  VERIFIED
    uint8_t _pad_8[0xFC];
    struct cObj *SmdObjPtr_0x77_104;            // 0x104  VERIFIED
    struct cObj *SmdObjPtr_0x79_108;            // 0x108  VERIFIED
    struct cObj *SmdObjPtr_0x76_10C;            // 0x10C  VERIFIED
    struct cObj *SmdObjPtr_0x78_110;            // 0x110  VERIFIED
    uint8_t _pad_114[0x4];
    uint8_t espCoreKind_118;                    // 0x118  LIKELY
    uint8_t _pad_119[0x3];
    struct cSat *satPtr_11C;                    // 0x11C  VERIFIED
    struct cSat *satPtr_120;                    // 0x120  VERIFIED
    struct TexRenderMng *texRenderMgr_124;      // 0x124  VERIFIED
    struct TEXBLEND_TBL *texBlendTbl_128;       // 0x128  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(R244_WORK_mb, 0x12C);
