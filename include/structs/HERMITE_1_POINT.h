#pragma once
#include "../bio4_types.h"

// size: 0x10 (at least, the real end is not known)
#pragma pack(push, 1)
struct HERMITE_1_POINT
{
    float T_0;                                  // 0x0  VERIFIED
    float Q_4;                                  // 0x4  GUESS
    float *dQ_8;                                // 0x8  VERIFIED
    float unk_C;                                // 0xC  MACHINE  no name in the listing
};
#pragma pack(pop)
BIO4_SIZE(HERMITE_1_POINT, 0x10);
