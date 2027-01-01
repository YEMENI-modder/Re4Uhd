#pragma once
#include "../bio4_types.h"

// size: 0x20 (from the array step in the machine code)
#pragma pack(push, 1)
struct SND_IBLK
{
    uint32_t sit_num_0;                         // 0x0  GUESS  type not seen
    void *sit_adrs_4;                           // 0x4  LIKELY
    uint32_t wt_adrs_8;                         // 0x8  VERIFIED
    uint32_t seq_adrs_C;                        // 0xC  GUESS
    uint32_t pcm_adrs_10;                       // 0x10  GUESS
    uint8_t _pad_14[0xC];
};
#pragma pack(pop)
BIO4_SIZE(SND_IBLK, 0x20);
