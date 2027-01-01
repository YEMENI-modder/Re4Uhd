#pragma once
#include "../bio4_types.h"

struct MessageFont;

// size: 0x10 (as tested by re4_tweaks)
#pragma pack(push, 1)
struct MSG_QUE
{
    int16_t pos_X_0;                            // 0x0  LIKELY
    int16_t pos_Y_2;                            // 0x2  LIKELY
    int16_t glyphId_4;                          // 0x4  LIKELY
    uint8_t width_6;                            // 0x6  LIKELY
    uint8_t height_7;                           // 0x7  LIKELY
    uint32_t color_8;                           // 0x8  LIKELY
    struct MessageFont *m_p_font_C;             // 0xC  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(MSG_QUE, 0x10);
