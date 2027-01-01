#pragma once
#include "../bio4_types.h"

struct cObj;

// size: 0x18 (at least, the real end is not known)
#pragma pack(push, 1)
struct c9puzzle_20e_innerStruct10
{
    uint32_t field_0;                           // 0x0  GUESS  type not seen
    uint32_t unk_4;                             // 0x4  GUESS  type not seen
    struct cObj *objPtr_8;                      // 0x8  LIKELY
    Vec field_C;                                // 0xC  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(c9puzzle_20e_innerStruct10, 0x18);
