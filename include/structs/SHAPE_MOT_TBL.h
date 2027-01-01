#pragma once
#include "../bio4_types.h"

// size: 0x8 (from the array step in the machine code)
#pragma pack(push, 1)
struct SHAPE_MOT_TBL
{
    uint32_t offset_0;                          // 0x0  GUESS  type not seen
    uint16_t shape_id_4;                        // 0x4  GUESS  type not seen
    uint16_t key_num_6;                         // 0x6  GUESS  type not seen
};
#pragma pack(pop)
BIO4_SIZE(SHAPE_MOT_TBL, 0x8);
