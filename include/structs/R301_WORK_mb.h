#pragma once
#include "../bio4_types.h"
#include "cSceObj.h"

struct TexRenderMng;

// size: 0x104 (from the allocation or memset size)
#pragma pack(push, 1)
struct R301_WORK_mb
{
    struct TexRenderMng *texRenderMgr_0;        // 0x0  VERIFIED
    struct cSceObj sceObj_4;                    // 0x4  LIKELY
    uint8_t espCoreKind_FC;                     // 0xFC  VERIFIED
    uint8_t _pad_FD[0x3];
    uint32_t SndHandleId_100;                   // 0x100  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(R301_WORK_mb, 0x104);
