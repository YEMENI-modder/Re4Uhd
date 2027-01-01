#pragma once
#include "../bio4_types.h"

struct cDataUnit;
struct cEmRock;
struct cObj;

// size: 0x14 (from the allocation or memset size)
#pragma pack(push, 1)
struct R128_WORK_mb
{
    uint8_t _pad_0[0x4];
    uint8_t bgm_playing_4;                      // 0x4  GUESS
    uint8_t _pad_5[0x3];
    struct cDataUnit *dataUnit_8;               // 0x8  VERIFIED
    struct cObj *objSmd_C;                      // 0xC  VERIFIED
    struct cEmRock *rollingStoneEmRock_10;      // 0x10  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(R128_WORK_mb, 0x14);
