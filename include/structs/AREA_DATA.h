#pragma once
#include "../bio4_types.h"

// size: 0x30 (as tested by re4_tweaks)
#pragma pack(push, 1)
struct AREA_DATA
{
    uint8_t Be_flag_0;                          // 0x0  LIKELY  type not seen; same in re4_tweaks
    int8_t No_1;                                // 0x1  LIKELY
    int8_t Suffix_2;                            // 0x2  LIKELY
    uint8_t Attr_3;                             // 0x3  LIKELY
    uint32_t Dir_4;                             // 0x4  GUESS  type not seen
    uint32_t Type_char_8;                       // 0x8  GUESS  type not seen
    uint8_t _pad_C[0x14];
    uint32_t Height_20;                         // 0x20  GUESS  type not seen
    float Y_24;                                 // 0x24  GUESS
    int32_t nVer_28;                            // 0x28  LIKELY
    Vec *pVer_2C;                               // 0x2C  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(AREA_DATA, 0x30);
