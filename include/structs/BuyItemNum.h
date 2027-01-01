#pragma once
#include "../bio4_types.h"
#include "SWidget.h"

// size: 0x20 (from the allocation or memset size)
#pragma pack(push, 1)
struct BuyItemNum : SWidget
{
    uint32_t field_10;                          // 0x10  VERIFIED
    int16_t stockNum_14;                        // 0x14  VERIFIED
    int8_t field_16;                            // 0x16  VERIFIED  used as int, no room for it
    uint8_t _pad_17[0x1];
    uint32_t field_18;                          // 0x18  GUESS  type not seen
    uint32_t msgtbl_no_1C;                      // 0x1C  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(BuyItemNum, 0x20);

// Members without a known offset (virtual functions or plain names):
//   __vftable, quit
