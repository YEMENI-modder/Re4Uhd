#pragma once
#include "../bio4_types.h"

struct YARARE_INFO;

// size: 0x1C (as tested by re4_tweaks)
#pragma pack(push, 1)
struct cDmgInfo
{
    float m_Dist_mb_0;                          // 0x0  VERIFIED
    uint8_t m_Flag_4;                           // 0x4  VERIFIED
    uint8_t m_Timer_5;                          // 0x5  VERIFIED
    uint8_t m_Wep_6;                            // 0x6  VERIFIED
    uint8_t m_Padding03_7;                      // 0x7  LIKELY  from re4_tweaks
    Vec m_PosFrom_8;                            // 0x8  VERIFIED
    float m_Dist_mb_14;                         // 0x14  VERIFIED
    struct YARARE_INFO *m_pDamageYarare_18;     // 0x18  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(cDmgInfo, 0x1C);
