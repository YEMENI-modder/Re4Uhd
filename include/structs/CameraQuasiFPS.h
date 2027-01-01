#pragma once
#include "../bio4_types.h"
#include "CAMERA_POINT.h"

struct QFPS_OFFSET;

// size: 0x218 (as tested by re4_tweaks)
#pragma pack(push, 1)
struct CameraQuasiFPS
{
    uint8_t _pad_0[0xA4];
    struct CAMERA_POINT CamPoint_A4;            // 0xA4  VERIFIED
    uint8_t _pad_C4[0x34];
    uint32_t m_p_ready_tbl_F8[15];              // 0xF8  GUESS
    uint32_t m_p_trans_134[6];                  // 0x134  GUESS
    uint32_t m_p_ready_array_14C;               // 0x14C  GUESS
    uint32_t m_p_trans_array_150;               // 0x150  GUESS
    struct QFPS_OFFSET *m_p_offset_154;         // 0x154  VERIFIED
    struct QFPS_OFFSET *m_p_blend_158;          // 0x158  VERIFIED
    void *m_LR_info_15C;                        // 0x15C  VERIFIED
    Vec m_pl_ofs_160;                           // 0x160  VERIFIED
    Vec m_pl_dir_16C;                           // 0x16C  VERIFIED
    Mtx m_pl_mat_178;                           // 0x178  VERIFIED
    Vec *m_p_floor_norm_1A8;                    // 0x1A8  VERIFIED
    float m_zoom_ratio_1AC;                     // 0x1AC  VERIFIED
    float m_walk_ratio_1B0;                     // 0x1B0  VERIFIED
    uint8_t m_trans_type_1B4;                   // 0x1B4  VERIFIED  used as int, no room for it
    uint8_t m_ready_type_1B5;                   // 0x1B5  LIKELY  same in re4_tweaks
    uint8_t m_init_flag_1B6;                    // 0x1B6  LIKELY  same in re4_tweaks
    uint8_t _pad_1B7[0x1];
    Mtx m_pl_mat_bak_1B8;                       // 0x1B8  LIKELY  from re4_tweaks
    float m_blend_ratio_1E8;                    // 0x1E8  VERIFIED
    int32_t m_blend_frame_1EC;                  // 0x1EC  VERIFIED
    int32_t m_blend_count_1F0;                  // 0x1F0  VERIFIED
    Vec m_Aim_1F4;                              // 0x1F4  VERIFIED
    uint8_t m_site_200;                         // 0x200  VERIFIED
    uint8_t _pad_201[0x3];
    float m_depression_ratio_204;               // 0x204  VERIFIED
    float m_direction_ratio_208;                // 0x208  VERIFIED
    float m_floor_ratio_20C;                    // 0x20C  VERIFIED
    int16_t m_search_frame_210;                 // 0x210  VERIFIED
    int16_t m_search_cnt_212;                   // 0x212  VERIFIED
    uint32_t m_state_214;                       // 0x214  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(CameraQuasiFPS, 0x218);
