#pragma once
#include "../bio4_types.h"
#include "cEsp.h"

// size: 0x120 (at least, the real end is not known)
#pragma pack(push, 1)
struct cEsp11 : cEsp
{
    uint8_t unk_110;                            // 0x110  MACHINE  no name in the listing
    uint8_t _pad_111[0x1];
    uint8_t unk_112;                            // 0x112  MACHINE  no name in the listing
    uint8_t _pad_113[0x1];
    uint32_t unk_114;                           // 0x114  MACHINE  no name in the listing
    uint8_t _pad_118[0x4];
    uint8_t unk_11C;                            // 0x11C  MACHINE  no name in the listing
    uint8_t _pad_11D[0x3];
};
#pragma pack(pop)
BIO4_SIZE(cEsp11, 0x120);

// Members without a known offset (virtual functions or plain names):
//   __vftable, m_Free
