#pragma once
#include "../bio4_types.h"

// size: 0x10 (from the array step in the machine code)
#pragma pack(push, 1)
struct SND_RBLK
{
    uint32_t rit_num_0;                         // 0x0  GUESS  type not seen
    uint32_t rit_adrs_4;                        // 0x4  GUESS  type not seen
    uint32_t sbh_adrs_8;                        // 0x8  GUESS  type not seen
    uint8_t _pad_C[0x4];
};
#pragma pack(pop)
BIO4_SIZE(SND_RBLK, 0x10);
