#pragma once
#include "../bio4_types.h"
#include "SWidget.h"

// size: 0x20 (from the allocation or memset size)
#pragma pack(push, 1)
struct LvUpConfirm : SWidget
{
    uint8_t unk_10;                             // 0x10  MACHINE  no name in the listing
    uint8_t unk_11;                             // 0x11  MACHINE  no name in the listing
    uint8_t unk_12;                             // 0x12  MACHINE  no name in the listing
    uint8_t unk_13;                             // 0x13  MACHINE  no name in the listing
    uint8_t unk_14;                             // 0x14  MACHINE  no name in the listing
    uint8_t unk_15;                             // 0x15  MACHINE  no name in the listing
    uint8_t unk_16;                             // 0x16  MACHINE  no name in the listing
    uint8_t unk_17;                             // 0x17  MACHINE  no name in the listing
    uint32_t field_18;                          // 0x18  GUESS  type not seen
    int32_t msgtbl_no_1C;                       // 0x1C  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(LvUpConfirm, 0x20);

// Members without a known offset (virtual functions or plain names):
//   __vftable, char10, char11, char12, char13, char14, char15, char16, char17, quit
