#pragma once
#include "../bio4_types.h"
#include "cEsp.h"

// size: 0x120 (at least, the real end is not known)
#pragma pack(push, 1)
struct cEsp09 : cEsp
{
    int8_t unk_110;                             // 0x110  MACHINE  no name in the listing
    uint8_t unk_111;                            // 0x111  MACHINE  no name in the listing
    uint8_t _pad_112[0xA];
    uint8_t unk_11C;                            // 0x11C  MACHINE  no name in the listing
    uint8_t unk_11D;                            // 0x11D  MACHINE  no name in the listing
    uint16_t unk_11E;                           // 0x11E  MACHINE  no name in the listing
};
#pragma pack(pop)
BIO4_SIZE(cEsp09, 0x120);

// Members without a known offset (virtual functions or plain names):
//   __vftable, m_Free
