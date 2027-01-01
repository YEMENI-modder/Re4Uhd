#pragma once
#include "../bio4_types.h"
#include "SWidget.h"

// size: 0x2C (from the allocation or memset size)
#pragma pack(push, 1)
struct SsFileMain : SWidget
{
    uint32_t unk_10;                            // 0x10  MACHINE  no name in the listing
    uint32_t unk_14;                            // 0x14  MACHINE  no name in the listing
    uint32_t unk_18;                            // 0x18  MACHINE  no name in the listing
    uint32_t unk_1C;                            // 0x1C  MACHINE  no name in the listing
    uint32_t unk_20;                            // 0x20  MACHINE  no name in the listing
    uint32_t unk_24;                            // 0x24  MACHINE  no name in the listing
    uint32_t field_28;                          // 0x28  GUESS
};
#pragma pack(pop)
BIO4_SIZE(SsFileMain, 0x2C);

// Members without a known offset (virtual functions or plain names):
//   __vftable, dword10, dword14, dword18, dword1C, dword20, dword24
