#pragma once
#include "../bio4_types.h"

// size: 0x8 (from the allocation or memset size)
#pragma pack(push, 1)
struct R108_WORK_mb
{
    uint8_t bgm_playing_0;                      // 0x0  GUESS
    uint8_t _pad_1[0x3];
    uint32_t bgm_SndHandleId_4;                 // 0x4  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(R108_WORK_mb, 0x8);
