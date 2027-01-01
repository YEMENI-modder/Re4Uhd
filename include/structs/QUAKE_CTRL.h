#pragma once
#include "../bio4_types.h"
#include "QUAKE_TASK.h"

// size: 0x110 (at least, the real end is not known)
#pragma pack(push, 1)
struct QUAKE_CTRL
{
    uint32_t Be_flg_0;                          // 0x0  GUESS  type not seen
    float Scale_4;                              // 0x4  LIKELY
    struct QUAKE_TASK Task_8[16];               // 0x8  GUESS  element size not confirmed, so the count may be wrong
    uint8_t Rnd_108;                            // 0x108  LIKELY
    uint8_t _pad_109[0x3];
    uint32_t Axis_10C;                          // 0x10C  GUESS  type not seen
};
#pragma pack(pop)
BIO4_SIZE(QUAKE_CTRL, 0x110);
