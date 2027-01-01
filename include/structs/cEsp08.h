#pragma once
#include "../bio4_types.h"
#include "cEsp.h"

// size: 0x134 (at least, the real end is not known)
#pragma pack(push, 1)
struct cEsp08 : cEsp
{
    float unk_110;                              // 0x110  MACHINE  no name in the listing
    float unk_114;                              // 0x114  MACHINE  no name in the listing
    uint8_t _pad_118[0x14];
    float unk_12C;                              // 0x12C  MACHINE  no name in the listing
    uint8_t unk_130;                            // 0x130  MACHINE  no name in the listing
    uint8_t _pad_131[0x3];
};
#pragma pack(pop)
BIO4_SIZE(cEsp08, 0x134);

// Members without a known offset (virtual functions or plain names):
//   __vftable, m_Free
