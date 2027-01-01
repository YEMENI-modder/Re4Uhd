#pragma once
#include "../bio4_types.h"
#include "cEmWrap.h"

struct SCE_TASK;
struct cObj;

// size: 0x40 (from the allocation or memset size)
#pragma pack(push, 1)
struct R30D_WORK_mb
{
    float deltaTimeRelated_0[2];                // 0x0  LIKELY
    uint32_t field_8;                           // 0x8  VERIFIED
    uint32_t field_C;                           // 0xC  VERIFIED
    uint32_t field_10;                          // 0x10  GUESS
    uint32_t field_14;                          // 0x14  VERIFIED
    uint32_t field_18;                          // 0x18  GUESS
    struct cObj *SmdObjPtr_1C;                  // 0x1C  VERIFIED
    uint32_t unk_20;                            // 0x20  MACHINE  no name in the listing
    struct cEmWrap emWrap_24;                   // 0x24  VERIFIED
    struct cEmWrap emWrap_30;                   // 0x30  VERIFIED
    struct SCE_TASK *R30dTimerDisp_Task_3C;     // 0x3C  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(R30D_WORK_mb, 0x40);
