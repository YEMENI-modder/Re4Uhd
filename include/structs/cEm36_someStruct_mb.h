#pragma once
#include "../bio4_types.h"

struct cModel;

// size: 0xC (from the array step in the machine code)
#pragma pack(push, 1)
struct cEm36_someStruct_mb
{
    struct cModel *obj00ptr_0;                  // 0x0  LIKELY
    int32_t field_4;                            // 0x4  LIKELY
    uint32_t field_8;                           // 0x8  GUESS  type not seen
};
#pragma pack(pop)
BIO4_SIZE(cEm36_someStruct_mb, 0xC);
