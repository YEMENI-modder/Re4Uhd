#pragma once
#include "../bio4_types.h"

struct cObjBell;

// size: 0x14 (from the allocation or memset size)
#pragma pack(push, 1)
struct R218_WORK_mb
{
    struct cObjBell *objBellPtr_0;              // 0x0  VERIFIED
    struct cObjBell *objBellPtr_4;              // 0x4  VERIFIED
    float ObjSmd_0x28_posY_8;                   // 0x8  VERIFIED
    float ObjSmd_0x29_posY_C;                   // 0xC  VERIFIED
    uint32_t SndHandleId_10;                    // 0x10  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(R218_WORK_mb, 0x14);
