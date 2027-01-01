#pragma once
#include "../bio4_types.h"
#include "SWidget.h"

// size: 0x14 (from the allocation or memset size)
#pragma pack(push, 1)
struct MapZoomOut : SWidget
{
    uint8_t field_10;                           // 0x10  VERIFIED
    uint8_t _pad_11[0x3];
};
#pragma pack(pop)
BIO4_SIZE(MapZoomOut, 0x14);

// Members without a known offset (virtual functions or plain names):
//   __vftable, dtor, quit
