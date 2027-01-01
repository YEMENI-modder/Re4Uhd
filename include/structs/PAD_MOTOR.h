#pragma once
#include "../bio4_types.h"

// size: 0x10 (as tested by re4_tweaks)
#pragma pack(push, 1)
struct PAD_MOTOR
{
    uint16_t flag_0;                            // 0x0  LIKELY  used as uint32_t, no room for it; same in re4_tweaks
    uint16_t delay_2;                           // 0x2  LIKELY  used as uint32_t, no room for it; same in re4_tweaks
    int16_t time_4;                             // 0x4  LIKELY
    uint8_t _pad_6[0x2];
    uint32_t level_8;                           // 0x8  GUESS  type not seen
    int32_t fade_C;                             // 0xC  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(PAD_MOTOR, 0x10);
