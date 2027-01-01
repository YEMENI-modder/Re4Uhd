#pragma once
#include "../bio4_types.h"
#include "SWidget.h"

// size: 0x30 (from the allocation or memset size)
#pragma pack(push, 1)
struct ShopTopMenu : SWidget
{
    int8_t unk_10;                              // 0x10  MACHINE  no name in the listing
    char field_11;                              // 0x11  VERIFIED
    uint8_t _pad_12[0x6];
    uint32_t field_18[5];                       // 0x18  VERIFIED
    uint32_t field_2C;                          // 0x2C  GUESS
};
#pragma pack(pop)
BIO4_SIZE(ShopTopMenu, 0x30);

// Members without a known offset (virtual functions or plain names):
//   __vftable, byte10, byte12, dword14, dword24, dword28, init, move
