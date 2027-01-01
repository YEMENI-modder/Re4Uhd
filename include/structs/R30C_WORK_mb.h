#pragma once
#include "../bio4_types.h"
#include "cEmWrap.h"

struct SCE_TASK;
struct cEmDoor;
struct cSubChar;

// size: 0x30 (from the allocation or memset size)
#pragma pack(push, 1)
struct R30C_WORK_mb
{
    struct cEmDoor *emDoor_0;                   // 0x0  VERIFIED
    struct cEmWrap emWrap_4;                    // 0x4  VERIFIED
    struct cEmWrap emWrap_10;                   // 0x10  LIKELY
    struct cSubChar *subCharPtr_1C;             // 0x1C  VERIFIED
    uint32_t unk_20[2];                         // 0x20  GUESS
    uint32_t SndId_28;                          // 0x28  VERIFIED
    struct SCE_TASK *AshleyShout_mb_Task_2C;    // 0x2C  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(R30C_WORK_mb, 0x30);
