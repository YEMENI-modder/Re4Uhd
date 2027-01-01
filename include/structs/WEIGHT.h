#pragma once
#include "../bio4_types.h"

// size: 0x1C (at least, the real end is not known)
#pragma pack(push, 1)
struct WEIGHT
{
    uint8_t _pad_0[0x3];
    uint8_t num_3;                              // 0x3  VERIFIED  used as int, no room for it
    uint8_t wht_4;                              // 0x4  LIKELY
    uint8_t _pad_5[0x6];
    uint8_t unk_B;                              // 0xB  MACHINE  no name in the listing
    uint8_t _pad_C[0x7];
    uint8_t unk_13;                             // 0x13  MACHINE  no name in the listing
    uint8_t _pad_14[0x7];
    uint8_t unk_1B;                             // 0x1B  MACHINE  no name in the listing
};
#pragma pack(pop)
BIO4_SIZE(WEIGHT, 0x1C);
