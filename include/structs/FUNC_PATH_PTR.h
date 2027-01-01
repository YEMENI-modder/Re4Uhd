#pragma once
#include "../bio4_types.h"

// size: 0xC (at least, the real end is not known)
#pragma pack(push, 1)
struct FUNC_PATH_PTR
{
    int32_t Order_0;                            // 0x0  LIKELY
    uint8_t _pad_4[0x3];
    int8_t nPoint_7;                            // 0x7  GUESS
    Vec *Point_8;                               // 0x8  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(FUNC_PATH_PTR, 0xC);
