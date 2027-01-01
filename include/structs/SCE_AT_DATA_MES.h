#pragma once
#include "../bio4_types.h"

// size: 0xC (at least, the real end is not known)
#pragma pack(push, 1)
struct SCE_AT_DATA_MES
{
    uint16_t mes_type_0;                        // 0x0  GUESS
    int16_t mes_no_2;                           // 0x2  VERIFIED
    uint8_t cam_no_4;                           // 0x4  GUESS
    uint8_t se_type_5;                          // 0x5  GUESS
    uint16_t se_no_6;                           // 0x6  VERIFIED
    uint8_t attr_8;                             // 0x8  VERIFIED  enum UP_CUT_ATTR
    uint8_t _pad_9[0x3];
};
#pragma pack(pop)
BIO4_SIZE(SCE_AT_DATA_MES, 0xC);
