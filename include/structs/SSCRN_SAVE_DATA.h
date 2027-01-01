#pragma once
#include "../bio4_types.h"

// size: 0x4 (at least, the real end is not known)
#pragma pack(push, 1)
struct SSCRN_SAVE_DATA
{
    uint32_t map_mark_0;                        // 0x0  GUESS
};
#pragma pack(pop)
BIO4_SIZE(SSCRN_SAVE_DATA, 0x4);
