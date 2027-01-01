#pragma once
#include "../bio4_types.h"

struct OT_WORK;

// size: 0x8 (at least, the real end is not known)
#pragma pack(push, 1)
struct OT_WORK_ENTRY_mb
{
    struct OT_WORK *ptr_0;                      // 0x0  LIKELY
    uint16_t otCount_4;                         // 0x4  GUESS  used as int, no room for it
    uint16_t prevKind_6;                        // 0x6  GUESS  type not seen
};
#pragma pack(pop)
BIO4_SIZE(OT_WORK_ENTRY_mb, 0x8);
