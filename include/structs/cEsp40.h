#pragma once
#include "../bio4_types.h"
#include "cEsp.h"

// size: 0x11C (at least, the real end is not known)
#pragma pack(push, 1)
struct cEsp40 : cEsp
{
    uint32_t unk_110;                           // 0x110  MACHINE  no name in the listing
    uint32_t unk_114;                           // 0x114  MACHINE  no name in the listing
    uint32_t unk_118;                           // 0x118  MACHINE  no name in the listing
};
#pragma pack(pop)
BIO4_SIZE(cEsp40, 0x11C);

// Members without a known offset (virtual functions or plain names):
//   __vftable, m_Free
