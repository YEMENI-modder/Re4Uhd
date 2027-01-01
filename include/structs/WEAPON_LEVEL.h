#pragma once
#include "../bio4_types.h"

// size: 0x4 (at least, the real end is not known)
#pragma pack(push, 1)
struct WEAPON_LEVEL
{
    uint16_t id_0;                              // 0x0  GUESS  type not seen
    uint16_t level_2;                           // 0x2  GUESS  type not seen
};
#pragma pack(pop)
BIO4_SIZE(WEAPON_LEVEL, 0x4);
