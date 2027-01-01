#pragma once
#include "../bio4_types.h"

struct cLight;

// size: 0x24 (at least, the real end is not known)
#pragma pack(push, 1)
struct ESP_LIGHT_ENV
{
    struct cLight *LightData_0;                 // 0x0  LIKELY
    uint8_t _pad_4[0x1C];
    uint8_t Light_num_20;                       // 0x20  VERIFIED
    uint8_t _pad_21[0x3];
};
#pragma pack(pop)
BIO4_SIZE(ESP_LIGHT_ENV, 0x24);
