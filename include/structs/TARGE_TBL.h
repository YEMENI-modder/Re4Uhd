#pragma once
#include "../bio4_types.h"

// size: 0x8 (at least, the real end is not known)
#pragma pack(push, 1)
struct TARGE_TBL
{
    uint16_t room_no1_0;                        // 0x0  LIKELY
    uint16_t room_no2_2;                        // 0x2  LIKELY
    uint32_t target_no_4;                       // 0x4  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(TARGE_TBL, 0x8);
