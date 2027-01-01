#pragma once
#include "../bio4_types.h"
#include "cEsp.h"

// size: 0x114 (at least, the real end is not known)
#pragma pack(push, 1)
struct cEsp3f : cEsp
{
    uint8_t _pad_110[0x2];
    uint8_t unk_112;                            // 0x112  MACHINE  no name in the listing
    uint8_t unk_113;                            // 0x113  MACHINE  no name in the listing
};
#pragma pack(pop)
BIO4_SIZE(cEsp3f, 0x114);

// Members without a known offset (virtual functions or plain names):
//   __vftable, m_Free
