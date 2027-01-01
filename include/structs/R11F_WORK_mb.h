#pragma once
#include "../bio4_types.h"
#include "cEmWrap.h"

struct cEmBarrel;
struct cEmWindow;

// size: 0x24 (from the allocation or memset size)
#pragma pack(push, 1)
struct R11F_WORK_mb
{
    struct cEmWrap emWrap_0[2];                 // 0x0  GUESS  element size not confirmed, so the count may be wrong
    struct cEmBarrel *emBarrelPtr_18;           // 0x18  VERIFIED
    struct cEmWindow *emWindowPtr_1C;           // 0x1C  VERIFIED
    uint32_t SndHandleId_20;                    // 0x20  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(R11F_WORK_mb, 0x24);
