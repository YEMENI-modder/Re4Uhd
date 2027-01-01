#pragma once
#include "../bio4_types.h"

// size: 0x14 (at least, the real end is not known)
#pragma pack(push, 1)
struct ESP_AREA_FULL
{
    uint32_t header_0;                          // 0x0  GUESS  type not seen
    uint8_t _pad_4[0xC];
    uint32_t areas_10;                          // 0x10  GUESS  type not seen
};
#pragma pack(pop)
BIO4_SIZE(ESP_AREA_FULL, 0x14);
