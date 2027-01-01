#pragma once
#include "../bio4_types.h"

struct DatTblEntry;

// size: 0x8 (as tested by re4_tweaks)
#pragma pack(push, 1)
struct DatTbl
{
    int32_t count_0;                            // 0x0  VERIFIED
    struct DatTblEntry *entries_4;              // 0x4  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(DatTbl, 0x8);
