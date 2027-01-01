#pragma once
#include "../bio4_types.h"
#include "cCamera.h"
#include "TEST.h"
#include "FocusAnimation.h"

// size: 0x1A4 (at least, the real end is not known)
#pragma pack(push, 1)
struct CameraBinocular : cCamera
{
    uint32_t m_flag_FC;                         // 0xFC  GUESS
    Vec m_rad_100;                              // 0x100  VERIFIED
    Vec m_rad_low_10C;                          // 0x10C  VERIFIED
    Vec m_rad_up_118;                           // 0x118  VERIFIED
    float m_zoom_ratio_124;                     // 0x124  VERIFIED
    struct TEST m_id_128;                       // 0x128  VERIFIED
    uint8_t _pad_140[0x28];
    struct FocusAnimation m_focus_168;          // 0x168  VERIFIED
    Vec m_campos_178;                           // 0x178  VERIFIED
    Vec m_target_184;                           // 0x184  VERIFIED
    Vec m_up_vec_190;                           // 0x190  VERIFIED
    uint32_t m_eff_addr_19C;                    // 0x19C  VERIFIED
    uint32_t m_uwf_addr_1A0;                    // 0x1A0  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(CameraBinocular, 0x1A4);

// Members without a known offset (virtual functions or plain names):
//   __vftable
