#pragma once
#include "../bio4_types.h"

struct cEm;

// size: 0x10 (from the array step in the machine code)
#pragma pack(push, 1)
struct cEmItemReserve
{
    struct cEm *pEm_0;                          // 0x0  LIKELY
    int32_t save_no_4;                          // 0x4  LIKELY
    uint8_t _pad_8[0x8];
};
#pragma pack(pop)
BIO4_SIZE(cEmItemReserve, 0x10);
