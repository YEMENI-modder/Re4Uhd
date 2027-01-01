#pragma once
#include "../bio4_types.h"

// size: 0x12C (from the array step in the machine code)
#pragma pack(push, 1)
struct cEspSeqTbl
{
    uint8_t Be_flg_0;                           // 0x0  GUESS  type not seen
    uint8_t Id_1;                               // 0x1  VERIFIED
    uint8_t Tex_id_2;                           // 0x2  VERIFIED
    uint8_t Type_3;                             // 0x3  GUESS  type not seen
    uint16_t Set_time_4;                        // 0x4  LIKELY
    uint8_t Parent_no_6;                        // 0x6  VERIFIED
    uint8_t Parts_no_7;                         // 0x7  VERIFIED
    uint32_t Tool_flg_8;                        // 0x8  VERIFIED
    Vec Pos_C;                                  // 0xC  VERIFIED
    Vec R_pos_18;                               // 0x18  VERIFIED
    uint32_t Speed_24;                          // 0x24  GUESS  type not seen
    uint8_t _pad_28[0x8];
    uint32_t D_speed_30;                        // 0x30  GUESS  type not seen
    Vec R_speed_34;                             // 0x34  VERIFIED
    Vec Speed_plus_40;                          // 0x40  VERIFIED
    Vec R_speed_plus_4C;                        // 0x4C  LIKELY
    Vec Ang_58;                                 // 0x58  VERIFIED
    Vec R_ang_64;                               // 0x64  LIKELY
    uint32_t Ang_plus_70;                       // 0x70  GUESS  type not seen
    uint8_t _pad_74[0x8];
    Vec R_ang_plus_7C;                          // 0x7C  LIKELY
    float Size_base_x_88;                       // 0x88  VERIFIED
    uint32_t Size_base_y_8C;                    // 0x8C  GUESS  type not seen
    float R_size_base_90;                       // 0x90  LIKELY
    float Size_plus_94;                         // 0x94  VERIFIED
    uint32_t D_size_plus_98;                    // 0x98  GUESS  type not seen
    uint8_t Col_start_r_9C;                     // 0x9C  GUESS
    uint8_t Col_start_g_9D;                     // 0x9D  GUESS
    uint8_t Col_start_b_9E;                     // 0x9E  GUESS
    uint8_t Col_start_a_9F;                     // 0x9F  GUESS
    float Col_d_r_A0;                           // 0xA0  VERIFIED
    float Col_d_g_A4;                           // 0xA4  VERIFIED
    float Col_d_b_A8;                           // 0xA8  VERIFIED
    float Col_d_a_AC;                           // 0xAC  GUESS
    uint16_t Col_max_cnt_B0;                    // 0xB0  GUESS
    uint16_t Col_start_cnt_B2;                  // 0xB2  GUESS
    uint16_t Pos_start_cnt_B4;                  // 0xB4  GUESS
    uint16_t Size_start_cnt_B6;                 // 0xB6  GUESS
    uint16_t Life_max_B8;                       // 0xB8  GUESS
    uint16_t Life_time_BA;                      // 0xBA  GUESS
    uint8_t Ptn_no_BC;                          // 0xBC  GUESS  type not seen
    uint8_t Anm_rate_BD;                        // 0xBD  GUESS  type not seen
    uint16_t Anm_cnt_BE;                        // 0xBE  GUESS  type not seen
    uint16_t Release_time_C0;                   // 0xC0  GUESS  type not seen
    uint8_t Blend_type_C2;                      // 0xC2  VERIFIED
    uint8_t Shimmer_type_C3;                    // 0xC3  GUESS  type not seen
    uint8_t Shimmer_pow_C4;                     // 0xC4  GUESS  type not seen
    uint8_t MaskTex_id_C5;                      // 0xC5  GUESS
    uint8_t Del_far_C6;                         // 0xC6  GUESS  type not seen
    uint8_t Del_near_C7;                        // 0xC7  GUESS  type not seen
    uint8_t unk_C8;                             // 0xC8  MACHINE  no name in the listing
    uint8_t unk_C9;                             // 0xC9  MACHINE  no name in the listing
    uint8_t unk_CA;                             // 0xCA  MACHINE  no name in the listing
    uint8_t unk_CB;                             // 0xCB  MACHINE  no name in the listing
    uint32_t unk_CC;                            // 0xCC  MACHINE  no name in the listing
    uint32_t unk_D0;                            // 0xD0  MACHINE  no name in the listing
    uint32_t unk_D4;                            // 0xD4  MACHINE  no name in the listing
    Vec Vec0_D8;                                // 0xD8  VERIFIED
    Vec Vec1_E4;                                // 0xE4  VERIFIED
    Vec Vec2_F0;                                // 0xF0  VERIFIED
    uint8_t hitType_FC;                         // 0xFC  VERIFIED
    uint8_t estCall_FD;                         // 0xFD  VERIFIED  also seType_FD
    uint8_t unk_FE;                             // 0xFE  MACHINE  no name in the listing
    uint8_t MotionType_FF;                      // 0xFF  LIKELY  type not seen
    uint8_t _pad_100[0x4];
    uint8_t field_104;                          // 0x104  GUESS
    uint8_t field_105;                          // 0x105  GUESS
    uint8_t field_106;                          // 0x106  GUESS
    uint8_t field_107;                          // 0x107  GUESS
    uint8_t kind_108;                           // 0x108  LIKELY  type not seen
    uint8_t ctrl_id_maybe2_109;                 // 0x109  LIKELY
    uint8_t field_10A;                          // 0x10A  GUESS  type not seen
    uint8_t espgen_Espgen_flg_mb_10B;           // 0x10B  GUESS
    uint8_t espgen_Next_max_mb_10C;             // 0x10C  GUESS
    uint8_t espgen_Set_num_mb_10D;              // 0x10D  GUESS
    int8_t espgen_Rand_seed_mb_10E;             // 0x10E  GUESS
    uint8_t _pad_10F[0x1];
    uint16_t nLoop_110;                         // 0x110  VERIFIED
    uint8_t _pad_112[0x6];
    uint32_t field_118;                         // 0x118  GUESS
    uint32_t field_11C;                         // 0x11C  GUESS
    float field_120;                            // 0x120  VERIFIED
    uint8_t espgen_D_size_mb_124;               // 0x124  GUESS
    uint8_t unk_125;                            // 0x125  MACHINE  no name in the listing
    uint8_t unk_126;                            // 0x126  MACHINE  no name in the listing
    uint8_t unk_127;                            // 0x127  MACHINE  no name in the listing
    uint8_t espgen_R_inter_mb_128;              // 0x128  VERIFIED
    uint8_t field_129;                          // 0x129  GUESS
    uint8_t field_12A;                          // 0x12A  GUESS
    uint8_t field_12B;                          // 0x12B  GUESS
};
#pragma pack(pop)
BIO4_SIZE(cEspSeqTbl, 0x12C);

// Members without a known offset (virtual functions or plain names):
//   Work32, Work8
