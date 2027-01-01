#pragma once
#include "../bio4_types.h"
#include "cEmWrap.h"
#include "cEmControl.h"

// size: 0x134 (from the array step in the machine code)
#pragma pack(push, 1)
struct R327_WORK_innerStruct
{
    struct cEmWrap emWrap_0;                    // 0x0  LIKELY
    uint32_t field_C;                           // 0xC  GUESS  type not seen
    struct cEmControl emControl_10;             // 0x10  LIKELY
    uint32_t field_12C;                         // 0x12C  GUESS  type not seen
    int32_t field_130;                          // 0x130  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(R327_WORK_innerStruct, 0x134);
