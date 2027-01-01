#pragma once
#include "../bio4_types.h"

// size: 0x10 (at least, the real end is not known)
#pragma pack(push, 1)
struct OpeMesSeq
{
    uint8_t _pad_0[0x4];
    uint32_t Frame_4;                           // 0x4  GUESS  type not seen
    uint32_t NoMes_8;                           // 0x8  GUESS  type not seen
    uint32_t Timer_C;                           // 0xC  GUESS
};
#pragma pack(pop)
BIO4_SIZE(OpeMesSeq, 0x10);
