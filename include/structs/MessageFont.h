#pragma once
#include "../bio4_types.h"

struct TEXPalette;

// size: 0xDC (at least, the real end is not known)
#pragma pack(push, 1)
struct MessageFont
{
    uint32_t be_flag_0;                         // 0x0  GUESS
    struct TEXPalette *m_tpl_4;                 // 0x4  VERIFIED
    uint8_t _pad_8[0xC8];
    int32_t p_font_size_D0;                     // 0xD0  VERIFIED
    uint16_t m_tex_w_D4;                        // 0xD4  GUESS  used as int, no room for it
    uint16_t m_tex_h_D6;                        // 0xD6  GUESS  used as int, no room for it
    uint8_t m_char_w_D8;                        // 0xD8  GUESS  used as int16_t, no room for it
    int16_t m_char_h_D9;                        // 0xD9  LIKELY
    uint8_t _pad_DB[0x1];
};
#pragma pack(pop)
BIO4_SIZE(MessageFont, 0xDC);

// Members without a known offset (virtual functions or plain names):
//   m_mTex
