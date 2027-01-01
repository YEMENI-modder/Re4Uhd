#pragma once
#include "../bio4_types.h"

struct ITEM_ORDER;
struct cItem;

// size: 0x30 (as tested by re4_tweaks)
#pragma pack(push, 1)
struct cItemMgr
{
    uint32_t *m_pAvailable_0;                   // 0x0  VERIFIED
    uint32_t m_flag_num_4;                      // 0x4  GUESS
    uint16_t used_id_8;                         // 0x8  GUESS
    uint8_t _pad_A[0x2];
    struct cItem *m_pWep_C;                     // 0xC  VERIFIED
    uint16_t m_wep_id_10;                       // 0x10  VERIFIED  enum ITEM_ID
    uint8_t m_to_whom_12;                       // 0x12  LIKELY  type not seen; same in re4_tweaks
    uint8_t m_char_13;                          // 0x13  LIKELY  same in re4_tweaks
    struct cItem *m_pItem_14;                   // 0x14  VERIFIED
    struct cItem *m_pNew_18;                    // 0x18  VERIFIED
    int32_t m_array_num_1C;                     // 0x1C  VERIFIED
    struct ITEM_ORDER *m_p_order_tbl_20;        // 0x20  VERIFIED
    uint32_t m_order_tbl_num_24;                // 0x24  VERIFIED
    uint32_t m_bonus_time_28;                   // 0x28  LIKELY
    uint32_t m_bonus_point_2C;                  // 0x2C  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(cItemMgr, 0x30);
