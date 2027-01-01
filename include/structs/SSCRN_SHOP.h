#pragma once
#include "../bio4_types.h"

struct cItem;

// size: 0x48 (from the allocation or memset size)
#pragma pack(push, 1)
struct SSCRN_SHOP
{
    int32_t _list_num_0;                        // 0x0  LIKELY
    int32_t m_list_top_4;                       // 0x4  LIKELY
    int32_t _list_no_8;                         // 0x8  LIKELY
    uint16_t _item_num_C;                       // 0xC  LIKELY
    uint8_t _pad_E[0x2];
    uint16_t _item_id_10;                       // 0x10  LIKELY  enum ITEM_ID
    uint8_t _new_item_12;                       // 0x12  GUESS  used as cItem, no room for it
    uint8_t _pad_13[0xD];
    uint32_t _puzzle_20;                        // 0x20  GUESS  type not seen
    struct cItem *m_p_item_24;                  // 0x24  LIKELY
    uint32_t m_lv_cost_28;                      // 0x28  GUESS  type not seen
    int32_t m_level_type_2C;                    // 0x2C  LIKELY
    int32_t m_level_no_30[4];                   // 0x30  LIKELY
    uint32_t m_ask_flag_40;                     // 0x40  GUESS  type not seen
    uint32_t m_close_flag_44;                   // 0x44  GUESS  type not seen
};
#pragma pack(pop)
BIO4_SIZE(SSCRN_SHOP, 0x48);
