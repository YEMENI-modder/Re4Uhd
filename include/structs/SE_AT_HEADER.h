#pragma once
#include "../bio4_types.h"

// size: 0x8 (at least, the real end is not known)
#pragma pack(push, 1)
struct SE_AT_HEADER
{
    uint8_t _pad_0[0x6];
    uint16_t num_6;                             // 0x6  GUESS  type not seen
};
#pragma pack(pop)
BIO4_SIZE(SE_AT_HEADER, 0x8);
