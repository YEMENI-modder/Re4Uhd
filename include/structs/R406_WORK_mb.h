#pragma once
#include "../bio4_types.h"
#include "cSceObj.h"

struct TexRenderMng;

// size: 0xFC (from the allocation or memset size)
#pragma pack(push, 1)
struct R406_WORK_mb
{
    struct TexRenderMng *TexRenderMgr_0;        // 0x0  LIKELY
    struct cSceObj SceObj_4;                    // 0x4  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(R406_WORK_mb, 0xFC);
