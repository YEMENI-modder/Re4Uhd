#pragma once
#include "../bio4_types.h"

// size: 0x40 (at least, the real end is not known)
#pragma pack(push, 1)
struct GXLightObj
{
    float x_0;                                  // 0x0  VERIFIED
    float y_4;                                  // 0x4  VERIFIED
    float z_8;                                  // 0x8  VERIFIED
    float r_C;                                  // 0xC  GUESS
    float g_10;                                 // 0x10  GUESS
    float b_14;                                 // 0x14  GUESS
    float a_18;                                 // 0x18  VERIFIED
    float a0_1C;                                // 0x1C  VERIFIED
    float a1_20;                                // 0x20  VERIFIED
    float a2_24;                                // 0x24  VERIFIED
    float k0_28;                                // 0x28  VERIFIED
    float k1_2C;                                // 0x2C  VERIFIED
    float k2_30;                                // 0x30  VERIFIED
    float dir_nx_34;                            // 0x34  VERIFIED
    float dir_ny_38;                            // 0x38  VERIFIED
    float dir_nz_3C;                            // 0x3C  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(GXLightObj, 0x40);
