#pragma once
#include "../bio4_types.h"

struct cObjGondola;

// size: 0xB4 (from the allocation or memset size)
#pragma pack(push, 1)
struct R10F_WORK_mb
{
    struct cObjGondola *gondolaPtr_0;           // 0x0  VERIFIED
    uint8_t _pad_4[0x24];
    uint32_t field_28;                          // 0x28  GUESS
    uint8_t _pad_2C[0x88];
};
#pragma pack(pop)
BIO4_SIZE(R10F_WORK_mb, 0xB4);
