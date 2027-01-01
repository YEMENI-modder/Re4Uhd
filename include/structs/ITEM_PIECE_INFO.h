#pragma once
#include "../bio4_types.h"

// size: 0x58 (from the array step in the machine code)
#pragma pack(push, 1)
struct ITEM_PIECE_INFO
{
    uint16_t item_id_0;                         // 0x0  VERIFIED
    uint8_t _pad_2[0x2];
    uint32_t piece_4;                           // 0x4  GUESS  type not seen
    uint8_t _pad_8[0x48];
    uint32_t model_50;                          // 0x50  LIKELY  enum tagITM_WK
    uint8_t _pad_54[0x4];
};
#pragma pack(pop)
BIO4_SIZE(ITEM_PIECE_INFO, 0x58);
