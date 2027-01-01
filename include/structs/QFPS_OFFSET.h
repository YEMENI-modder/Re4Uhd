#pragma once
#include "../bio4_types.h"

// size: 0x2C (as tested by re4_tweaks)
#pragma pack(push, 1)
struct QFPS_OFFSET
{
    Vec m_campos_0[2];                          // 0x0  LIKELY
    Vec m_target_18;                            // 0x18  VERIFIED
    float m_roll_24;                            // 0x24  LIKELY  same in re4_tweaks
    float m_fovy_28;                            // 0x28  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(QFPS_OFFSET, 0x2C);
