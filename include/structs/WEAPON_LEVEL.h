#pragma once
#include "../bio4_types.h"

// size: 0x6 (from the array step in the machine code)
#pragma pack(push, 1)
struct WEAPON_LEVEL
{
    uint16_t id_0;                              // 0x0  GUESS  type not seen
    uint8_t level_2[4];                         // 0x2  VERIFIED  highest level: power, speed, reload, capacity
};
#pragma pack(pop)
BIO4_SIZE(WEAPON_LEVEL, 0x6);
