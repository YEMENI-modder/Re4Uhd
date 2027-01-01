#pragma once
#include "../bio4_types.h"
#include "cEsp.h"

// size: 0x120 (at least, the real end is not known)
#pragma pack(push, 1)
struct cEsp19 : cEsp
{
    uint8_t _pad_110[0xC];
    float unk_11C;                              // 0x11C  MACHINE  no name in the listing
};
#pragma pack(pop)
BIO4_SIZE(cEsp19, 0x120);

// Members without a known offset (virtual functions or plain names):
//   __vftable, m_Free
