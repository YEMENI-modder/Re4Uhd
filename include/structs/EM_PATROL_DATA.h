#pragma once
#include "../bio4_types.h"

// size: 0x10 (at least, the real end is not known)
#pragma pack(push, 1)
struct EM_PATROL_DATA
{
    uint32_t em_no_0;                           // 0x0  GUESS
    Vec pos_4;                                  // 0x4  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(EM_PATROL_DATA, 0x10);
