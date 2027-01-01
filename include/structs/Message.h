#pragma once
#include "../bio4_types.h"

struct MSG_QUE;
struct MessageFont;

// size: 0x100 (as tested by re4_tweaks)
#pragma pack(push, 1)
struct Message
{
    uint8_t _pad_0[0x4];
    uint32_t backup_Flags_STOP_4;               // 0x4  LIKELY  same in re4_tweaks
    uint32_t be_flag_8;                         // 0x8  LIKELY  same in re4_tweaks
    uint8_t r_no_0_C;                           // 0xC  VERIFIED
    uint8_t r_no_1_D;                           // 0xD  LIKELY  from re4_tweaks
    uint8_t r_no_2_E;                           // 0xE  LIKELY  from re4_tweaks
    uint8_t r_no_3_F;                           // 0xF  LIKELY  from re4_tweaks
    uint32_t m_state_10;                        // 0x10  VERIFIED
    float m_scale_w_14;                         // 0x14  VERIFIED
    float m_scale_h_18;                         // 0x18  VERIFIED
    uint8_t m_font_w_1C;                        // 0x1C  GUESS  used as int16_t, no room for it
    uint8_t m_font_h_1D;                        // 0x1D  GUESS  used as int16_t, no room for it
    uint16_t m_item_no_1E;                      // 0x1E  VERIFIED  used as int, no room for it
    uint16_t m_ot_type_20;                      // 0x20  LIKELY  same in re4_tweaks
    uint16_t m_ot_no_22;                        // 0x22  LIKELY  same in re4_tweaks
    struct MessageFont *m_pFont_24;             // 0x24  VERIFIED
    int16_t m_screenPos_X_28;                   // 0x28  VERIFIED
    int16_t m_screenPos_Y_2A;                   // 0x2A  VERIFIED
    int16_t m_pos0_x_2C[16];                    // 0x2C  VERIFIED
    int16_t m_pos0_y_4C;                        // 0x4C  VERIFIED
    int16_t *m_width_4E;                        // 0x4E  VERIFIED
    uint8_t _pad_52[0x1C];
    int16_t m_width_max_6E;                     // 0x6E  VERIFIED
    int16_t m_height_70;                        // 0x70  LIKELY  from re4_tweaks
    int16_t m_bttn_wait_72;                     // 0x72  LIKELY
    uint8_t m_btn_74;                           // 0x74  GUESS
    uint8_t m_evt_no_75;                        // 0x75  GUESS
    int8_t m_lines_76;                          // 0x76  LIKELY  same in re4_tweaks
    uint8_t _pad_77[0x1];
    uint16_t m_number_width_78;                 // 0x78  GUESS
    int16_t m_line_gap_7A;                      // 0x7A  VERIFIED
    int16_t m_char_gap_7C;                      // 0x7C  VERIFIED
    uint8_t _pad_7E[0x2];
    uint32_t m_col_80;                          // 0x80  VERIFIED
    uint8_t m_attr_84;                          // 0x84  VERIFIED
    uint8_t _pad_85[0x3];
    int16_t m_spd_88;                           // 0x88  VERIFIED
    int16_t m_spd_cnt_8A;                       // 0x8A  LIKELY  from re4_tweaks
    float unk_8C;                               // 0x8C  MACHINE  no name in the listing
    uint16_t m_spd_old_90;                      // 0x90  GUESS
    uint16_t m_spd_flag_92;                     // 0x92  GUESS
    uint8_t _pad_94[0x2];
    uint16_t m_wait_cnt_96;                     // 0x96  GUESS
    uint16_t m_jump_mes_98[3];                  // 0x98  LIKELY
    int8_t m_jump_idx_9E;                       // 0x9E  VERIFIED
    int8_t m_jump_max_9F;                       // 0x9F  VERIFIED
    uint16_t *m_pMes_A0;                        // 0xA0  VERIFIED
    uint16_t *m_pRetAddr_A4;                    // 0xA4  VERIFIED
    void *m_pRetFont_A8;                        // 0xA8  VERIFIED
    uint32_t m_number_AC[2];                    // 0xAC  LIKELY
    uint32_t m_div_B4[2];                       // 0xB4  LIKELY
    uint32_t m_number_bak_BC[2];                // 0xBC  LIKELY
    uint32_t m_div_bak_C4[3];                   // 0xC4  GUESS  type not seen
    struct MSG_QUE *m_queue_D0;                 // 0xD0  VERIFIED
    struct MSG_QUE *m_pMque_D4;                 // 0xD4  VERIFIED
    struct MSG_QUE **m_selTbl_D8;               // 0xD8  LIKELY
    uint8_t _pad_DC[0x1C];
    char m_selTbl_size_F8;                      // 0xF8  VERIFIED
    char m_sel_F9;                              // 0xF9  LIKELY
    char m_cur_FA;                              // 0xFA  VERIFIED
    uint8_t m_cursol_time_FB;                   // 0xFB  GUESS
    int8_t m_who_FC;                            // 0xFC  VERIFIED
    int8_t m_turn_FD;                           // 0xFD  VERIFIED  used as int, no room for it
    uint8_t field_FE;                           // 0xFE  VERIFIED
    uint8_t _pad_FF[0x1];
};
#pragma pack(pop)
BIO4_SIZE(Message, 0x100);

// Members without a known offset (virtual functions or plain names):
//   __vftable, float8C, word7E
