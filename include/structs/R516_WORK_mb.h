#pragma once
#include "../bio4_types.h"
#include "cEmWrap.h"

// size: 0x30 (from the allocation or memset size)
#pragma pack(push, 1)
struct R516_WORK_mb
{
    struct cEmWrap EmWrap_0[4];                 // 0x0  GUESS  element size not confirmed, so the count may be wrong
};
#pragma pack(pop)
BIO4_SIZE(R516_WORK_mb, 0x30);
