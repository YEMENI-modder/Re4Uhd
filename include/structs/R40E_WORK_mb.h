#pragma once
#include "../bio4_types.h"
#include "cSceObj.h"
#include "TexRenderEvtCamStruct.h"

struct TEXBLEND_TBL;
struct TexRenderMng;

// size: 0x504 (from the allocation or memset size)
#pragma pack(push, 1)
struct R40E_WORK_mb
{
    struct cSceObj SceObj_0;                    // 0x0  LIKELY
    struct TexRenderMng *TexRenderMgr_F8;       // 0xF8  VERIFIED
    struct TEXBLEND_TBL *TexBlendTbl_FC;        // 0xFC  LIKELY
    uint8_t _pad_100[0x7C];
    struct TexRenderEvtCamStruct EvtCamStruct_17C;// 0x17C  LIKELY
    uint32_t SndId_500;                         // 0x500  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(R40E_WORK_mb, 0x504);
