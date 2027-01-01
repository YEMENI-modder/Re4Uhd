#pragma once
#include "../bio4_types.h"

// size: 0x24 (as tested by re4_tweaks)
#pragma pack(push, 1)
struct cSatBlock
{
    Vec m_Pos_0;                                // 0x0  VERIFIED
    Vec m_Size_C;                               // 0xC  VERIFIED
    uint16_t m_nFloor_18;                       // 0x18  LIKELY  used as int, no room for it; same in re4_tweaks
    uint16_t m_nSlope_1A;                       // 0x1A  LIKELY  used as int, no room for it; same in re4_tweaks
    uint16_t m_nWall_1C;                        // 0x1C  LIKELY  used as int, no room for it; same in re4_tweaks
    uint8_t m_Flag_1E;                          // 0x1E  GUESS
    uint8_t _pad_1F[0x1];
    struct cSatBlock *m_pList_20;               // 0x20  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(cSatBlock, 0x24);
