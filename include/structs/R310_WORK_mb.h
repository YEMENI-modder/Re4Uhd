#pragma once
#include "../bio4_types.h"

struct SCE_TASK;
struct cCoord;
struct cModel;

// size: 0x1C (from the allocation or memset size)
#pragma pack(push, 1)
struct R310_WORK_mb
{
    struct cCoord *SmdObjPtr_0;                 // 0x0  VERIFIED
    struct cModel *SmdObjPtr_4;                 // 0x4  VERIFIED
    struct SCE_TASK *pushBox_leon_TaskPtr_8;    // 0x8  VERIFIED
    struct SCE_TASK *pushBox_ashley_TaskPtr_C;  // 0xC  VERIFIED
    uint8_t _pad_10[0x4];
    uint32_t SndHandleId_14;                    // 0x14  VERIFIED
    uint8_t SubCharGetCondition_related_18;     // 0x18  VERIFIED
    uint8_t _pad_19[0x3];
};
#pragma pack(pop)
BIO4_SIZE(R310_WORK_mb, 0x1C);
