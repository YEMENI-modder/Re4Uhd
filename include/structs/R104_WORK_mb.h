#pragma once
#include "../bio4_types.h"
#include "EmReset.h"

struct SCE_TASK;
struct cEmDoor;

// size: 0x11C (from the allocation or memset size)
#pragma pack(push, 1)
struct R104_WORK_mb
{
    uint8_t _pad_0[0x4];
    uint32_t em_alive_count_4;                  // 0x4  VERIFIED
    uint32_t field_8;                           // 0x8  GUESS
    struct EmReset emReset_C[6];                // 0xC  GUESS  element size not confirmed, so the count may be wrong
    uint8_t _pad_FC[0x10];
    uint32_t sndHandle_execShowView_10C;        // 0x10C  VERIFIED
    struct cEmDoor *emDoorPtr_110;              // 0x110  VERIFIED
    uint32_t unk_114;                           // 0x114  MACHINE  no name in the listing
    struct SCE_TASK *checkBgmPlayTask_118;      // 0x118  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(R104_WORK_mb, 0x11C);
