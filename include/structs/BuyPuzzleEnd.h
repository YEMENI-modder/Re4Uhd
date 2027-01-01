#pragma once
#include "../bio4_types.h"
#include "SWidget.h"

// size: 0x14 (from the allocation or memset size)
#pragma pack(push, 1)
struct BuyPuzzleEnd : SWidget
{
    uint8_t _pad_10[0x4];
};
#pragma pack(pop)
BIO4_SIZE(BuyPuzzleEnd, 0x14);

// Members without a known offset (virtual functions or plain names):
//   __vftable, quit
