#pragma once
#include "../bio4_types.h"

struct cEmDoor;

// size: 0x30 (from the allocation or memset size)
#pragma pack(push, 1)
struct R338_WORK_mb
{
    struct cEmDoor *emDoor_0;                   // 0x0  LIKELY
    uint8_t _pad_4[0x2C];
};
#pragma pack(pop)
BIO4_SIZE(R338_WORK_mb, 0x30);
