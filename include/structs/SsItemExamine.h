#pragma once
#include "../bio4_types.h"
#include "SWidget.h"

// size: 0x70 (from the allocation or memset size)
#pragma pack(push, 1)
struct SsItemExamine : SWidget
{
    uint8_t _rno_10;                            // 0x10  VERIFIED
    uint8_t _pad_11[0x5F];
};
#pragma pack(pop)
BIO4_SIZE(SsItemExamine, 0x70);

// Members without a known offset (virtual functions or plain names):
//   __vftable, dtor, init, move
