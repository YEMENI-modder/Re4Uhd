#pragma once
#include "../bio4_types.h"

// size: 0x6 (from the array step in the machine code)
#pragma pack(push, 1)
struct ITEM_COMBINATION
{
    uint16_t item0_id_0;                        // 0x0  GUESS  type not seen
    uint16_t item1_id_2;                        // 0x2  GUESS  type not seen
    uint16_t result_item_id_4;                  // 0x4  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(ITEM_COMBINATION, 0x6);
