#pragma once
#include "../bio4_types.h"

// size: 0xE (as tested by re4_tweaks)
#pragma pack(push, 1)
struct cItem
{
    uint16_t id_0;                              // 0x0  VERIFIED  enum ITEM_ID
    uint16_t num_2;                             // 0x2  VERIFIED
    uint8_t be_flag_4;                          // 0x4  LIKELY  same in re4_tweaks
    uint8_t chr_5;                              // 0x5  LIKELY  same in re4_tweaks
    uint16_t weapon_6[2];                       // 0x6  LIKELY
    uint8_t pos_x_A;                            // 0xA  GUESS
    uint8_t pos_y_B;                            // 0xB  GUESS  type not seen
    uint8_t orientation_C;                      // 0xC  GUESS  type not seen
    uint8_t onboard_D;                          // 0xD  LIKELY  type not seen; same in re4_tweaks
};
#pragma pack(pop)
BIO4_SIZE(cItem, 0xE);
