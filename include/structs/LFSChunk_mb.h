#pragma once
#include "../bio4_types.h"

// size: 0x8 (at least, the real end is not known)
#pragma pack(push, 1)
struct LFSChunk_mb
{
    uint16_t sizeCompressed_0;                  // 0x0  GUESS  used as int, no room for it
    uint16_t sizeDecompressed_2;                // 0x2  GUESS  type not seen
    uint32_t offset_4;                          // 0x4  GUESS  type not seen
};
#pragma pack(pop)
BIO4_SIZE(LFSChunk_mb, 0x8);
