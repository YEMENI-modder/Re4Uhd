#pragma once
#include "../bio4_types.h"
#include "SWidget.h"

// size: 0x14 (from the allocation or memset size)
#pragma pack(push, 1)
struct PieceCombine : SWidget
{
    uint32_t field_10;                          // 0x10  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(PieceCombine, 0x14);

// Members without a known offset (virtual functions or plain names):
//   __vftable, dtor, quit
