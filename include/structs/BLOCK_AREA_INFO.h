#pragma once
#include "../bio4_types.h"

// size: 0x10 (at least, the real end is not known)
#pragma pack(push, 1)
struct BLOCK_AREA_INFO
{
    uint8_t flags_0;                            // 0x0  GUESS
    uint8_t flag_idx_1;                         // 0x1  VERIFIED
    uint8_t _pad_2[0x2];
    uint8_t *field_4;                           // 0x4  LIKELY
    uint8_t _pad_8[0x4];
    uint8_t *field_C;                           // 0xC  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(BLOCK_AREA_INFO, 0x10);
