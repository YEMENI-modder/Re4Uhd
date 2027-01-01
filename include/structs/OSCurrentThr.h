#pragma once
#include "../bio4_types.h"

// size: 0x38 (from the array step in the machine code)
#pragma pack(push, 1)
struct OSCurrentThr
{
    uint32_t a_0;                               // 0x0  LIKELY
    uint32_t a_4;                               // 0x4  GUESS  type not seen
    int32_t a_8;                                // 0x8  LIKELY
    uint32_t a_C;                               // 0xC  GUESS  type not seen
    uint32_t a_10;                              // 0x10  GUESS  type not seen
    uint32_t a_14;                              // 0x14  GUESS  type not seen
    uint32_t a_18;                              // 0x18  GUESS  type not seen
    uint32_t a_TargetHandle_1C;                 // 0x1C  GUESS  type not seen
    uint32_t hCurrentThread_20;                 // 0x20  GUESS  type not seen
    uint32_t a_24;                              // 0x24  GUESS  type not seen
    uint32_t a_28;                              // 0x28  GUESS  type not seen
    uint32_t dwOsThreadPtr_2C;                  // 0x2C  LIKELY
    uint32_t dwThreadID_30;                     // 0x30  LIKELY
    struct OSCurrentThr *pNext_34;              // 0x34  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(OSCurrentThr, 0x38);
