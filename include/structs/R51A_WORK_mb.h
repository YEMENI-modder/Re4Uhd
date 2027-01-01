#pragma once
#include "../bio4_types.h"

struct TexRenderMng;

// size: 0x10C (from the allocation or memset size)
#pragma pack(push, 1)
struct R51A_WORK_mb
{
    struct TexRenderMng *texRenderMgr_0;        // 0x0  LIKELY
    struct TexRenderMng *texRenderMgr_4;        // 0x4  LIKELY
    uint8_t _pad_8[0x104];
};
#pragma pack(pop)
BIO4_SIZE(R51A_WORK_mb, 0x10C);
