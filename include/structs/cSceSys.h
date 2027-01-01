#pragma once
#include "../bio4_types.h"
#include "cDmgInfo.h"
#include "SCE_TASK.h"

struct SCE_TASK;

// size: 0x138 (at least, the real end is not known)
#pragma pack(push, 1)
struct cSceSys
{
    uint8_t m_draw_done_0;                      // 0x0  GUESS  type not seen
    uint8_t m_chapter_end_1;                    // 0x1  GUESS  type not seen
    uint8_t _pad_2[0x2];
    uint32_t pExitFunc_4;                       // 0x4  GUESS  type not seen
    void *pExitParam_8;                         // 0x8  LIKELY
    uint32_t pDoorFunc_C;                       // 0xC  GUESS  type not seen
    uint32_t pDoorParam_10;                     // 0x10  GUESS  type not seen
    void *pCancelFunc_14;                       // 0x14  LIKELY
    void *pCancelParam_18;                      // 0x18  LIKELY
    uint32_t SceTaskOt_1C[16];                  // 0x1C  LIKELY
    uint32_t stop_bak_5C;                       // 0x5C  GUESS  type not seen
    uint32_t system_bak_60;                     // 0x60  GUESS  type not seen
    uint32_t cancel_stop_bak_64;                // 0x64  GUESS  type not seen
    uint8_t stop_bak_flg_68;                    // 0x68  GUESS  type not seen
    uint8_t event_no_cut_back_69;               // 0x69  GUESS  type not seen
    uint16_t event_start_cnt_6A;                // 0x6A  GUESS  type not seen
    uint8_t task_kind_back_6C;                  // 0x6C  LIKELY
    uint8_t event_cancel_enable_6D;             // 0x6D  GUESS  type not seen
    uint8_t m_room_flag_6E;                     // 0x6E  GUESS  used as int, no room for it
    uint8_t m_init_loop_flag_6F;                // 0x6F  GUESS  type not seen
    uint8_t m_chapter_no_70;                    // 0x70  LIKELY  enum CHAPTER_NO
    uint8_t m_door_fade_eff_71;                 // 0x71  GUESS  type not seen
    uint16_t m_item_get_72;                     // 0x72  GUESS  type not seen
    uint32_t m_chapter_door_74;                 // 0x74  LIKELY
    uint8_t m_str_stop_flag_78;                 // 0x78  LIKELY
    uint8_t _pad_79[0x3];
    struct cDmgInfo m_dmg_bak_7C;               // 0x7C  VERIFIED
    struct SCE_TASK SceTask_98[13];             // 0x98  GUESS  element size not confirmed, so the count may be wrong
    struct SCE_TASK *pLadderTask_134;           // 0x134  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(cSceSys, 0x138);
