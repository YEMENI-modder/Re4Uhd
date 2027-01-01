#pragma once
#include "../bio4_types.h"
#include "cEmWrap.h"
#include "cR305Shutter.h"

struct cSat;

// size: 0xEC (from the allocation or memset size)
#pragma pack(push, 1)
struct R305_WORK_mb
{
    struct cEmWrap emWrap_0[5];                 // 0x0  GUESS  element size not confirmed, so the count may be wrong
    Vec emWrap_position_3C[5];                  // 0x3C  VERIFIED
    Vec emWrap_angle_78[5];                     // 0x78  VERIFIED
    struct cR305Shutter shutter_B4;             // 0xB4  VERIFIED
    struct cSat *satPtr_E8;                     // 0xE8  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(R305_WORK_mb, 0xEC);
