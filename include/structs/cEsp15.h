#pragma once
#include "../bio4_types.h"
#include "cEsp.h"

// size: 0x124 (at least, the real end is not known)
#pragma pack(push, 1)
struct cEsp15 : cEsp
{
    float unk_110;                              // 0x110  MACHINE  no name in the listing
    float unk_114;                              // 0x114  MACHINE  no name in the listing
    float unk_118;                              // 0x118  MACHINE  no name in the listing
    uint8_t _pad_11C[0x4];
    uint8_t unk_120;                            // 0x120  MACHINE  no name in the listing
    uint8_t _pad_121[0x3];
};
#pragma pack(pop)
BIO4_SIZE(cEsp15, 0x124);

// Members without a known offset (virtual functions or plain names):
//   __vftable, m_Free
