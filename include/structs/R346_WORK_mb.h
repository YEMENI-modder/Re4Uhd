#pragma once
#include "../bio4_types.h"
#include "cR31CPost.h"
#include "cR31CDoor.h"

// size: 0x59C (from the allocation or memset size)
#pragma pack(push, 1)
struct R346_WORK_mb
{
    uint8_t _pad_0[0x18];
    struct cR31CPost Post_18[8];                // 0x18  GUESS  element size not confirmed, so the count may be wrong
    uint8_t _pad_298[0x3C];
    struct cR31CDoor Door_2D4[12];              // 0x2D4  LIKELY
    uint8_t _pad_574[0x28];
};
#pragma pack(pop)
BIO4_SIZE(R346_WORK_mb, 0x59C);
