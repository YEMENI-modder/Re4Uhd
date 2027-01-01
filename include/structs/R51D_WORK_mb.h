#pragma once
#include "../bio4_types.h"
#include "cEmWrap.h"

// size: 0x3C (from the allocation or memset size)
#pragma pack(push, 1)
struct R51D_WORK_mb
{
    struct cEmWrap EmWrap_0;                    // 0x0  LIKELY
    Vec PlayerPos_C;                            // 0xC  VERIFIED
    Vec PlayerAng_18;                           // 0x18  VERIFIED
    Vec EmPos_24;                               // 0x24  VERIFIED
    Vec EmAng_30;                               // 0x30  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(R51D_WORK_mb, 0x3C);
