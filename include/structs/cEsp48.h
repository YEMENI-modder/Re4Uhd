#pragma once
#include "../bio4_types.h"
#include "cEsp.h"

// size: 0x12C (at least, the real end is not known)
#pragma pack(push, 1)
struct cEsp48 : cEsp
{
    float unk_110;                              // 0x110  MACHINE  no name in the listing
    float unk_114;                              // 0x114  MACHINE  no name in the listing
    float unk_118;                              // 0x118  MACHINE  no name in the listing
    float unk_11C;                              // 0x11C  MACHINE  no name in the listing
    float unk_120;                              // 0x120  MACHINE  no name in the listing
    float unk_124;                              // 0x124  MACHINE  no name in the listing
    float unk_128;                              // 0x128  MACHINE  no name in the listing
};
#pragma pack(pop)
BIO4_SIZE(cEsp48, 0x12C);

// Members without a known offset (virtual functions or plain names):
//   __vftable, m_Free
