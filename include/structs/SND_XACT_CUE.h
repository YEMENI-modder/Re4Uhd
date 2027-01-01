#pragma once
#include "../bio4_types.h"

// size: 0x18 (at least, the real end is not known)
#pragma pack(push, 1)
struct SND_XACT_CUE
{
    uint32_t work_id_mb_0;                      // 0x0  VERIFIED
    uint16_t blk_no_mb_4;                       // 0x4  VERIFIED
    uint8_t _pad_6[0x2];
    void *Cue_8;                                // 0x8  VERIFIED
    uint32_t field_C;                           // 0xC  GUESS
    uint16_t snd_id_mb_10;                      // 0x10  VERIFIED
    uint8_t _pad_12[0x2];
    uint32_t field_14;                          // 0x14  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(SND_XACT_CUE, 0x18);
