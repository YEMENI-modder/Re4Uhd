#pragma once
#include "../bio4_types.h"

struct cObjWep;

// size: 0x50 (from the allocation or memset size)
#pragma pack(push, 1)
struct cPlWep
{
    uint8_t _pad_0[0x20];
    uint8_t m_EmRankPtr_20;                     // 0x20  LIKELY  same in re4_tweaks
    uint8_t m_ShotCancelCtr_21;                 // 0x21  LIKELY  type not seen; same in re4_tweaks
    uint8_t m_dummy12_22;                       // 0x22  LIKELY  from re4_tweaks
    uint8_t m_ShotTimer_23;                     // 0x23  LIKELY  type not seen; same in re4_tweaks
    uint16_t m_WepUd_24;                        // 0x24  GUESS  type not seen
    uint16_t m_Flag_26;                         // 0x26  GUESS  type not seen
    float m_CenterX_28;                         // 0x28  VERIFIED
    float m_CenterY_2C;                         // 0x2C  LIKELY
    float m_CamAdjY_30;                         // 0x30  LIKELY
    struct cObjWep *m_pWep_34;                  // 0x34  VERIFIED
    struct cObjWep *m_pWepHand_38;              // 0x38  VERIFIED
    uint32_t m_OldWeaponAddr_3C;                // 0x3C  LIKELY  from re4_tweaks
    uint8_t m_LockTime_40;                      // 0x40  LIKELY  same in re4_tweaks
    uint8_t _pad_41[0x1];
    uint8_t field_42;                           // 0x42  GUESS
    uint8_t field_43;                           // 0x43  LIKELY  type not seen; same in re4_tweaks
    Vec field_44;                               // 0x44  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(cPlWep, 0x50);
