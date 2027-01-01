#pragma once
#include "../bio4_types.h"
#include "TexRenderEvtCamStruct.h"

struct TEXBLEND_TBL;
struct TexRenderMng;

// size: 0x810 (from the allocation or memset size)
#pragma pack(push, 1)
struct R352_WORK_mb
{
    struct TexRenderMng *texRenderMgr_0;        // 0x0  VERIFIED
    struct TexRenderMng *texRenderMgr_4;        // 0x4  VERIFIED
    struct TEXBLEND_TBL *texBlendTbl_8;         // 0x8  LIKELY
    uint8_t _pad_C[0x7C];
    struct TEXBLEND_TBL *texBlendTbl_88;        // 0x88  LIKELY
    uint8_t _pad_8C[0x7C];
    struct TexRenderEvtCamStruct EvtCamStruct_108;// 0x108  LIKELY
    struct TexRenderEvtCamStruct EvtCamStruct_48C;// 0x48C  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(R352_WORK_mb, 0x810);
