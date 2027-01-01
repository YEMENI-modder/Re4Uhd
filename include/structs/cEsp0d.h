#pragma once
#include "../bio4_types.h"
#include "cEsp.h"

// size: 0x120 (at least, the real end is not known)
#pragma pack(push, 1)
struct cEsp0d : cEsp
{
    uint32_t unk_110;                           // 0x110  MACHINE  no name in the listing
    uint8_t _pad_114[0x8];
    uint32_t unk_11C;                           // 0x11C  MACHINE  no name in the listing
};
#pragma pack(pop)
BIO4_SIZE(cEsp0d, 0x120);

// Members without a known offset (virtual functions or plain names):
//   __vftable, m_Free
