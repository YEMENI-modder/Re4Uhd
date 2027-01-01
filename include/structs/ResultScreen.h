#pragma once
#include "../bio4_types.h"

// size: 0x8 (at least, the real end is not known)
#pragma pack(push, 1)
struct ResultScreen
{
    uint32_t field_0;                           // 0x0  GUESS
    uint32_t id22c_dat_data_4;                  // 0x4  GUESS
};
#pragma pack(pop)
BIO4_SIZE(ResultScreen, 0x8);
