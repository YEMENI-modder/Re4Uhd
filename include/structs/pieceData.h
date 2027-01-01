#pragma once
#include "../bio4_types.h"

// size: 0x10 (at least, the real end is not known)
#pragma pack(push, 1)
struct pieceData
{
    int8_t size_x_0;                            // 0x0  LIKELY
    int8_t size_y_1;                            // 0x1  LIKELY
    uint8_t _pad_2[0x2];
    float center_x_4;                           // 0x4  GUESS
    float center_y_8;                           // 0x8  GUESS
    uint32_t shape_C;                           // 0xC  GUESS  type not seen
};
#pragma pack(pop)
BIO4_SIZE(pieceData, 0x10);
