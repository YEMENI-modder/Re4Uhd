#pragma once
#include "../bio4_types.h"
#include "MOTION_INFO.h"

struct cModel;

// size: 0xE8 (at least, the real end is not known)
#pragma pack(push, 1)
struct cMot3
{
    struct cModel *m_pEm_0;                     // 0x0  VERIFIED
    float m_Rate_4;                             // 0x4  VERIFIED
    uint16_t *m_Mot_8;                          // 0x8  VERIFIED
    uint32_t unk_C;                             // 0xC  MACHINE  no name in the listing
    uint32_t unk_10;                            // 0x10  MACHINE  no name in the listing
    uint32_t m_Mode_14;                         // 0x14  VERIFIED  enum MODE
    struct MOTION_INFO m_SubMot_18;             // 0x18  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(cMot3, 0xE8);
