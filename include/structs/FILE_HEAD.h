#pragma once
#include "../bio4_types.h"

// size: 0x1C (at least, the real end is not known)
#pragma pack(push, 1)
struct FILE_HEAD
{
    uint32_t id_0;                              // 0x0  GUESS  type not seen
    uint32_t size_4;                            // 0x4  LIKELY
    uint32_t addr_8;                            // 0x8  GUESS  type not seen
    uint32_t offset_C;                          // 0xC  GUESS  type not seen
    uint32_t blk_10;                            // 0x10  LIKELY
    uint32_t snd_id_14;                         // 0x14  LIKELY
    uint32_t padd_18;                           // 0x18  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(FILE_HEAD, 0x1C);
