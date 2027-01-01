#pragma once
#include "../bio4_types.h"

// size: 0x20 (from the allocation or memset size)
#pragma pack(push, 1)
struct cItemEvent
{
    uint8_t m_open_flag_0;                      // 0x0  VERIFIED  used as unsigned int, no room for it
    uint8_t _pad_1[0x1];
    int16_t m_sce_at_2;                         // 0x2  VERIFIED  used as uint32_t, no room for it
    int8_t m_cam_no_4;                          // 0x4  VERIFIED
    uint8_t _pad_5[0x1];
    int16_t m_item_at_6[13];                    // 0x6  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(cItemEvent, 0x20);

// Members without a known offset (virtual functions or plain names):
//   m_func, m_param
