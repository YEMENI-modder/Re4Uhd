#pragma once
#include "../bio4_types.h"
#include "cEsp.h"

// size: 0x130 (at least, the real end is not known)
#pragma pack(push, 1)
struct cEsp4c : cEsp
{
    uint8_t _pad_110[0x8];
    float unk_118;                              // 0x118  MACHINE  no name in the listing
    uint8_t _pad_11C[0x10];
    uint8_t unk_12C;                            // 0x12C  MACHINE  no name in the listing
    uint8_t _pad_12D[0x3];
};
#pragma pack(pop)
BIO4_SIZE(cEsp4c, 0x130);

// Members without a known offset (virtual functions or plain names):
//   __vftable, m_Free, move
