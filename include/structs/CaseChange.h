#pragma once
#include "../bio4_types.h"
#include "SWidget.h"

struct ID_UNIT;

// size: 0x30 (from the allocation or memset size)
#pragma pack(push, 1)
struct CaseChange : SWidget
{
    uint32_t field_10;                          // 0x10  GUESS
    struct ID_UNIT *field_14;                   // 0x14  VERIFIED
    struct ID_UNIT *field_18;                   // 0x18  VERIFIED
    uint8_t field_1C;                           // 0x1C  GUESS
    uint8_t _pad_1D[0x3];
    uint32_t func_start_init_20;                // 0x20  GUESS
    uint32_t func_anima_check_24;               // 0x24  GUESS
    uint32_t func_end_init_28;                  // 0x28  GUESS
    uint32_t func_anima_check_2C;               // 0x2C  GUESS
};
#pragma pack(pop)
BIO4_SIZE(CaseChange, 0x30);

// Members without a known offset (virtual functions or plain names):
//   __vftable, dtor
