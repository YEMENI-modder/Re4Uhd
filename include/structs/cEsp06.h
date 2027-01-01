#pragma once
#include "../bio4_types.h"
#include "cEsp.h"

// size: 0x114 (at least, the real end is not known)
#pragma pack(push, 1)
struct cEsp06 : cEsp
{
    uint8_t unk_110;                            // 0x110  MACHINE  no name in the listing
    uint8_t _pad_111[0x1];
    uint16_t unk_112;                           // 0x112  MACHINE  no name in the listing
};
#pragma pack(pop)
BIO4_SIZE(cEsp06, 0x114);

// Members without a known offset (virtual functions or plain names):
//   __vftable, m_Free
