#pragma once
#include "../bio4_types.h"

// size: 0x14 (as tested by re4_tweaks)
#pragma pack(push, 1)
struct CountDown
{
    uint32_t m_state_0;                         // 0x0  LIKELY  same in re4_tweaks
    int8_t m_minute_4;                          // 0x4  VERIFIED  used as int, no room for it
    int8_t m_second_5;                          // 0x5  VERIFIED  used as int, no room for it
    int8_t m_centisecond_6;                     // 0x6  VERIFIED
    uint8_t _pad_7[0x1];
    float m_frame_8;                            // 0x8  VERIFIED
    uint32_t m_warn_frame_C;                    // 0xC  LIKELY  same in re4_tweaks
    uint32_t m_counter_10;                      // 0x10  LIKELY  same in re4_tweaks
};
#pragma pack(pop)
BIO4_SIZE(CountDown, 0x14);
