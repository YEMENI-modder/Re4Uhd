#pragma once
#include "../bio4_types.h"

// size: 0xC (at least, the real end is not known)
#pragma pack(push, 1)
struct cEmWrap
{
    uint16_t m_pEm_0;                           // 0x0  GUESS  used as cEm*, no room for it
    uint16_t m_set_no_2;                        // 0x2  LIKELY  type not seen
    int16_t unk_4;                              // 0x4  MACHINE  no name in the listing
    uint8_t m_list_no_6;                        // 0x6  VERIFIED  used as int, no room for it
    uint8_t m_be_flag_7;                        // 0x7  GUESS
    uint8_t m_err_check_8;                      // 0x8  VERIFIED
    uint8_t _pad_9[0x3];
};
#pragma pack(pop)
BIO4_SIZE(cEmWrap, 0xC);
