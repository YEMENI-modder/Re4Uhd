#pragma once
#include "../bio4_types.h"

// size: 0x8 (at least, the real end is not known)
#pragma pack(push, 1)
struct cLantern
{
    uint32_t units_0;                           // 0x0  VERIFIED  used as cLanternUnit, no room for it
    uint32_t numUnits_4;                        // 0x4  GUESS
};
#pragma pack(pop)
BIO4_SIZE(cLantern, 0x8);
