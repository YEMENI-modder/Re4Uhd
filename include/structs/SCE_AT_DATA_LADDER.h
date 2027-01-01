#pragma once
#include "../bio4_types.h"

// size: 0x14 (at least, the real end is not known)
#pragma pack(push, 1)
struct SCE_AT_DATA_LADDER
{
    Vec pos_0;                                  // 0x0  LIKELY
    float ang_y_C;                              // 0xC  LIKELY
    uint32_t height_10;                         // 0x10  GUESS  type not seen
};
#pragma pack(pop)
BIO4_SIZE(SCE_AT_DATA_LADDER, 0x14);
