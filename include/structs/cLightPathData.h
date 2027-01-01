#pragma once
#include "../bio4_types.h"

// size: 0x4 (at least, the real end is not known)
#pragma pack(push, 1)
struct cLightPathData
{
    uint32_t data_0;                            // 0x0  GUESS  type not seen
};
#pragma pack(pop)
BIO4_SIZE(cLightPathData, 0x4);
