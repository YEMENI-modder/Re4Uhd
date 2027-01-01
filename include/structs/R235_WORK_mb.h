#pragma once
#include "../bio4_types.h"

struct TexRenderMng;

// size: 0xD4 (at least, the real end is not known)
#pragma pack(push, 1)
struct R235_WORK_mb
{
    uint8_t _pad_0[0xCC];
    struct TexRenderMng *texRenderMgr_CC;       // 0xCC  LIKELY
    uint32_t texBlendTbl_D0;                    // 0xD0  GUESS  type not seen
};
#pragma pack(pop)
BIO4_SIZE(R235_WORK_mb, 0xD4);
