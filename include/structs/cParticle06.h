#pragma once
#include "../bio4_types.h"

// size: 0x20 (at least, the real end is not known)
#pragma pack(push, 1)
struct cParticle06
{
    Vec m_Pos_0;                                // 0x0  VERIFIED
    Vec m_Spd_C;                                // 0xC  VERIFIED
    uint8_t _pad_18[0x4];
    uint8_t m_Base_alpha_1C;                    // 0x1C  GUESS
    uint8_t m_Alpha_1D;                         // 0x1D  VERIFIED
    uint8_t _pad_1E[0x2];
};
#pragma pack(pop)
BIO4_SIZE(cParticle06, 0x20);
