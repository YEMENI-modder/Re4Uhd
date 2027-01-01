#pragma once
#include "../bio4_types.h"
#include "SWidget.h"

// size: 0x14 (from the allocation or memset size)
#pragma pack(push, 1)
struct SellItemNum : SWidget
{
    uint8_t field_10;                           // 0x10  GUESS
    uint8_t _pad_11[0x1];
    uint16_t field_12;                          // 0x12  GUESS  type not seen
};
#pragma pack(pop)
BIO4_SIZE(SellItemNum, 0x14);

// Members without a known offset (virtual functions or plain names):
//   __vftable, quit
