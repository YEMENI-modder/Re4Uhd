#pragma once
#include "../bio4_types.h"
#include "cEmWrap.h"

// size: 0x18 (from the allocation or memset size)
#pragma pack(push, 1)
struct R118_WORK_mb
{
    uint8_t bgm_playing_0;                      // 0x0  GUESS
    uint8_t _pad_1[0x3];
    struct cEmWrap emWrap_4;                    // 0x4  LIKELY
    uint32_t SndHandleId_execShowView_10;       // 0x10  VERIFIED
    uint32_t SndHandleId_AshleyVoice_14;        // 0x14  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(R118_WORK_mb, 0x18);
