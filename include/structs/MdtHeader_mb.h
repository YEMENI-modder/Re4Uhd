#pragma once
#include "../bio4_types.h"

// size: 0x34 (from the array step in the machine code)
#pragma pack(push, 1)
struct MdtHeader_mb
{
    uint8_t _pad_0[0x4];
    uint32_t languageOffsets_4[12];             // 0x4  GUESS  type not seen
};
#pragma pack(pop)
BIO4_SIZE(MdtHeader_mb, 0x34);
