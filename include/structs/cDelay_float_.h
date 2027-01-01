#pragma once
#include "../bio4_types.h"

// size: 0xC (at least, the real end is not known)
#pragma pack(push, 1)
struct cDelay_float_
{
    float m_Val0_0;                             // 0x0  LIKELY
    float m_Val1_4;                             // 0x4  LIKELY
    float m_Delay_8;                            // 0x8  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(cDelay_float_, 0xC);
