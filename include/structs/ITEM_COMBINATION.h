#pragma once
#include "../bio4_types.h"

// size: 0x8 (at least, the real end is not known)
#pragma pack(push, 1)
struct ITEM_COMBINATION
{
    uint16_t item0_id_0;                        // 0x0  GUESS  type not seen
    uint16_t item1_id_2;                        // 0x2  GUESS  type not seen
    uint32_t result_item_id_4;                  // 0x4  GUESS  type not seen
};
#pragma pack(pop)
BIO4_SIZE(ITEM_COMBINATION, 0x8);
