#pragma once
#include "../bio4_types.h"

// size: 0x8 (at least, the real end is not known)
#pragma pack(push, 1)
struct CINE_WORK
{
    uint8_t rno0_0;                             // 0x0  GUESS
    uint8_t alpha_1;                            // 0x1  VERIFIED
    int8_t old_flag_2;                          // 0x2  VERIFIED
    uint8_t _pad_3[0x1];
    float timer0_4;                             // 0x4  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(CINE_WORK, 0x8);
