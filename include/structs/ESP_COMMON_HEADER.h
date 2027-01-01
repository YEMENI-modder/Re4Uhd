#pragma once
#include "../bio4_types.h"

// size: 0x8 (at least, the real end is not known)
#pragma pack(push, 1)
struct ESP_COMMON_HEADER
{
    uint32_t Num_0;                             // 0x0  GUESS  type not seen
    uint32_t Offset_4;                          // 0x4  GUESS  type not seen
};
#pragma pack(pop)
BIO4_SIZE(ESP_COMMON_HEADER, 0x8);
