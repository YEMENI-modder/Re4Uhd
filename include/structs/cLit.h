#pragma once
#include "../bio4_types.h"

// size: 0x8 (at least, the real end is not known)
#pragma pack(push, 1)
struct cLit
{
    uint16_t CutNum_0;                          // 0x0  VERIFIED  used as int, no room for it
    uint8_t Version_2;                          // 0x2  GUESS
    int32_t nMaxLight_3;                        // 0x3  LIKELY
    uint8_t _pad_7[0x1];
};
#pragma pack(pop)
BIO4_SIZE(cLit, 0x8);
