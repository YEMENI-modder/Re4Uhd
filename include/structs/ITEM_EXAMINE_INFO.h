#pragma once
#include "../bio4_types.h"

// size: 0x20 (at least, the real end is not known)
#pragma pack(push, 1)
struct ITEM_EXAMINE_INFO
{
    uint32_t item_id_0;                         // 0x0  GUESS  type not seen
    float ang_x_4;                              // 0x4  LIKELY
    float ang_y_8;                              // 0x8  LIKELY
    float ang_z_C;                              // 0xC  LIKELY
    uint32_t scale_10;                          // 0x10  GUESS  type not seen
    uint32_t light_no_14;                       // 0x14  GUESS  type not seen
    int32_t axis_scr_18;                        // 0x18  LIKELY
    int32_t axis_id_1C;                         // 0x1C  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(ITEM_EXAMINE_INFO, 0x20);
