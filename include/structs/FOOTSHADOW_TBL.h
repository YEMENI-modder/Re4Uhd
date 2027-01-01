#pragma once
#include "../bio4_types.h"

// size: 0x8 (as tested by re4_tweaks)
#pragma pack(push, 1)
struct FOOTSHADOW_TBL
{
    uint32_t nTbl_0;                            // 0x0  LIKELY  type not seen; same in re4_tweaks
    uint32_t tbl_4;                             // 0x4  GUESS  type not seen
};
#pragma pack(pop)
BIO4_SIZE(FOOTSHADOW_TBL, 0x8);
