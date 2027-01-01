#pragma once
#include "../bio4_types.h"

struct cDataUnit;

// size: 0x4 (from the allocation or memset size)
#pragma pack(push, 1)
struct R102_WORK_mb
{
    struct cDataUnit *dataUnit_0;               // 0x0  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(R102_WORK_mb, 0x4);
