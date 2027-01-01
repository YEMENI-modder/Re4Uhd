#pragma once
#include "../bio4_types.h"

// size: 0x8 (at least, the real end is not known)
#pragma pack(push, 1)
struct MessageControl_p_layout
{
    uint8_t font_w_0;                           // 0x0  GUESS  type not seen
    int8_t font_h_1;                            // 0x1  LIKELY
    uint16_t font_gap_2;                        // 0x2  GUESS  type not seen
    uint32_t line_gap_4;                        // 0x4  GUESS  type not seen
};
#pragma pack(pop)
BIO4_SIZE(MessageControl_p_layout, 0x8);
