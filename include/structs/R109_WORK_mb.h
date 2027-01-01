#pragma once
#include "../bio4_types.h"

struct cSat;

// size: 0x18 (from the allocation or memset size)
#pragma pack(push, 1)
struct R109_WORK_mb
{
    struct cSat *satPtr_0;                      // 0x0  LIKELY
    uint8_t _pad_4[0x14];
};
#pragma pack(pop)
BIO4_SIZE(R109_WORK_mb, 0x18);
