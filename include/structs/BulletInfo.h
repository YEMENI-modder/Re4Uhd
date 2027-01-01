#pragma once
#include "../bio4_types.h"

struct ID_UNIT;

// size: 0x14 (as tested by re4_tweaks)
#pragma pack(push, 1)
struct BulletInfo
{
    uint8_t m_full_0;                           // 0x0  LIKELY  from re4_tweaks
    uint8_t m_num_1;                            // 0x1  LIKELY  from re4_tweaks
    uint8_t m_num_old_2;                        // 0x2  LIKELY  from re4_tweaks
    uint8_t _pad_3[0x1];
    struct ID_UNIT *pDigit0_4;                  // 0x4  LIKELY  from re4_tweaks
    struct ID_UNIT *pDigit1_8;                  // 0x8  LIKELY  from re4_tweaks
    struct ID_UNIT *pIcon_C;                    // 0xC  LIKELY  from re4_tweaks
    int32_t m_mark_old_10;                      // 0x10  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(BulletInfo, 0x14);
