#pragma once
#include "../bio4_types.h"
#include "SWidget.h"

// size: 0x24 (from the allocation or memset size)
#pragma pack(push, 1)
struct SsCapMain : SWidget
{
    uint32_t unk_10;                            // 0x10  MACHINE  no name in the listing
    uint32_t unk_14;                            // 0x14  MACHINE  no name in the listing
    uint32_t unk_18;                            // 0x18  MACHINE  no name in the listing
    uint32_t unk_1C;                            // 0x1C  MACHINE  no name in the listing
    uint32_t field_20;                          // 0x20  GUESS
};
#pragma pack(pop)
BIO4_SIZE(SsCapMain, 0x24);

// Members without a known offset (virtual functions or plain names):
//   __vftable, dword10, dword14, dword18, dword1C
