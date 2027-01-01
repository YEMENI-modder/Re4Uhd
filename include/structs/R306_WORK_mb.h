#pragma once
#include "../bio4_types.h"
#include "cEmWrap.h"

struct cEmDoor;

// size: 0x20 (from the allocation or memset size)
#pragma pack(push, 1)
struct R306_WORK_mb
{
    struct cEmDoor *emDoor_0;                   // 0x0  LIKELY
    struct cEmDoor *emDoor_4;                   // 0x4  LIKELY
    struct cEmWrap emWrap_8;                    // 0x8  LIKELY
    struct cEmWrap emWrap_14;                   // 0x14  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(R306_WORK_mb, 0x20);
