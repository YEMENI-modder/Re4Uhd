#pragma once
#include "../bio4_types.h"
#include "cEmWrap.h"

struct cEmWrap;

// size: 0xA8 (at least, the real end is not known)
#pragma pack(push, 1)
struct R217_WORK_mb
{
    struct cEmWrap emWrap_0[3];                 // 0x0  GUESS  element size not confirmed, so the count may be wrong
    struct cEmWrap emWrap_24[5];                // 0x24  GUESS  element size not confirmed, so the count may be wrong
    struct cEmWrap *emWrap_60;                  // 0x60  LIKELY
    uint8_t _pad_64[0x28];
    uint32_t field_8C;                          // 0x8C  GUESS
    uint32_t field_90;                          // 0x90  GUESS
    uint32_t field_94;                          // 0x94  GUESS
    int32_t field_98;                           // 0x98  VERIFIED
    uint32_t field_9C;                          // 0x9C  VERIFIED
    int32_t field_A0;                           // 0xA0  VERIFIED
    uint32_t field_A4;                          // 0xA4  GUESS
};
#pragma pack(pop)
BIO4_SIZE(R217_WORK_mb, 0xA8);
