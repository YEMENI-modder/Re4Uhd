#pragma once
#include "../bio4_types.h"

// size: 0x108 (as tested by re4_tweaks)
#pragma pack(push, 1)
struct QFPS_OFS_ARRAY
{
    Vec m_campos_0[2];                          // 0x0  VERIFIED
    Vec m_target_18;                            // 0x18  LIKELY
    uint32_t m_roll_24;                         // 0x24  GUESS  type not seen
    uint32_t m_fovy_28;                         // 0x28  GUESS  type not seen
    uint8_t _pad_2C[0xDC];
};
#pragma pack(pop)
BIO4_SIZE(QFPS_OFS_ARRAY, 0x108);
