#pragma once
#include "../bio4_types.h"

struct ID_UNIT;

// size: 0x10 (as tested by re4_tweaks)
#pragma pack(push, 1)
struct IdScope
{
    uint32_t unk_0;                             // 0x0  MACHINE  no name in the listing
    struct ID_UNIT *m_pos_time_sav_4;           // 0x4  VERIFIED
    struct ID_UNIT *m_size_time_sav_8;          // 0x8  VERIFIED
    uint8_t m_zoom_disp_C;                      // 0xC  LIKELY  same in re4_tweaks
    uint8_t _pad_D[0x3];
};
#pragma pack(pop)
BIO4_SIZE(IdScope, 0x10);

// Members without a known offset (virtual functions or plain names):
//   __vftable
