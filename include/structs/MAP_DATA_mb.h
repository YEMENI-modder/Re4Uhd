#pragma once
#include "../bio4_types.h"

// size: 0xC (at least, the real end is not known)
#pragma pack(push, 1)
struct MAP_DATA_mb
{
    uint16_t room_no_0;                         // 0x0  LIKELY
    uint8_t _pad_2[0x2];
    uint8_t *data_ptr_4;                        // 0x4  LIKELY
    float rotation_8;                           // 0x8  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(MAP_DATA_mb, 0xC);
