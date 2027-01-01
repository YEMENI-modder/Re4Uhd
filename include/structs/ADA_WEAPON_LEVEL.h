#pragma once
#include "../bio4_types.h"

// size: 0x27 (from the array step in the machine code)
#pragma pack(push, 1)
struct ADA_WEAPON_LEVEL
{
    uint8_t _pad_0[0x2];
    uint8_t power_2;                            // 0x2  GUESS  used as int, no room for it
    uint8_t speed_3;                            // 0x3  GUESS  used as int, no room for it
    uint8_t reload_4;                           // 0x4  GUESS  used as int, no room for it
    int32_t bullet_5;                           // 0x5  LIKELY
    uint8_t _pad_9[0x1E];
};
#pragma pack(pop)
BIO4_SIZE(ADA_WEAPON_LEVEL, 0x27);
