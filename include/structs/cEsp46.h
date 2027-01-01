#pragma once
#include "../bio4_types.h"
#include "cEsp.h"

// size: 0x118 (at least, the real end is not known)
#pragma pack(push, 1)
struct cEsp46 : cEsp
{
    uint32_t unk_110;                           // 0x110  MACHINE  no name in the listing
    uint8_t unk_114;                            // 0x114  MACHINE  no name in the listing
    uint8_t unk_115;                            // 0x115  MACHINE  no name in the listing
    uint8_t _pad_116[0x2];
};
#pragma pack(pop)
BIO4_SIZE(cEsp46, 0x118);

// Members without a known offset (virtual functions or plain names):
//   __vftable, m_Free
