#pragma once
#include "../bio4_types.h"

// size: 0x18 (at least, the real end is not known)
#pragma pack(push, 1)
struct OptionScreen
{
    int8_t _rno0_0;                             // 0x0  GUESS
    uint8_t _rno1_1;                            // 0x1  GUESS
    int8_t _rno2_2;                             // 0x2  LIKELY
    int8_t _rno3_3;                             // 0x3  LIKELY
    uint8_t unk_4[4];                           // 0x4  LIKELY
    uint32_t _type_8;                           // 0x8  VERIFIED
    uint32_t _msg_attr_C;                       // 0xC  GUESS
    uint8_t _pad_10[0x5];
    uint8_t _font_type_15;                      // 0x15  GUESS
    uint8_t _pad_16[0x2];
};
#pragma pack(pop)
BIO4_SIZE(OptionScreen, 0x18);
