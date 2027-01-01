#pragma once
#include "../bio4_types.h"
#include "cCamera.h"
#include "FocusAnimation.h"

// size: 0x178 (at least, the real end is not known)
#pragma pack(push, 1)
struct CameraScope : cCamera
{
    Vec m_eye_FC;                               // 0xFC  VERIFIED
    Vec m_look_108;                             // 0x108  VERIFIED
    Vec m_rad_114;                              // 0x114  VERIFIED
    Vec m_rad_low_120;                          // 0x120  VERIFIED
    Vec m_rad_up_12C;                           // 0x12C  VERIFIED
    float m_zoom_ratio_138;                     // 0x138  VERIFIED
    Vec m_rnd_13C;                              // 0x13C  VERIFIED
    uint8_t _pad_148[0xD];
    uint8_t m_scope_level_155;                  // 0x155  GUESS
    uint8_t _pad_156[0x2];
    uint32_t m_id_158;                          // 0x158  VERIFIED  used as TEST, no room for it
    uint8_t _pad_15C[0xC];
    struct FocusAnimation m_focus_168;          // 0x168  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(CameraScope, 0x178);

// Members without a known offset (virtual functions or plain names):
//   __vftable
