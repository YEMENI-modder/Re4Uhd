#pragma once
#include "../bio4_types.h"

// size: 0x10 (from the allocation or memset size)
#pragma pack(push, 1)
struct AdaMissionStart
{
    void *IdTexDataPtr_0;                       // 0x0  VERIFIED
    uint32_t field_4;                           // 0x4  GUESS
    uint32_t field_8;                           // 0x8  VERIFIED
    uint32_t SndId_C;                           // 0xC  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(AdaMissionStart, 0x10);
