#pragma once
#include "../bio4_types.h"

// size: 0x10 (at least, the real end is not known)
#pragma pack(push, 1)
struct QUAKE_TASK
{
    uint8_t Be_flg_0;                           // 0x0  GUESS  type not seen
    uint8_t No_1;                               // 0x1  GUESS  used as uint32_t, no room for it
    uint16_t Delay_2;                           // 0x2  GUESS  used as uint32_t, no room for it
    int32_t Time_4;                             // 0x4  LIKELY
    float Scale_8;                              // 0x8  LIKELY
    uint32_t Axis_C;                            // 0xC  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(QUAKE_TASK, 0x10);
