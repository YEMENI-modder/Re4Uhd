#pragma once
#include "../bio4_types.h"
#include "cEmWrap.h"

struct cDataUnit;

// size: 0xAC (from the allocation or memset size)
#pragma pack(push, 1)
struct R203_WORK_mb
{
    struct cEmWrap emWrap_0[3];                 // 0x0  GUESS  element size not confirmed, so the count may be wrong
    char field_24[12];                          // 0x24  LIKELY
    struct cEmWrap emWrap_30[10];               // 0x30  GUESS  element size not confirmed, so the count may be wrong
    struct cDataUnit *dataUnit_r203s00_A8;      // 0xA8  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(R203_WORK_mb, 0xAC);
