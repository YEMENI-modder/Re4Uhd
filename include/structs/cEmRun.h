#pragma once
#include "../bio4_types.h"
#include "TarWork.h"
#include "cEmWrap.h"

// size: 0x120 (at least, the real end is not known)
#pragma pack(push, 1)
struct cEmRun
{
    uint32_t targetCount_0;                     // 0x0  GUESS  type not seen
    int32_t curEntry_4;                         // 0x4  LIKELY
    uint32_t field_8;                           // 0x8  LIKELY
    struct TarWork targets_C[16];               // 0xC  GUESS  element size not confirmed, so the count may be wrong
    struct cEmWrap emWrap_10C;                  // 0x10C  LIKELY
    uint8_t isActive_118;                       // 0x118  GUESS
    uint8_t _pad_119[0x3];
    uint8_t field_11C;                          // 0x11C  GUESS
    uint8_t _pad_11D[0x3];
};
#pragma pack(pop)
BIO4_SIZE(cEmRun, 0x120);
