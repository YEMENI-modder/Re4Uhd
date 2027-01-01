#pragma once
#include "../bio4_types.h"
#include "Message.h"

// size: 0x1340 (as tested by re4_tweaks)
#pragma pack(push, 1)
struct MessageControl
{
    uint32_t unk_0;                             // 0x0  MACHINE  no name in the listing
    int8_t m_sel_sav_4;                         // 0x4  LIKELY  from re4_tweaks
    uint8_t _pad_5[0x3];
    struct Message m_Msg_8[16];                 // 0x8  VERIFIED
    uint8_t **m_font_addr_1008;                 // 0x1008  VERIFIED
    uint32_t unk_100C;                          // 0x100C  MACHINE  no name in the listing
    uint8_t _pad_1010[0x8];
    uint32_t m_state_1018;                      // 0x1018  LIKELY  same in re4_tweaks
    uint8_t _pad_101C[0x320];
    float m_stop_133C;                          // 0x133C  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(MessageControl, 0x1340);

// Members without a known offset (virtual functions or plain names):
//   __vftable
