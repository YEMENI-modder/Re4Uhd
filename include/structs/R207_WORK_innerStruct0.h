#pragma once
#include "../bio4_types.h"

// size: 0x8 (at least, the real end is not known)
#pragma pack(push, 1)
struct R207_WORK_innerStruct0
{
    uint8_t _pad_0[0x4];
    uint8_t field_4;                            // 0x4  LIKELY
    uint8_t _pad_5[0x3];
};
#pragma pack(pop)
BIO4_SIZE(R207_WORK_innerStruct0, 0x8);
