#pragma once
#include "../bio4_types.h"

// size: 0x18 (from the allocation or memset size)
#pragma pack(push, 1)
struct SSCRN_FILE
{
    uint8_t m_sel_mode_0;                       // 0x0  GUESS  type not seen
    int8_t m_list_type_1;                       // 0x1  LIKELY
    uint8_t m_list_top_2;                       // 0x2  GUESS  used as signed int, no room for it
    int8_t m_list_no_3;                         // 0x3  LIKELY
    uint8_t m_msg_no_4;                         // 0x4  GUESS  used as int, no room for it
    uint8_t m_msg_top_5;                        // 0x5  GUESS  type not seen
    uint8_t m_msg_num_6;                        // 0x6  GUESS  used as int, no room for it
    uint8_t m_msg_color_7;                      // 0x7  GUESS  type not seen
    uint32_t m_msg_attr_8;                      // 0x8  LIKELY
    uint8_t m_msg_layout_C;                     // 0xC  GUESS  type not seen
    uint8_t m_file_no_D;                        // 0xD  LIKELY
    uint8_t m_log_flag_E;                       // 0xE  LIKELY
    uint8_t m_event_F;                          // 0xF  GUESS  type not seen
    uint8_t m_mission_flag_10;                  // 0x10  GUESS  type not seen
    uint8_t m_str_flag_11;                      // 0x11  GUESS  type not seen
    uint8_t _pad_12[0x2];
    uint32_t m_snd_id_14;                       // 0x14  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(SSCRN_FILE, 0x18);
