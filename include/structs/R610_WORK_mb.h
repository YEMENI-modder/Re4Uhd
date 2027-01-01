#pragma once
#include "../bio4_types.h"

struct cSat;

// size: 0x18 (from the allocation or memset size)
#pragma pack(push, 1)
struct R610_WORK_mb
{
    uint32_t field_0;                           // 0x0  GUESS  type not seen
    uint32_t Sat_4;                             // 0x4  GUESS  type not seen
    struct cSat *Sat_8;                         // 0x8  LIKELY
    uint32_t field_C;                           // 0xC  GUESS  type not seen
    struct cSat *Eat_10;                        // 0x10  LIKELY
    uint32_t field_14;                          // 0x14  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(R610_WORK_mb, 0x18);
