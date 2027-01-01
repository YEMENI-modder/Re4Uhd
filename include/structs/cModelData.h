#pragma once
#include "../bio4_types.h"

struct WEIGHT;

// size: 0x50 (as tested by re4_tweaks)
#pragma pack(push, 1)
struct cModelData
{
    uint32_t offset_offset_0;                   // 0x0  LIKELY  same in re4_tweaks
    uint32_t mdl_flag_num_4;                    // 0x4  GUESS  type not seen
    uint8_t _pad_8[0x4];
    uint32_t color_palette_offset_C;            // 0xC  LIKELY  same in re4_tweaks
    uint32_t uv_palette_offset_10;              // 0x10  LIKELY  same in re4_tweaks
    struct WEIGHT *weight_palette_offset_14;    // 0x14  VERIFIED
    uint8_t weight_palette_num_18;              // 0x18  LIKELY  type not seen; same in re4_tweaks
    uint8_t nParts_19;                          // 0x19  VERIFIED
    uint16_t displaylist_num_1A;                // 0x1A  LIKELY  type not seen; same in re4_tweaks
    uint32_t displaylist_offset_1C;             // 0x1C  VERIFIED
    uint32_t flag_20;                           // 0x20  VERIFIED
    uint32_t nTex_24;                           // 0x24  LIKELY  from re4_tweaks
    uint8_t vertex_frac_28;                     // 0x28  LIKELY
    uint8_t _pad_29[0x1];
    uint16_t weight_palette_num_extended_2A;    // 0x2A  LIKELY  type not seen; same in re4_tweaks
    uint32_t shape_offset_2C;                   // 0x2C  VERIFIED
    float *vertex_palette_offset2_30;           // 0x30  VERIFIED
    uint32_t normal_palette_offset2_34;         // 0x34  VERIFIED  used as Vec, no room for it
    uint16_t vertex_num_38;                     // 0x38  VERIFIED  used as int, no room for it
    uint16_t normal_num_3A;                     // 0x3A  LIKELY  same in re4_tweaks
    uint32_t version_3C;                        // 0x3C  LIKELY  same in re4_tweaks
    uint32_t *dbl_jnt_offset_40;                // 0x40  VERIFIED
    uint32_t symmetry_offset_44;                // 0x44  VERIFIED
    uint32_t CalcSk1_x_offset_48;               // 0x48  GUESS
    uint32_t CalcSk1_x2_offset_4C;              // 0x4C  GUESS
};
#pragma pack(pop)
BIO4_SIZE(cModelData, 0x50);
