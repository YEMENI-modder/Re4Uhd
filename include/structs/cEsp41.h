#pragma once
#include "../bio4_types.h"
#include "cEsp.h"

// size: 0x128 (at least, the real end is not known)
#pragma pack(push, 1)
struct cEsp41 : cEsp
{
    uint8_t _pad_110[0x14];
    uint8_t unk_124;                            // 0x124  MACHINE  no name in the listing
    uint8_t _pad_125[0x3];
};
#pragma pack(pop)
BIO4_SIZE(cEsp41, 0x128);

// Members without a known offset (virtual functions or plain names):
//   __vftable, m_Free
