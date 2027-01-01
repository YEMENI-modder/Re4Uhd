#pragma once
#include "../bio4_types.h"
#include "cUnit.h"
#include "cBoundingBox.h"

struct SHAPE_WK;
struct TEXPalette;
struct cModelData;

// size: 0x130 (as tested by re4_tweaks)
#pragma pack(push, 1)
struct cModelInfo : cUnit
{
    struct cModelData *modelData_addr_C;        // 0xC  VERIFIED
    struct TEXPalette *tpl_addr_10;             // 0x10  VERIFIED
    struct cModelInfo *pList_14;                // 0x14  VERIFIED
    uint32_t cModelInfo_unk_18[8];              // 0x18  GUESS  type not seen
    struct cBoundingBox boundingBox_38;         // 0x38  LIKELY
    Mtx mat_5C;                                 // 0x5C  VERIFIED
    GXColor color_8C;                           // 0x8C  VERIFIED
    uint8_t cModelInfo_field_90;                // 0x90  LIKELY
    uint8_t cModelInfo_unk_91[2];               // 0x91  LIKELY
    uint8_t cModelInfo_field_93;                // 0x93  LIKELY
    float CalcSk1_x_data_94[3];                 // 0x94  LIKELY
    float CalcSk1_x2_data_A0[3];                // 0xA0  LIKELY
    uint16_t *shape_addr_AC;                    // 0xAC  VERIFIED
    struct SHAPE_WK *shape_list_B0;             // 0xB0  LIKELY
    uint8_t _pad_B4[0x28];
    float shape_frame_DC;                       // 0xDC  VERIFIED
    uint32_t blendSetNum_E0;                    // 0xE0  GUESS  type not seen
    float cModelInfo_field_E4;                  // 0xE4  VERIFIED
    uint8_t texanm_info_E8;                     // 0xE8  GUESS
    uint8_t _pad_E9[0x4];
    uint8_t unk_ED;                             // 0xED  MACHINE  no name in the listing
    uint8_t _pad_EE[0x2];
    uint32_t unk_F0;                            // 0xF0  MACHINE  no name in the listing
    uint8_t _pad_F4[0x34];
    uint32_t add_tpl_num_128;                   // 0x128  LIKELY  same in re4_tweaks
    struct TEXPalette *add_tpl_addr_12C;        // 0x12C  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(cModelInfo, 0x130);

// Members without a known offset (virtual functions or plain names):
//   __vftable, cUnit_dtor, shape_status_D8_flags
