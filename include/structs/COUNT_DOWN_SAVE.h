#pragma once
#include "../bio4_types.h"

// size: 0x10 (as tested by re4_tweaks)
#pragma pack(push, 1)
struct COUNT_DOWN_SAVE
{
    uint32_t state_0;                           // 0x0  VERIFIED
    float frame_4;                              // 0x4  LIKELY  same in re4_tweaks
    uint8_t disp_8;                             // 0x8  LIKELY  same in re4_tweaks
    uint8_t rev_9;                              // 0x9  LIKELY  same in re4_tweaks
    int16_t time_A;                             // 0xA  VERIFIED
    uint32_t warn_frame_C;                      // 0xC  LIKELY  same in re4_tweaks
};
#pragma pack(pop)
BIO4_SIZE(COUNT_DOWN_SAVE, 0x10);
