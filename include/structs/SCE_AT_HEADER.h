#pragma once
#include "../bio4_types.h"

// size: 0x8 (at least, the real end is not known)
#pragma pack(push, 1)
struct SCE_AT_HEADER
{
    uint8_t id_0;                               // 0x0  GUESS
    uint8_t unk_1;                              // 0x1  MACHINE  no name in the listing
    uint8_t _pad_2[0x2];
    uint32_t ver_4;                             // 0x4  GUESS  type not seen
};
#pragma pack(pop)
BIO4_SIZE(SCE_AT_HEADER, 0x8);

// Members without a known offset (virtual functions or plain names):
//   EventCount
