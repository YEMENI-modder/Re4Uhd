#pragma once
#include "../bio4_types.h"

// size: 0x14 (from the allocation or memset size)
#pragma pack(push, 1)
struct R400_WORK_mb
{
    uint32_t field_0;                           // 0x0  VERIFIED
    uint8_t _pad_4[0x4];
    uint32_t field_8;                           // 0x8  VERIFIED
    uint32_t field_C;                           // 0xC  GUESS
    uint32_t field_10;                          // 0x10  GUESS
};
#pragma pack(pop)
BIO4_SIZE(R400_WORK_mb, 0x14);
