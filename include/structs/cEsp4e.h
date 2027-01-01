#pragma once
#include "../bio4_types.h"
#include "cEsp.h"

// size: 0x148 (at least, the real end is not known)
#pragma pack(push, 1)
struct cEsp4e : cEsp
{
    uint32_t unk_110;                           // 0x110  MACHINE  no name in the listing
    uint8_t _pad_114[0x2C];
    float unk_140;                              // 0x140  MACHINE  no name in the listing
    float unk_144;                              // 0x144  MACHINE  no name in the listing
};
#pragma pack(pop)
BIO4_SIZE(cEsp4e, 0x148);

// Members without a known offset (virtual functions or plain names):
//   __vftable, m_Free
