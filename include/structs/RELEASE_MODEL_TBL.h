#pragma once
#include "../bio4_types.h"

// size: 0xC (at least, the real end is not known)
#pragma pack(push, 1)
struct RELEASE_MODEL_TBL
{
    uint32_t cnt_0;                             // 0x0  GUESS  type not seen
    void *bin_4;                                // 0x4  LIKELY
    void *tpl_8;                                // 0x8  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(RELEASE_MODEL_TBL, 0xC);
