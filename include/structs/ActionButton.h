#pragma once
#include "../bio4_types.h"

// size: 0x7 (as tested by re4_tweaks)
#pragma pack(push, 1)
struct ActionButton
{
    uint8_t m_disp_flag_0;                      // 0x0  VERIFIED
    uint8_t m_disp_flag_old_1;                  // 0x1  LIKELY  same in re4_tweaks
    uint8_t byte_2;                             // 0x2  VERIFIED
    uint8_t unk_3;                              // 0x3  MACHINE  no name in the listing
    uint8_t byte_4;                             // 0x4  VERIFIED
    uint8_t _pad_5[0x1];
    uint8_t unk_6;                              // 0x6  MACHINE  no name in the listing
};
#pragma pack(pop)
BIO4_SIZE(ActionButton, 0x7);

// Members without a known offset (virtual functions or plain names):
//   byte_2_old, byte_4_old
