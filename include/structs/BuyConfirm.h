#pragma once
#include "../bio4_types.h"
#include "SWidget.h"

// size: 0x18 (from the allocation or memset size)
#pragma pack(push, 1)
struct BuyConfirm : SWidget
{
    uint32_t field_10;                          // 0x10  GUESS  type not seen
    uint32_t msgtbl_no_14;                      // 0x14  GUESS
};
#pragma pack(pop)
BIO4_SIZE(BuyConfirm, 0x18);

// Members without a known offset (virtual functions or plain names):
//   __vftable, quit
