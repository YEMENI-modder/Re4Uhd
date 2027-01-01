#pragma once
#include "../bio4_types.h"

struct cCoord;
struct cObj;

// size: 0x8 (from the allocation or memset size)
#pragma pack(push, 1)
struct R225_WORK_mb
{
    struct cObj *SmdObjPtr_0x16_0;              // 0x0  VERIFIED
    struct cCoord *SmdObjPtr_4;                 // 0x4  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(R225_WORK_mb, 0x8);
