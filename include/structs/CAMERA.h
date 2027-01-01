#pragma once
#include "../bio4_types.h"
#include "CAMERA_POINT.h"

// size: 0xF8 (at least, the real end is not known)
#pragma pack(push, 1)
struct CAMERA
{
    Mtx mat_0;                                  // 0x0  VERIFIED
    Mtx v_mat_30;                               // 0x30  LIKELY
    int32_t ProjType_60;                        // 0x60  LIKELY  from re4_tweaks
    Mtx44 ProjMat_64;                           // 0x64  VERIFIED
    struct CAMERA_POINT CamPoint_A4;            // 0xA4  VERIFIED
    Vec Up_C4;                                  // 0xC4  VERIFIED
    Vec Look_D0;                                // 0xD0  VERIFIED
    Vec Right_DC;                               // 0xDC  VERIFIED
    Vec Ang_E8;                                 // 0xE8  LIKELY  from re4_tweaks
    float cam_field_F4;                         // 0xF4  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(CAMERA, 0xF8);
