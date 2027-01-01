#pragma once
#include "../bio4_types.h"

// size: 0x2A (from the array step in the machine code)
#pragma pack(push, 1)
struct LEVEL_PRICE
{
    uint16_t id_0;                              // 0x0  LIKELY
    uint16_t power_2[7];                        // 0x2  GUESS  type not seen
    uint32_t speed_10;                          // 0x10  GUESS  type not seen
    uint8_t _pad_14[0x2];
    int32_t reload_16[5];                       // 0x16  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(LEVEL_PRICE, 0x2A);
