#pragma once
#include "../bio4_types.h"

// size: 0x10 (at least, the real end is not known)
#pragma pack(push, 1)
struct FIL01FREE
{
    uint32_t enabled_0;                         // 0x0  GUESS  type not seen
    int32_t distance_4;                         // 0x4  VERIFIED
    float alphaLevel_8;                         // 0x8  VERIFIED
    uint8_t focusMode_C;                        // 0xC  VERIFIED
    uint8_t focusType_D;                        // 0xD  VERIFIED
    uint8_t _pad_E[0x2];
};
#pragma pack(pop)
BIO4_SIZE(FIL01FREE, 0x10);
