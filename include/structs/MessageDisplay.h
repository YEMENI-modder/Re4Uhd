#pragma once
#include "../bio4_types.h"
#include "SWidget.h"

// size: 0x1C (from the allocation or memset size)
#pragma pack(push, 1)
struct MessageDisplay : SWidget
{
    uint8_t field_10;                           // 0x10  VERIFIED  used as int, no room for it
    uint8_t field_11;                           // 0x11  VERIFIED
    uint8_t _pad_12[0x2];
    int16_t unk_14;                             // 0x14  MACHINE  no name in the listing
    int16_t unk_16;                             // 0x16  MACHINE  no name in the listing
    uint32_t field_18;                          // 0x18  GUESS
};
#pragma pack(pop)
BIO4_SIZE(MessageDisplay, 0x1C);

// Members without a known offset (virtual functions or plain names):
//   __vftable, byte12, quit, word14, word16
