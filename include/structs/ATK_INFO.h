#pragma once
#include "../bio4_types.h"

// size: 0x10 (at least, the real end is not known)
#pragma pack(push, 1)
struct ATK_INFO
{
    float radius_0;                             // 0x0  VERIFIED
    uint32_t dm_type_4;                         // 0x4  LIKELY  enum PL_DM_TYPE
    uint16_t power_8;                           // 0x8  VERIFIED
    uint8_t flag_A;                             // 0xA  GUESS
    uint8_t _pad_B[0x1];
    uint32_t dm_cnt_C;                          // 0xC  GUESS  type not seen
};
#pragma pack(pop)
BIO4_SIZE(ATK_INFO, 0x10);
