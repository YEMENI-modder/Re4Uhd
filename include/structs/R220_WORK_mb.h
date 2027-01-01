#pragma once
#include "../bio4_types.h"
#include "cSceObj.h"

// size: 0x1F0 (from the allocation or memset size)
#pragma pack(push, 1)
struct R220_WORK_mb
{
    struct cSceObj sceObj_0;                    // 0x0  LIKELY
    struct cSceObj sceObj_F8;                   // 0xF8  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(R220_WORK_mb, 0x1F0);
