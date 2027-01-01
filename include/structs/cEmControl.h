#pragma once
#include "../bio4_types.h"
#include "TarWork.h"
#include "cEmWrap.h"

// size: 0x11C (at least, the real end is not known)
#pragma pack(push, 1)
struct cEmControl
{
    int32_t targetCount_0;                      // 0x0  VERIFIED
    int32_t curEntry_4;                         // 0x4  VERIFIED
    uint32_t field_8;                           // 0x8  VERIFIED
    struct TarWork targets_C[16];               // 0xC  GUESS  element size not confirmed, so the count may be wrong
    struct cEmWrap emWrap_10C;                  // 0x10C  VERIFIED
    uint8_t isActive_118;                       // 0x118  GUESS
    uint8_t _pad_119[0x3];
};
#pragma pack(pop)
BIO4_SIZE(cEmControl, 0x11C);
