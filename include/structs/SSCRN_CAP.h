#pragma once
#include "../bio4_types.h"

// size: 0x3 (from the allocation or memset size)
#pragma pack(push, 1)
struct SSCRN_CAP
{
    char m_cap_row_0;                           // 0x0  LIKELY
    char m_cap_col_1;                           // 0x1  LIKELY
    uint8_t m_cap_no_2;                         // 0x2  GUESS  used as int, no room for it
};
#pragma pack(pop)
BIO4_SIZE(SSCRN_CAP, 0x3);
