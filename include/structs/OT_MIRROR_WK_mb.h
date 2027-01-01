#pragma once
#include "../bio4_types.h"

// size: 0x1C (at least, the real end is not known)
#pragma pack(push, 1)
struct OT_MIRROR_WK_mb
{
    uint32_t field_0;                           // 0x0  GUESS  type not seen
    Vec field_4;                                // 0x4  LIKELY
    Vec field_10;                               // 0x10  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(OT_MIRROR_WK_mb, 0x1C);
