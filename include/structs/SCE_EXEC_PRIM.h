#pragma once
#include "../bio4_types.h"

// size: 0x14 (from the allocation or memset size)
#pragma pack(push, 1)
struct SCE_EXEC_PRIM
{
    uint32_t tag_0;                             // 0x0  LIKELY
    uint32_t func_4;                            // 0x4  GUESS  type not seen
    void *param_8;                              // 0x8  LIKELY
    uint8_t level_C;                            // 0xC  GUESS  used as uint32_t, no room for it
    uint8_t kind_D;                             // 0xD  LIKELY
    uint8_t cond_E;                             // 0xE  LIKELY
    uint8_t _pad_F[0x1];
    uint32_t value_10;                          // 0x10  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(SCE_EXEC_PRIM, 0x14);
