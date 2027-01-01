#pragma once
#include "../bio4_types.h"

// size: 0x10 (at least, the real end is not known)
#pragma pack(push, 1)
struct ATARI_INFO2
{
    uint8_t _pad_0[0xC];
    float m_Radius_C;                           // 0xC  GUESS
};
#pragma pack(pop)
BIO4_SIZE(ATARI_INFO2, 0x10);
