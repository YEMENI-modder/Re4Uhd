#pragma once
#include "../bio4_types.h"

// size: 0xC (from the allocation or memset size)
#pragma pack(push, 1)
struct cPlWaist
{
    uint8_t _pad_0[0x4];
    float field_4;                              // 0x4  VERIFIED
    uint8_t _pad_8[0x4];
};
#pragma pack(pop)
BIO4_SIZE(cPlWaist, 0xC);
