#pragma once
#include "../bio4_types.h"
#include "cEmWrap.h"

struct cEmRock;

// size: 0xF8 (from the allocation or memset size)
#pragma pack(push, 1)
struct R10A_WORK_mb
{
    uint8_t _pad_0[0x4];
    struct cEmWrap emWrap_4[10];                // 0x4  GUESS  element size not confirmed, so the count may be wrong
    struct cEmWrap emWrapZouenA_7C[5];          // 0x7C  GUESS  element size not confirmed, so the count may be wrong
    struct cEmWrap emWrapZouenB_B8[5];          // 0xB8  GUESS  element size not confirmed, so the count may be wrong
    struct cEmRock *emRock_F4;                  // 0xF4  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(R10A_WORK_mb, 0xF8);
