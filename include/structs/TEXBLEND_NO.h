#pragma once
#include "../bio4_types.h"

// size: 0x4 (at least, the real end is not known)
#pragma pack(push, 1)
struct TEXBLEND_NO
{
    uint8_t src_0;                              // 0x0  GUESS  type not seen
    uint8_t dest_1;                             // 0x1  LIKELY
    uint8_t _pad_2[0x2];
};
#pragma pack(pop)
BIO4_SIZE(TEXBLEND_NO, 0x4);
