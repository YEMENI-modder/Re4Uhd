#pragma once
#include "../bio4_types.h"
#include "cEffectCore.h"

struct cModel;
struct cParts;

// size: 0x110 (from where derived classes start)
#pragma pack(push, 1)
struct cEsp
{
    uint32_t unk_0;                             // 0x0  MACHINE  no name in the listing
    struct cEffectCore m_Eff_core_4;            // 0x4  VERIFIED
    uint8_t m_Be_flg_14;                        // 0x14  VERIFIED  enum ESP_BE_FLAG
    uint8_t m_Id_15;                            // 0x15  VERIFIED
    uint8_t m_Tex_id_16;                        // 0x16  VERIFIED  enum ESP_ID
    uint8_t m_Type_17;                          // 0x17  GUESS
    uint8_t m_Rno0_18;                          // 0x18  VERIFIED  used as int, no room for it
    uint8_t m_Rno1_19;                          // 0x19  GUESS
    uint8_t m_Rno2_1A;                          // 0x1A  GUESS
    uint8_t m_Rno3_1B;                          // 0x1B  GUESS
    uint16_t m_Del_near_1C;                     // 0x1C  GUESS
    uint16_t m_Del_far_1E;                      // 0x1E  VERIFIED  used as int, no room for it
    uint32_t m_Tool_flg_20;                     // 0x20  VERIFIED
    struct cModel *m_pMod_24;                   // 0x24  VERIFIED
    uint32_t m_Guid_pMod_28;                    // 0x28  GUESS
    struct cParts *m_pParts_2C;                 // 0x2C  VERIFIED
    uint8_t m_Parts_no_30;                      // 0x30  VERIFIED
    uint8_t m_Release_time_31;                  // 0x31  VERIFIED
    uint16_t m_Flg_32;                          // 0x32  VERIFIED
    Vec m_Pos_34;                               // 0x34  VERIFIED
    Vec m_Speed_40;                             // 0x40  VERIFIED
    float m_D_speed_4C;                         // 0x4C  VERIFIED
    Vec m_Speed_plus_50;                        // 0x50  VERIFIED
    Vec m_Ang_5C;                               // 0x5C  VERIFIED
    Vec m_Ang_plus_68;                          // 0x68  VERIFIED
    float m_Size_base_x_74;                     // 0x74  VERIFIED
    float m_Size_base_y_78;                     // 0x78  VERIFIED
    float m_Size_mul_7C;                        // 0x7C  VERIFIED
    float m_Size_plus_80;                       // 0x80  VERIFIED
    float m_D_size_plus_84;                     // 0x84  GUESS
    uint8_t m_Col_start_r_88;                   // 0x88  VERIFIED
    uint8_t m_Col_start_g_89;                   // 0x89  VERIFIED
    uint8_t m_Col_start_b_8A;                   // 0x8A  VERIFIED
    uint8_t m_Col_start_a_8B;                   // 0x8B  VERIFIED
    float m_Col_r_8C;                           // 0x8C  VERIFIED
    float m_Col_g_90;                           // 0x90  VERIFIED
    float m_Col_b_94;                           // 0x94  VERIFIED
    float m_Col_a_98;                           // 0x98  VERIFIED
    float m_Col_d_r_9C;                         // 0x9C  VERIFIED
    float m_Col_d_g_A0;                         // 0xA0  VERIFIED
    float m_Col_d_b_A4;                         // 0xA4  VERIFIED
    float m_Col_d_a_A8;                         // 0xA8  VERIFIED
    uint8_t gxBlendMode_mb_AC[4];               // 0xAC  GUESS
    uint16_t m_Col_max_cnt_B0;                  // 0xB0  VERIFIED  used as int, no room for it
    uint16_t m_Col_start_cnt_B2;                // 0xB2  GUESS
    uint16_t m_Pos_start_cnt_B4;                // 0xB4  VERIFIED
    uint16_t m_Size_start_cnt_B6;               // 0xB6  VERIFIED
    uint16_t m_Life_max_B8;                     // 0xB8  VERIFIED
    uint16_t m_Life_time_BA;                    // 0xBA  VERIFIED  used as uint32_t, no room for it
    uint8_t m_Ptn_no_BC;                        // 0xBC  VERIFIED  used as uint32_t, no room for it
    uint8_t m_Anm_rate_BD;                      // 0xBD  GUESS
    uint16_t m_Anm_cnt_BE;                      // 0xBE  GUESS
    float m_Radius_C0;                          // 0xC0  VERIFIED
    Mtx m_Mat_C4;                               // 0xC4  VERIFIED
    uint8_t m_Shimmer_type_F4;                  // 0xF4  VERIFIED
    uint8_t m_Shimmer_pow_F5;                   // 0xF5  VERIFIED
    uint16_t m_MaskAnm_cnt_F6;                  // 0xF6  GUESS
    uint8_t m_MaskPtn_no_F8;                    // 0xF8  VERIFIED  used as uint32_t, no room for it
    uint8_t m_MaskTex_id_F9;                    // 0xF9  VERIFIED  enum ESP_ID
    uint8_t m_Blend_type_FA;                    // 0xFA  GUESS
    uint8_t cEsp_field_FB;                      // 0xFB  GUESS
    uint8_t cEsp_field_FC;                      // 0xFC  GUESS
    uint8_t _pad_FD[0x3];
    float cEsp_field_100;                       // 0x100  VERIFIED
    float cEsp_field_104;                       // 0x104  VERIFIED
    float cEsp_field_108;                       // 0x108  VERIFIED
    float cEsp_field_10C;                       // 0x10C  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(cEsp, 0x110);

// Members without a known offset (virtual functions or plain names):
//   Destruct, __vftable, move
