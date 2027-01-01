#pragma once
#include "../bio4_types.h"

struct SCE_TASK;
struct cEmBarred;

// size: 0x18 (from the allocation or memset size)
#pragma pack(push, 1)
struct R40D_WORK_mb
{
    struct cEmBarred *EmBarredPtr_0;            // 0x0  VERIFIED
    struct cEmBarred *EmBarredPtr_4;            // 0x4  VERIFIED
    uint32_t EspCoreKind_8;                     // 0x8  VERIFIED
    uint32_t EspCoreKind_C;                     // 0xC  VERIFIED
    uint8_t EspCoreKind_10;                     // 0x10  VERIFIED
    uint8_t _pad_11[0x3];
    struct SCE_TASK *CallTerminalSe_TaskPtr_14; // 0x14  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(R40D_WORK_mb, 0x18);
