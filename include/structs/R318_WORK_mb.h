#pragma once
#include "../bio4_types.h"
#include "R318_WORK_innerStruct.h"

struct SCE_TASK;
struct cObj;

// size: 0x100 (from the allocation or memset size)
#pragma pack(push, 1)
struct R318_WORK_mb
{
    struct R318_WORK_innerStruct innerStruct_0[6];// 0x0  GUESS  element size not confirmed, so the count may be wrong
    struct cObj *SmdObjPtr_90;                  // 0x90  VERIFIED
    uint8_t _pad_94[0x38];
    Vec playerPos_CC;                           // 0xCC  VERIFIED
    Vec playerAng_D8;                           // 0xD8  VERIFIED
    float deltaTimeRelated_E4;                  // 0xE4  VERIFIED
    float field_E8;                             // 0xE8  VERIFIED
    float deltaTimeRelated_EC;                  // 0xEC  VERIFIED
    float deltaTimeRelated_F0;                  // 0xF0  VERIFIED
    uint32_t SndId_F4;                          // 0xF4  VERIFIED
    uint32_t SndHandleId_F8;                    // 0xF8  VERIFIED
    struct SCE_TASK *EventLaserMove_TaskPtr_FC; // 0xFC  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(R318_WORK_mb, 0x100);
