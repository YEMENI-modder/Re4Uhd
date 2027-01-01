#pragma once
#include "../bio4_types.h"

// size: 0x34 (from the allocation or memset size)
#pragma pack(push, 1)
struct omakeGet
{
    uint32_t _eff_0;                            // 0x0  VERIFIED
    uint32_t _uwf_4[10];                        // 0x4  GUESS
    uint32_t omk_addr_2C;                       // 0x2C  VERIFIED
    int8_t _rno0_30;                            // 0x30  VERIFIED
    uint8_t _rno1_31;                           // 0x31  GUESS
    uint8_t _pad_32[0x2];
};
#pragma pack(pop)
BIO4_SIZE(omakeGet, 0x34);
