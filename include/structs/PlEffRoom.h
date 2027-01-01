#pragma once
#include "../bio4_types.h"

// size: 0x30 (at least, the real end is not known)
#pragma pack(push, 1)
struct PlEffRoom
{
    uint32_t type0_0;                           // 0x0  GUESS  type not seen
    uint32_t id0_4;                             // 0x4  GUESS  type not seen
    uint32_t type1_8;                           // 0x8  GUESS  type not seen
    uint32_t id1_C;                             // 0xC  GUESS  type not seen
    uint32_t type2_10;                          // 0x10  GUESS  type not seen
    uint32_t id2_14;                            // 0x14  GUESS  type not seen
    uint8_t _pad_18[0x8];
    uint32_t type4_20;                          // 0x20  LIKELY
    uint32_t id4_24;                            // 0x24  LIKELY  enum EST_ID
    uint32_t type5_28;                          // 0x28  LIKELY
    uint32_t id5_2C;                            // 0x2C  LIKELY  enum EST_ID
};
#pragma pack(pop)
BIO4_SIZE(PlEffRoom, 0x30);
