#pragma once
#include "../bio4_types.h"

struct TEXBLEND_TBL;
struct TexRenderEvtCamStruct;
struct TexRenderMng;

// size: 0x900 (from the allocation or memset size)
#pragma pack(push, 1)
struct R233_WORK_mb
{
    uint8_t unk_0;                              // 0x0  MACHINE  no name in the listing
    uint8_t _pad_1[0xDB];
    struct TexRenderMng *texRenderMgr_DC;       // 0xDC  VERIFIED
    struct TexRenderMng *texRenderMgr_E0;       // 0xE0  VERIFIED
    struct TexRenderMng *texRenderMgr_E4;       // 0xE4  VERIFIED
    struct TEXBLEND_TBL *texBlendTbl_E8;        // 0xE8  LIKELY
    uint8_t _pad_EC[0x7C];
    uint32_t texBlendTbl_168;                   // 0x168  GUESS  type not seen
    uint8_t _pad_16C[0x7C];
    struct TexRenderEvtCamStruct *texRenderEvt_1E8;// 0x1E8  LIKELY
    uint8_t _pad_1EC[0x704];
    uint32_t evm9300_tpl_addr_8F0;              // 0x8F0  VERIFIED
    uint32_t SndHandleId_8F4;                   // 0x8F4  GUESS
    uint8_t _pad_8F8[0x4];
    uint32_t ev0202_tpl_addr_8FC;               // 0x8FC  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(R233_WORK_mb, 0x900);
