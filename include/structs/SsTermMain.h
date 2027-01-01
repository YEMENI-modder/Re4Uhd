#pragma once
#include "../bio4_types.h"
#include "SWidget.h"

// size: 0x94 (from the allocation or memset size)
#pragma pack(push, 1)
struct SsTermMain : SWidget
{
    uint32_t _rno_10;                           // 0x10  GUESS
    uint8_t _motion_set_14;                     // 0x14  GUESS
    uint8_t _motion_cancel_15;                  // 0x15  GUESS  type not seen
    uint8_t _pad_16[0x2];
    int32_t field_snd_related_18;               // 0x18  VERIFIED
    uint32_t Ope_1C;                            // 0x1C  GUESS
    uint32_t unk_20;                            // 0x20  MACHINE  no name in the listing
    uint8_t _pad_24[0x4];
    uint32_t unk_28;                            // 0x28  MACHINE  no name in the listing
    uint32_t unk_2C;                            // 0x2C  MACHINE  no name in the listing
    float unk_30;                               // 0x30  MACHINE  no name in the listing
    uint32_t unk_34;                            // 0x34  MACHINE  no name in the listing
    uint8_t _pad_38[0x4];
    uint32_t unk_3C;                            // 0x3C  MACHINE  no name in the listing
    uint32_t unk_40;                            // 0x40  MACHINE  no name in the listing
    uint32_t unk_44;                            // 0x44  MACHINE  no name in the listing
    uint8_t _pad_48[0x8];
    uint8_t unk_50;                             // 0x50  MACHINE  no name in the listing
    uint8_t _pad_51[0x43];
};
#pragma pack(pop)
BIO4_SIZE(SsTermMain, 0x94);

// Members without a known offset (virtual functions or plain names):
//   __vftable, quit
