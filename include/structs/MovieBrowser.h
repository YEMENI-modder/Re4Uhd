#pragma once
#include "../bio4_types.h"

// size: 0x20 (from the allocation or memset size)
#pragma pack(push, 1)
struct MovieBrowser
{
    uint32_t id51f_dat_DataPtr_0;               // 0x0  VERIFIED
    uint32_t r_no0_4;                           // 0x4  GUESS
    uint32_t field_8;                           // 0x8  VERIFIED
    uint32_t unk_C;                             // 0xC  MACHINE  no name in the listing
    int32_t field_10;                           // 0x10  VERIFIED
    int32_t field_14;                           // 0x14  VERIFIED
    uint32_t field_18;                          // 0x18  VERIFIED
    uint8_t field_1C;                           // 0x1C  GUESS
    uint8_t _pad_1D[0x3];
};
#pragma pack(pop)
BIO4_SIZE(MovieBrowser, 0x20);

// Members without a known offset (virtual functions or plain names):
//   MovieNum
