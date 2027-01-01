#pragma once
#include "../bio4_types.h"

// size: 0x14 (at least, the real end is not known)
#pragma pack(push, 1)
struct MERCHANT_INFO
{
    uint8_t _pad_0[0x7];
    int8_t shift_Buyup_7;                       // 0x7  LIKELY
    uint32_t threshold_8;                       // 0x8  GUESS  type not seen
    uint8_t point_Low_C;                        // 0xC  GUESS  type not seen
    uint8_t point_High_D;                       // 0xD  GUESS  type not seen
    uint8_t m_off_ratio_first_E;                // 0xE  GUESS  type not seen
    int8_t m_off_ratio_good_F;                  // 0xF  LIKELY
    int8_t m_off_ratio_normal_10;               // 0x10  LIKELY
    int8_t m_off_ratio_bad_11;                  // 0x11  LIKELY
    uint8_t _pad_12[0x2];
};
#pragma pack(pop)
BIO4_SIZE(MERCHANT_INFO, 0x14);
