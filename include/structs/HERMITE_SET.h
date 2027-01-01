#pragma once
#include "../bio4_types.h"

// size: 0x14 (at least, the real end is not known)
#pragma pack(push, 1)
struct HERMITE_SET
{
    float frameCurrent_0;                       // 0x0  VERIFIED
    float Frame_max_4;                          // 0x4  GUESS
    uint8_t Attr_8;                             // 0x8  VERIFIED
    uint8_t _pad_9[0x3];
    uint8_t Data_fmt_C;                         // 0xC  VERIFIED
    uint8_t _pad_D[0x3];
    uint16_t *pData_10;                         // 0x10  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(HERMITE_SET, 0x14);
