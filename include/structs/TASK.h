#pragma once
#include "../bio4_types.h"

struct cModel;

// size: 0x348 (from the array step in the machine code)
#pragma pack(push, 1)
struct TASK
{
    uint8_t _pad_0[0x4];
    int8_t Status_4;                            // 0x4  VERIFIED
    uint8_t Priority_5;                         // 0x5  GUESS
    uint8_t Task_no_6;                          // 0x6  VERIFIED
    uint8_t kind_7;                             // 0x7  VERIFIED
    float SuspendCtr_8;                         // 0x8  VERIFIED
    float SleepCtr_C;                           // 0xC  VERIFIED
    uint16_t StackSize_10;                      // 0x10  VERIFIED
    uint8_t _pad_12[0x2];
    void *pParam_14;                            // 0x14  VERIFIED
    uint32_t Thread_18;                         // 0x18  GUESS  type not seen
    uint8_t _pad_1C[0x314];
    uint32_t Queue_330;                         // 0x330  GUESS  type not seen
    uint8_t _pad_334[0x4];
    uint32_t pFunc_338;                         // 0x338  GUESS
    uint32_t pThreadFunc_33C;                   // 0x33C  VERIFIED  enum TASK_FUNC
    struct cModel *pModel_340;                  // 0x340  VERIFIED
    uint8_t _pad_344[0x4];
};
#pragma pack(pop)
BIO4_SIZE(TASK, 0x348);
