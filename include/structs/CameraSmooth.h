#pragma once
#include "../bio4_types.h"
#include "CAMERA_POINT.h"

// size: 0x150 (as tested by re4_tweaks)
#pragma pack(push, 1)
struct CameraSmooth
{
    uint8_t _pad_0[0xF8];
    uint32_t m_flag_F8;                         // 0xF8  VERIFIED
    float m_ratio_FC;                           // 0xFC  VERIFIED
    struct CAMERA_POINT m_effect_100;           // 0x100  VERIFIED
    Vec m_effect_Campos_bak_120;                // 0x120  LIKELY  from re4_tweaks
    uint8_t CameraSmooth_field_12C;             // 0x12C  LIKELY  same in re4_tweaks
    uint8_t _pad_12D[0x3];
    uint32_t m_effect_bak_mb_130;               // 0x130  GUESS  type not seen
    uint8_t _pad_134[0x1C];
};
#pragma pack(pop)
BIO4_SIZE(CameraSmooth, 0x150);
