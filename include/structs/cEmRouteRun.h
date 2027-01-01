#pragma once
#include "../bio4_types.h"
#include "cEmWrap.h"

// size: 0x11C (at least, the real end is not known)
#pragma pack(push, 1)
struct cEmRouteRun
{
    uint32_t targetCount_0;                     // 0x0  GUESS
    int32_t curEntry_4;                         // 0x4  VERIFIED
    uint32_t field_8;                           // 0x8  GUESS
    uint32_t targets_C[64];                     // 0xC  GUESS  type not seen
    struct cEmWrap emWrap_10C;                  // 0x10C  VERIFIED
    uint8_t isActive_118;                       // 0x118  GUESS
    uint8_t _pad_119[0x3];
};
#pragma pack(pop)
BIO4_SIZE(cEmRouteRun, 0x11C);
