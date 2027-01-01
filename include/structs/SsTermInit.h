#pragma once
#include "../bio4_types.h"
#include "SWidget.h"

// size: 0x18 (from the allocation or memset size)
#pragma pack(push, 1)
struct SsTermInit : SWidget
{
    uint8_t _pad_10[0x4];
    uint32_t _rno_14;                           // 0x14  GUESS
};
#pragma pack(pop)
BIO4_SIZE(SsTermInit, 0x18);

// Members without a known offset (virtual functions or plain names):
//   __vftable, quit
