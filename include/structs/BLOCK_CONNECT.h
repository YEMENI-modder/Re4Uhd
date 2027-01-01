#pragma once
#include "../bio4_types.h"

// size: 0x8 (at least, the real end is not known)
#pragma pack(push, 1)
struct BLOCK_CONNECT
{
    uint8_t _pad_0[0x4];
    uint32_t field_4;                           // 0x4  GUESS  type not seen
};
#pragma pack(pop)
BIO4_SIZE(BLOCK_CONNECT, 0x8);
