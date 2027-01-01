#pragma once
#include "../bio4_types.h"
#include "cEsp.h"

// size: 0x14C (at least, the real end is not known)
#pragma pack(push, 1)
struct cEsp45 : cEsp
{
    uint8_t _pad_110[0x2C];
    float unk_13C;                              // 0x13C  MACHINE  no name in the listing
    float unk_140;                              // 0x140  MACHINE  no name in the listing
    uint8_t _pad_144[0x4];
    uint8_t unk_148;                            // 0x148  MACHINE  no name in the listing
    uint8_t _pad_149[0x1];
    uint16_t unk_14A;                           // 0x14A  MACHINE  no name in the listing
};
#pragma pack(pop)
BIO4_SIZE(cEsp45, 0x14C);

// Members without a known offset (virtual functions or plain names):
//   __vftable, m_Free
