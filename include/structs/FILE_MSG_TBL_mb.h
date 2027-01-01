#pragma once
#include "../bio4_types.h"

// size: 0x4 (at least, the real end is not known)
#pragma pack(push, 1)
struct FILE_MSG_TBL_mb
{
    uint8_t top_0;                              // 0x0  GUESS  type not seen
    uint8_t color_1;                            // 0x1  GUESS  type not seen
    uint8_t attr_2;                             // 0x2  GUESS  type not seen
    uint8_t layout_3;                           // 0x3  GUESS  type not seen
};
#pragma pack(pop)
BIO4_SIZE(FILE_MSG_TBL_mb, 0x4);
