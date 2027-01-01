#pragma once
#include "../bio4_types.h"
#include "cEmWrap.h"

// size: 0x18 (at least, the real end is not known)
#pragma pack(push, 1)
struct cPatrol104
{
    uint32_t IsAlive_mb_0;                      // 0x0  GUESS
    struct cEmWrap EmWrap_4;                    // 0x4  VERIFIED
    uint32_t numTargets_10;                     // 0x10  GUESS  also targets_10
    uint32_t curTarget_14;                      // 0x14  GUESS
};
#pragma pack(pop)
BIO4_SIZE(cPatrol104, 0x18);
