#pragma once
#include "../bio4_types.h"

struct cEmDoor;
struct cEmWrap;

// size: 0x118 (from the allocation or memset size)
#pragma pack(push, 1)
struct R514_WORK_mb
{
    struct cEmWrap *EmWrap_0;                   // 0x0  LIKELY
    uint8_t _pad_4[0x110];
    struct cEmDoor *EmDoor_114;                 // 0x114  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(R514_WORK_mb, 0x118);
