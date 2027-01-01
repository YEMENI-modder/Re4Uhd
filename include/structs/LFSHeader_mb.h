#pragma once
#include "../bio4_types.h"

// size: 0x14 (from the allocation or memset size)
#pragma pack(push, 1)
struct LFSHeader_mb
{
    uint8_t _pad_0[0x8];
    uint32_t sizeDecompressed_8;                // 0x8  GUESS  type not seen
    uint8_t _pad_C[0x4];
    uint32_t numChunks_10;                      // 0x10  GUESS  type not seen
};
#pragma pack(pop)
BIO4_SIZE(LFSHeader_mb, 0x14);
