#pragma once
#include "../bio4_types.h"

// size: 0x1C (at least, the real end is not known)
#pragma pack(push, 1)
struct EvpFade
{
    uint8_t _pad_0[0x10];
    uint32_t Flag_10;                           // 0x10  GUESS  type not seen
    uint8_t _pad_14[0x4];
    int32_t Timer_18;                           // 0x18  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(EvpFade, 0x1C);
