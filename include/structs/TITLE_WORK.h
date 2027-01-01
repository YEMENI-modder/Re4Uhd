#pragma once
#include "../bio4_types.h"

struct ID_UNIT;

// size: 0xBC (from the allocation or memset size)
#pragma pack(push, 1)
struct TITLE_WORK
{
    uint8_t Rno0_0;                             // 0x0  GUESS
    int8_t Rno1_1;                              // 0x1  VERIFIED
    int8_t Rno2_2;                              // 0x2  VERIFIED
    int8_t Rno3_3;                              // 0x3  VERIFIED
    int8_t TITLE_WORK_field_4;                  // 0x4  LIKELY
    uint8_t TITLE_WORK_field_5;                 // 0x5  GUESS  type not seen
    char TITLE_WORK_field_6;                    // 0x6  LIKELY
    int8_t TITLE_WORK_field_7;                  // 0x7  LIKELY
    int8_t titleStart_Rno_8;                    // 0x8  LIKELY  same in re4_tweaks
    uint8_t TITLE_WORK_field_9[3];              // 0x9  LIKELY  from re4_tweaks
    uint32_t TITLE_WORK_field_timer_mb_C;       // 0xC  LIKELY  same in re4_tweaks
    uint8_t TITLE_WORK_field_10;                // 0x10  GUESS  used as int, no room for it
    uint8_t TITLE_WORK_field_11;                // 0x11  LIKELY  type not seen; same in re4_tweaks
    uint8_t TITLE_WORK_field_12;                // 0x12  LIKELY  same in re4_tweaks
    uint8_t TITLE_WORK_unk_13[5];               // 0x13  LIKELY  from re4_tweaks
    uint32_t read_id_18;                        // 0x18  VERIFIED
    uint32_t se_id_1C;                          // 0x1C  VERIFIED
    uint32_t *pIdDat_20;                        // 0x20  VERIFIED
    int32_t counter_24;                         // 0x24  VERIFIED
    int32_t menu_num_28;                        // 0x28  VERIFIED
    int32_t menu_no_2C;                         // 0x2C  VERIFIED
    int32_t level_no_30;                        // 0x30  LIKELY
    int32_t lang_no_34;                         // 0x34  VERIFIED
    int32_t extra_no_38;                        // 0x38  VERIFIED
    struct ID_UNIT **p_menu_3C;                 // 0x3C  LIKELY
    uint8_t _pad_40[0x18];
    uint8_t scroll_58;                          // 0x58  LIKELY  same in re4_tweaks
    uint8_t _pad_59[0x3];
    float scroll_add_5C;                        // 0x5C  VERIFIED
    uint32_t dbg_mode_60;                       // 0x60  GUESS  type not seen
    uint8_t *data_addr_64;                      // 0x64  VERIFIED
    uint32_t data_size_68;                      // 0x68  LIKELY
    int8_t omk_menu_no_6C;                      // 0x6C  LIKELY
    int8_t omk_char_no_6D;                      // 0x6D  LIKELY
    int8_t omk_stage_no_6E;                     // 0x6E  VERIFIED
    int8_t Rno1_bak_6F;                         // 0x6F  LIKELY
    int8_t Rno2_bak_70;                         // 0x70  LIKELY
    int8_t Rno3_bak_71;                         // 0x71  LIKELY
    uint8_t _pad_72[0x2];
    int32_t counter_bak_74;                     // 0x74  VERIFIED
    uint8_t Stage_78;                           // 0x78  GUESS
    uint8_t _pad_79[0x3];
    int32_t TITLE_WORK_field_7C;                // 0x7C  VERIFIED
    uint8_t TITLE_WORK_field_r_no_1_bk_mb_80;   // 0x80  LIKELY  same in re4_tweaks
    uint8_t _pad_81[0x3];
    uint8_t TITLE_WORK_unk_84[56];              // 0x84  LIKELY  from re4_tweaks
};
#pragma pack(pop)
BIO4_SIZE(TITLE_WORK, 0xBC);
