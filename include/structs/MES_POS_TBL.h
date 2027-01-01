#pragma once
#include "../bio4_types.h"

// size: 0x8 (at least, the real end is not known)
#pragma pack(push, 1)
struct MES_POS_TBL
{
    uint16_t x_0;                               // 0x0  GUESS  type not seen
    int16_t y_2;                                // 0x2  LIKELY
    int32_t mes_no_4;                           // 0x4  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(MES_POS_TBL, 0x8);
