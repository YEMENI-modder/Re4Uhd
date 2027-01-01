#pragma once
#include "../bio4_types.h"
#include "cEmWrap.h"

// size: 0x14 (from the allocation or memset size)
#pragma pack(push, 1)
struct R308_WORK_mb
{
    struct cEmWrap emWrap_0;                    // 0x0  VERIFIED
    uint32_t field_C;                           // 0xC  GUESS
    uint32_t SndHandleId_10;                    // 0x10  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(R308_WORK_mb, 0x14);
