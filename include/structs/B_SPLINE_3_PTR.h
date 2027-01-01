#pragma once
#include "../bio4_types.h"

// size: 0xC (at least, the real end is not known)
#pragma pack(push, 1)
struct B_SPLINE_3_PTR
{
    int32_t Order_0;                            // 0x0  VERIFIED
    int32_t nPoint_4;                           // 0x4  VERIFIED
    float *alpha_8;                             // 0x8  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(B_SPLINE_3_PTR, 0xC);
