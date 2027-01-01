#pragma once
#include "../bio4_types.h"

// size: 0x10 (from the allocation or memset size)
#pragma pack(push, 1)
struct R50C_WORK_mb
{
    uint32_t SndHandleId_0;                     // 0x0  LIKELY
    uint32_t field_4;                           // 0x4  GUESS  type not seen
    uint8_t _pad_8[0x4];
    uint32_t field_C;                           // 0xC  GUESS  type not seen
};
#pragma pack(pop)
BIO4_SIZE(R50C_WORK_mb, 0x10);
