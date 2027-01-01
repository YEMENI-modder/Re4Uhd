#pragma once
#include "../bio4_types.h"
#include "TEX_WK.h"
#include "EFM_WK.h"
#include "ESP_LIGHT_ENV.h"

struct ESP_AREA_FULL;
struct cEsp;

// size: 0xC69C (from the allocation or memset size)
#pragma pack(push, 1)
struct cEspSystem
{
    struct TEX_WK Esp_tex_tbl_0[256];           // 0x0  LIKELY
    struct EFM_WK Efm_tbl_5400[256];            // 0x5400  GUESS  element size not confirmed, so the count may be wrong
    uint32_t Est_tbl_6800[645];                 // 0x6800  GUESS  type not seen
    uint32_t Sst_tbl_7214[645];                 // 0x7214  GUESS  type not seen
    uint32_t Path_tbl_7C28[645];                // 0x7C28  GUESS  type not seen
    uint8_t Regist_num_863C[216];               // 0x863C  LIKELY
    struct ESP_AREA_FULL *Area_addr_8714;       // 0x8714  VERIFIED
    uint32_t Tex_obj_tbl_8718[4000];            // 0x8718  GUESS  type not seen
    uint32_t TexObj_flg_C598[17];               // 0xC598  GUESS  type not seen
    uint32_t ActiveEspNum_C5DC;                 // 0xC5DC  GUESS
    struct cEsp *EspArray_C5E0;                 // 0xC5E0  VERIFIED
    uint8_t _pad_C5E4[0x4];
    uint32_t nEsp_C5E8;                         // 0xC5E8  VERIFIED
    uint8_t _pad_C5EC[0x4];
    uint32_t pDmyEsp_C5F0;                      // 0xC5F0  GUESS
    uint8_t CoreKindTop_C5F4;                   // 0xC5F4  GUESS
    uint8_t ToolState_C5F5;                     // 0xC5F5  GUESS
    uint8_t _pad_C5F6[0x2];
    uint32_t RstAreaState_C5F8;                 // 0xC5F8  GUESS
    struct ESP_LIGHT_ENV EspLightEnv_C5FC;      // 0xC5FC  LIKELY
    uint8_t _pad_C620[0x4];
    uint32_t bSetFinalCol_C624;                 // 0xC624  GUESS
    uint8_t Final_col_C628;                     // 0xC628  GUESS
    uint8_t unk_C629;                           // 0xC629  MACHINE  no name in the listing
    uint8_t unk_C62A;                           // 0xC62A  MACHINE  no name in the listing
    uint8_t unk_C62B;                           // 0xC62B  MACHINE  no name in the listing
    float CameraPan_C62C;                       // 0xC62C  GUESS
    float CameraPan2_C630;                      // 0xC630  GUESS
    uint32_t SstSetFlag_C634;                   // 0xC634  GUESS
    uint32_t Add_area_bit_C638;                 // 0xC638  VERIFIED
    uint32_t Core_kind_bits_C63C[24];           // 0xC63C  GUESS
};
#pragma pack(pop)
BIO4_SIZE(cEspSystem, 0xC69C);

// Members without a known offset (virtual functions or plain names):
//   toolStateCallbacks_flagOff, toolStateCallbacks_flagOn
