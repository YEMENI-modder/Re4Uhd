#pragma once
#include "../bio4_types.h"
#include "TexRenderEvtCamStruct.h"
#include "cEmWrap.h"

struct TEXBLEND_TBL;
struct TexRenderMng;

// size: 0x81C (from the allocation or memset size)
#pragma pack(push, 1)
struct R304_WORK_mb
{
    struct TexRenderMng *texRenderMgr_0;        // 0x0  VERIFIED
    struct TexRenderMng *texRenderMgr_4;        // 0x4  VERIFIED
    struct TEXBLEND_TBL *texBlendTbl_8;         // 0x8  LIKELY
    uint8_t _pad_C[0x74];
    struct TEXBLEND_TBL *texBlendTbl_80;        // 0x80  LIKELY
    uint8_t _pad_84[0x84];
    struct TexRenderEvtCamStruct evtCamStruct_108;// 0x108  LIKELY
    struct TexRenderEvtCamStruct evtCamStruct_48C;// 0x48C  LIKELY
    struct cEmWrap emWrap_810;                  // 0x810  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(R304_WORK_mb, 0x81C);
