#pragma once
#include "../bio4_types.h"
#include "TarWork.h"
#include "cEmWrap.h"

// size: 0x138 (at least, the real end is not known)
#pragma pack(push, 1)
struct cEmGuard
{
    uint8_t _pad_0[0x4];
    uint32_t unk_4;                             // 0x4  MACHINE  no name in the listing
    uint8_t _pad_8[0x4];
    struct TarWork targets_C[16];               // 0xC  GUESS  element size not confirmed, so the count may be wrong
    struct cEmWrap emWrap_10C;                  // 0x10C  VERIFIED
    uint8_t isActive_118;                       // 0x118  GUESS
    uint8_t _pad_119[0x3];
    float setGuard_param5_11C;                  // 0x11C  VERIFIED
    uint32_t field_120;                         // 0x120  VERIFIED
    float guard_r_124;                          // 0x124  VERIFIED
    uint32_t field_128;                         // 0x128  GUESS
    uint8_t _pad_12C[0x4];
    uint32_t field_130;                         // 0x130  GUESS  type not seen
    uint32_t func_134;                          // 0x134  GUESS
};
#pragma pack(pop)
BIO4_SIZE(cEmGuard, 0x138);
