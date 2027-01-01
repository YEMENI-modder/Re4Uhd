#pragma once
#include "../bio4_types.h"

struct TexRenderMng;

// size: 0x4 (from the allocation or memset size)
#pragma pack(push, 1)
struct R519_WORK_mb
{
    struct TexRenderMng *TexRenderMgr_0;        // 0x0  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(R519_WORK_mb, 0x4);
