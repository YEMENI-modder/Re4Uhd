#pragma once
#include "../bio4_types.h"

// size: 0x30 (at least, the real end is not known)
#pragma pack(push, 1)
struct AREA_HIT_DATA
{
    uint8_t be_flag_0;                          // 0x0  GUESS
    uint8_t type_1;                             // 0x1  VERIFIED
    uint16_t pad_2;                             // 0x2  GUESS
    float xz4_4;                                // 0x4  VERIFIED  enum AREA_XZ4; also cylinder_4, eye_trigger_4
    float unk_8;                                // 0x8  MACHINE  no name in the listing
    float unk_C;                                // 0xC  MACHINE  no name in the listing
    float unk_10;                               // 0x10  MACHINE  no name in the listing
    float unk_14;                               // 0x14  MACHINE  no name in the listing
    float unk_18;                               // 0x18  MACHINE  no name in the listing
    float unk_1C;                               // 0x1C  MACHINE  no name in the listing
    float unk_20;                               // 0x20  MACHINE  no name in the listing
    float unk_24;                               // 0x24  MACHINE  no name in the listing
    float unk_28;                               // 0x28  MACHINE  no name in the listing
    float unk_2C;                               // 0x2C  MACHINE  no name in the listing
};
#pragma pack(pop)
BIO4_SIZE(AREA_HIT_DATA, 0x30);
