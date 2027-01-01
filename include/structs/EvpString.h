#pragma once
#include "../bio4_types.h"

// size: 0x14 (at least, the real end is not known)
#pragma pack(push, 1)
struct EvpString
{
    uint8_t _pad_0[0x10];
    uint32_t s_10;                              // 0x10  GUESS  type not seen
};
#pragma pack(pop)
BIO4_SIZE(EvpString, 0x14);

// Members without a known offset (virtual functions or plain names):
//   evp
