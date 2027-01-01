#pragma once
#include "../bio4_types.h"
#include "TEXBLEND_NO.h"

// size: 0x8 (at least, the real end is not known)
#pragma pack(push, 1)
struct TEXBLEND_TBL
{
    uint8_t num_0;                              // 0x0  GUESS  used as int, no room for it
    uint8_t type_1;                             // 0x1  GUESS  type not seen
    uint8_t _pad_2[0x2];
    struct TEXBLEND_NO ptn_4;                   // 0x4  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(TEXBLEND_TBL, 0x8);
