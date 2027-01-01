#pragma once
#include "../bio4_types.h"

// size: 0xC (at least, the real end is not known)
#pragma pack(push, 1)
struct BLOCK_HEADER
{
    uint32_t id_0;                              // 0x0  GUESS  type not seen
    uint16_t version_4;                         // 0x4  GUESS  type not seen
    uint16_t blockCount_6;                      // 0x6  GUESS  type not seen
    uint32_t primCount_8;                       // 0x8  GUESS  type not seen
};
#pragma pack(pop)
BIO4_SIZE(BLOCK_HEADER, 0xC);
