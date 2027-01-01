#pragma once
#include "../bio4_types.h"

// size: 0xC (at least, the real end is not known)
#pragma pack(push, 1)
struct TEST_flagEdit
{
    int16_t id_0;                               // 0x0  VERIFIED
    int16_t flag_bit_2;                         // 0x2  VERIFIED
    uint16_t r_no_0_4;                          // 0x4  GUESS
    uint8_t _pad_6[0x2];
    uint32_t stopflag_8;                        // 0x8  GUESS  type not seen
};
#pragma pack(pop)
BIO4_SIZE(TEST_flagEdit, 0xC);
