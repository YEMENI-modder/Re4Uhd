#pragma once
#include "../bio4_types.h"

// size: 0x24 (at least, the real end is not known)
#pragma pack(push, 1)
struct cPolyHeader
{
    uint8_t _pad_0[0xB];
    uint8_t flag_B;                             // 0xB  GUESS
    uint8_t material_tex_C;                     // 0xC  VERIFIED
    uint8_t bump_tex_D;                         // 0xD  VERIFIED
    uint8_t alpha_tex_E;                        // 0xE  VERIFIED
    uint8_t specular_tex_F;                     // 0xF  GUESS  used as int, no room for it
    uint8_t specular_r_10;                      // 0x10  GUESS  type not seen
    uint8_t specular_g_11;                      // 0x11  GUESS  type not seen
    uint8_t _pad_12[0x1];
    uint8_t specular_type_13;                   // 0x13  GUESS  used as int, no room for it
    uint8_t alpha_omit_14;                      // 0x14  VERIFIED
    uint8_t _pad_15[0x2];
    uint8_t texObjIdx_17;                       // 0x17  GUESS  used as int, no room for it
    uint32_t buff_size_18;                      // 0x18  LIKELY
    uint8_t _pad_1C[0x4];
    void *buff_20;                              // 0x20  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(cPolyHeader, 0x24);
