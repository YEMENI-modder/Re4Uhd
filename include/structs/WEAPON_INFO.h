#pragma once
#include "../bio4_types.h"

// size: 0x16 (from the array step in the machine code)
#pragma pack(push, 1)
struct WEAPON_INFO
{
    uint16_t weapon_id_0;                       // 0x0  LIKELY  enum ITEM_ID
    uint8_t bullet_type_2;                      // 0x2  GUESS  type not seen
    uint8_t weapon_no_3;                        // 0x3  LIKELY
    uint16_t weapon_type_4;                     // 0x4  GUESS  type not seen
    uint16_t bullet_id_6;                       // 0x6  GUESS  type not seen
    uint8_t _pad_8[0xE];
};
#pragma pack(pop)
BIO4_SIZE(WEAPON_INFO, 0x16);
