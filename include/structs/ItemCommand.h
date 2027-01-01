#pragma once
#include "../bio4_types.h"
#include "SWidget.h"

// size: 0x9C (from the allocation or memset size)
#pragma pack(push, 1)
struct ItemCommand : SWidget
{
    uint8_t _pad_10[0x40];
    uint32_t field_50[17];                      // 0x50  VERIFIED
    uint8_t field_94;                           // 0x94  LIKELY
    uint8_t field_95;                           // 0x95  GUESS
    char field_96;                              // 0x96  LIKELY
    uint8_t _pad_97[0x5];
};
#pragma pack(pop)
BIO4_SIZE(ItemCommand, 0x9C);

// Members without a known offset (virtual functions or plain names):
//   __vftable, dtor, dword10, dword90, dword98, pbyte20, quit
