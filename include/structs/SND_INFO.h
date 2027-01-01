#pragma once
#include "../bio4_types.h"

// size: 0x1C4 (at least, the real end is not known)
#pragma pack(push, 1)
struct SND_INFO
{
    uint32_t dpl2_0;                            // 0x0  GUESS  type not seen
    uint8_t _pad_4[0x1C];
    uint32_t stereo_20;                         // 0x20  GUESS  type not seen
    uint8_t _pad_24[0x1C];
    uint32_t offset_tbl_40[32];                 // 0x40  LIKELY
    uint32_t offset_vol_C0[32];                 // 0xC0  LIKELY
    uint32_t offset_pitch_140[32];              // 0x140  GUESS  type not seen
    uint32_t offset_filter_1C0;                 // 0x1C0  GUESS  type not seen
};
#pragma pack(pop)
BIO4_SIZE(SND_INFO, 0x1C4);
