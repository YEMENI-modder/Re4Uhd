#pragma once
#include "../bio4_types.h"
#include "cEsp.h"

// size: 0x140 (at least, the real end is not known)
#pragma pack(push, 1)
struct cEsp0e : cEsp
{
    uint8_t _pad_110[0x10];
    float unk_120;                              // 0x120  MACHINE  no name in the listing
    float unk_124;                              // 0x124  MACHINE  no name in the listing
    uint8_t _pad_128[0x4];
    float unk_12C;                              // 0x12C  MACHINE  no name in the listing
    float unk_130;                              // 0x130  MACHINE  no name in the listing
    uint8_t _pad_134[0x4];
    float unk_138;                              // 0x138  MACHINE  no name in the listing
    float unk_13C;                              // 0x13C  MACHINE  no name in the listing
};
#pragma pack(pop)
BIO4_SIZE(cEsp0e, 0x140);

// Members without a known offset (virtual functions or plain names):
//   __vftable, m_Free
