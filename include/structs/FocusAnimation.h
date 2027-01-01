#pragma once
#include "../bio4_types.h"

// size: 0x10 (at least, the real end is not known)
#pragma pack(push, 1)
struct FocusAnimation
{
    uint8_t m_anim_on_0;                        // 0x0  GUESS
    uint8_t _pad_1[0x3];
    int32_t m_counter_4;                        // 0x4  VERIFIED
    float m_focus_frame_8;                      // 0x8  VERIFIED
    uint8_t m_alpha_max_C;                      // 0xC  VERIFIED
    uint8_t _pad_D[0x3];
};
#pragma pack(pop)
BIO4_SIZE(FocusAnimation, 0x10);
