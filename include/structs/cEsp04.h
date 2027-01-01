#pragma once
#include "../bio4_types.h"
#include "cEsp.h"

// size: 0x124 (at least, the real end is not known)
#pragma pack(push, 1)
struct cEsp04 : cEsp
{
    uint32_t unk_110;                           // 0x110  MACHINE  no name in the listing
    uint32_t unk_114;                           // 0x114  MACHINE  no name in the listing
    uint8_t _pad_118[0x5];
    uint8_t unk_11D;                            // 0x11D  MACHINE  no name in the listing
    uint8_t unk_11E;                            // 0x11E  MACHINE  no name in the listing
    uint8_t _pad_11F[0x1];
    uint8_t unk_120;                            // 0x120  MACHINE  no name in the listing
    uint8_t _pad_121[0x3];
};
#pragma pack(pop)
BIO4_SIZE(cEsp04, 0x124);

// Members without a known offset (virtual functions or plain names):
//   __vftable, m_Free
