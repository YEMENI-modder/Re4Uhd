#pragma once
#include "../bio4_types.h"
#include "cEmWrap.h"

// size: 0x1C (at least, the real end is not known)
#pragma pack(push, 1)
struct cPatrol
{
    struct cEmWrap emWrap_0;                    // 0x0  LIKELY
    uint32_t curTarget_C;                       // 0xC  GUESS
    Vec targets_10;                             // 0x10  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(cPatrol, 0x1C);
