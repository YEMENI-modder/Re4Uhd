#pragma once
#include "../bio4_types.h"

// size: 0x10 (from the array step in the machine code)
#pragma pack(push, 1)
struct BGM_STAT
{
    uint8_t busy_0;                             // 0x0  GUESS  type not seen
    uint8_t stop_req_1;                         // 0x1  GUESS  type not seen
    uint8_t now_play_vol_2;                     // 0x2  GUESS  used as int, no room for it
    int8_t def_play_vol_3;                      // 0x3  LIKELY
    uint32_t play_id_4;                         // 0x4  LIKELY
    uint16_t play_no_8;                         // 0x8  LIKELY
    uint16_t play_blk_A;                        // 0xA  GUESS  used as int, no room for it
    uint8_t mute_vol_C;                         // 0xC  LIKELY
    uint8_t _pad_D[0x3];
};
#pragma pack(pop)
BIO4_SIZE(BGM_STAT, 0x10);
