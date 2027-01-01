#pragma once
#include "../bio4_types.h"

// size: 0x8 (at least, the real end is not known)
#pragma pack(push, 1)
struct cR51ECountDown
{
    uint8_t CountStarted_0;                     // 0x0  GUESS
    uint8_t _pad_1[0x3];
    uint32_t field_4;                           // 0x4  GUESS
};
#pragma pack(pop)
BIO4_SIZE(cR51ECountDown, 0x8);
