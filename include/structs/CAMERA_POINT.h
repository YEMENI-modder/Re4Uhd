#pragma once
#include "../bio4_types.h"

// size: 0x20 (as tested by re4_tweaks)
#pragma pack(push, 1)
struct CAMERA_POINT
{
    Vec Campos_0;                               // 0x0  VERIFIED
    Vec Target_C;                               // 0xC  VERIFIED
    float Roll_18;                              // 0x18  VERIFIED
    float Fovy_1C;                              // 0x1C  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(CAMERA_POINT, 0x20);
