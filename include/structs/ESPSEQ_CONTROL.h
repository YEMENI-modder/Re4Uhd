#pragma once
#include "../bio4_types.h"

// size: 0x1C (at least, the real end is not known)
#pragma pack(push, 1)
struct ESPSEQ_CONTROL
{
    uint8_t flags_0;                            // 0x0  GUESS
    uint8_t unk_1;                              // 0x1  MACHINE  no name in the listing
    uint8_t unk_2;                              // 0x2  MACHINE  no name in the listing
    uint8_t _pad_3[0x1];
    Vec field_4;                                // 0x4  VERIFIED
    float field_10;                             // 0x10  GUESS
    float field_14;                             // 0x14  GUESS
    uint8_t color_R_18;                         // 0x18  VERIFIED
    uint8_t color_G_19;                         // 0x19  VERIFIED
    uint8_t color_B_1A;                         // 0x1A  VERIFIED
    uint8_t color_A_1B;                         // 0x1B  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(ESPSEQ_CONTROL, 0x1C);
