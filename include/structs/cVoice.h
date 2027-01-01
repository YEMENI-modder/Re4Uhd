#pragma once
#include "../bio4_types.h"

// size: 0xC (at least, the real end is not known)
#pragma pack(push, 1)
struct cVoice
{
    uint8_t rno0_0;                             // 0x0  GUESS
    uint8_t _pad_1[0x3];
    int32_t time_4;                             // 0x4  VERIFIED
    uint32_t seId_8;                            // 0x8  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(cVoice, 0xC);
