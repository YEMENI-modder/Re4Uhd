#pragma once
#include "../bio4_types.h"

// size: 0x8 (at least, the real end is not known)
#pragma pack(push, 1)
struct CALL_EXCLUDE
{
    uint16_t be_flag_0;                         // 0x0  GUESS  type not seen
    uint8_t id_2;                               // 0x2  LIKELY
    uint8_t _pad_3[0x1];
    uint16_t interval_4;                        // 0x4  GUESS  type not seen
    uint16_t call_no_6;                         // 0x6  GUESS  type not seen
};
#pragma pack(pop)
BIO4_SIZE(CALL_EXCLUDE, 0x8);
