#pragma once
#include "../bio4_types.h"
#include "R327_WORK_innerStruct.h"
#include "cEmWrap.h"

struct cObj;

// size: 0x2694 (from the allocation or memset size)
#pragma pack(push, 1)
struct R327_WORK_mb
{
    struct R327_WORK_innerStruct innerStruct_0[32];// 0x0  LIKELY
    struct cEmWrap emWrap_2680;                 // 0x2680  LIKELY
    struct cObj *SmdObjPtr_268C;                // 0x268C  VERIFIED
    uint8_t field_2690;                         // 0x2690  GUESS
    uint8_t _pad_2691[0x3];
};
#pragma pack(pop)
BIO4_SIZE(R327_WORK_mb, 0x2694);
