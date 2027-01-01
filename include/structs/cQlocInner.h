#pragma once
#include "../bio4_types.h"

// size: 0x2104 (at least, the real end is not known)
#pragma pack(push, 1)
struct cQlocInner
{
    uint32_t field_0[2112];                     // 0x0  GUESS  type not seen
    int32_t field_2100;                         // 0x2100  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(cQlocInner, 0x2104);
