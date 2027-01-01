#pragma once
#include "../bio4_types.h"

struct cEmHit;
struct cObjTrolley;
struct cSat;

// size: 0x214 (from the allocation or memset size)
#pragma pack(push, 1)
struct R21B_WORK_mb
{
    struct cObjTrolley *objTrolleyPtr_0;        // 0x0  VERIFIED
    uint32_t innerStruct_4[128];                // 0x4  GUESS  type not seen
    struct cEmHit *emHitPtr_204;                // 0x204  VERIFIED
    struct cEmHit *emHitPtr_208;                // 0x208  VERIFIED
    uint32_t SndHandleId_20C;                   // 0x20C  VERIFIED
    struct cSat *satPtr_210;                    // 0x210  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(R21B_WORK_mb, 0x214);
