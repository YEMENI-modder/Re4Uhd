#pragma once
#include "../bio4_types.h"

// size: 0x6 (as tested by re4_tweaks)
#pragma pack(push, 1)
struct ITEM_INFO
{
    uint16_t id_0;                              // 0x0  GUESS  type not seen
    uint8_t type_2;                             // 0x2  GUESS
    uint8_t defNum_3;                           // 0x3  VERIFIED  used as uint32_t, no room for it
    uint16_t maxNum_4;                          // 0x4  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(ITEM_INFO, 0x6);
