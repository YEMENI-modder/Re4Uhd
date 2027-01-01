#pragma once
#include "../bio4_types.h"

// size: 0x4 (at least, the real end is not known)
#pragma pack(push, 1)
struct cLightPathHeader
{
    uint32_t nPath_0;                           // 0x0  GUESS  type not seen
};
#pragma pack(pop)
BIO4_SIZE(cLightPathHeader, 0x4);
