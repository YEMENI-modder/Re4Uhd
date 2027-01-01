#pragma once
#include "../bio4_types.h"

struct HERMITE_1_POINT;

// size: 0x14 (from the array step in the machine code)
#pragma pack(push, 1)
struct HERMITE_1_PTR
{
    int32_t nPoint_0;                           // 0x0  VERIFIED
    struct HERMITE_1_POINT *Point_4;            // 0x4  VERIFIED
    uint8_t _pad_8[0xC];
};
#pragma pack(pop)
BIO4_SIZE(HERMITE_1_PTR, 0x14);
