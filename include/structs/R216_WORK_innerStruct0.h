#pragma once
#include "../bio4_types.h"
#include "cEmWrap.h"

// size: 0x10 (at least, the real end is not known)
#pragma pack(push, 1)
struct R216_WORK_innerStruct0
{
    struct cEmWrap emWrap_0;                    // 0x0  LIKELY
    uint32_t field_C;                           // 0xC  GUESS  type not seen
};
#pragma pack(pop)
BIO4_SIZE(R216_WORK_innerStruct0, 0x10);
