#pragma once
#include "../bio4_types.h"

// size: 0x184 (at least, the real end is not known)
#pragma pack(push, 1)
struct SND_EFX
{
    uint32_t be_flag_0;                         // 0x0  GUESS  type not seen
    int16_t efx_type_4;                         // 0x4  LIKELY
    uint8_t _pad_6[0xEA];
    uint32_t rev_std_F0;                        // 0xF0  GUESS  type not seen
    uint8_t _pad_F4[0x5C];
    uint32_t rev_hi_150;                        // 0x150  GUESS  type not seen
    uint8_t _pad_154[0x2C];
    uint32_t rev_dpl2_180;                      // 0x180  GUESS  type not seen
};
#pragma pack(pop)
BIO4_SIZE(SND_EFX, 0x184);
