#pragma once
#include "../bio4_types.h"

struct cEmBarrel;
struct cEmWindow;

// size: 0x24 (from the allocation or memset size)
#pragma pack(push, 1)
struct R137_WORK_mb
{
    uint8_t _pad_0[0x18];
    struct cEmBarrel *emBarrelPtr_18;           // 0x18  LIKELY
    struct cEmWindow *emWindowPtr_1C;           // 0x1C  LIKELY
    uint8_t _pad_20[0x4];
};
#pragma pack(pop)
BIO4_SIZE(R137_WORK_mb, 0x24);
