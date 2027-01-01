#pragma once
#include "../bio4_types.h"
#include "CAMERA_POINT.h"

// size: 0x24 (as tested by re4_tweaks)
#pragma pack(push, 1)
struct CameraInterpolation
{
    struct CAMERA_POINT m_effect_0;             // 0x0  VERIFIED
    float m_counter_20;                         // 0x20  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(CameraInterpolation, 0x24);
