#pragma once
#include "../bio4_types.h"

// size: 0x4 (at least, the real end is not known)
#pragma pack(push, 1)
struct ESP_ID_WK
{
    uint8_t Id_0;                               // 0x0  LIKELY
    uint8_t _pad_1[0x1];
    uint16_t pad_2;                             // 0x2  GUESS  type not seen
};
#pragma pack(pop)
BIO4_SIZE(ESP_ID_WK, 0x4);
