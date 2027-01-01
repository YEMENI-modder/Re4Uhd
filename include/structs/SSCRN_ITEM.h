#pragma once
#include "../bio4_types.h"

// size: 0x9 (from the allocation or memset size)
#pragma pack(push, 1)
struct SSCRN_ITEM
{
    uint8_t _pad_0[0x1];
    int8_t row_no_1;                            // 0x1  LIKELY
    char item_no_2[2];                          // 0x2  LIKELY
    int8_t item_src_4[2];                       // 0x4  LIKELY
    uint8_t item_dst_6[3];                      // 0x6  GUESS  used as int, no room for it
};
#pragma pack(pop)
BIO4_SIZE(SSCRN_ITEM, 0x9);
