#pragma once
#include "../bio4_types.h"

struct cObj;
struct cSat;

// size: 0x18 (at least, the real end is not known)
#pragma pack(push, 1)
struct R318_WORK_innerStruct
{
    struct cObj *SmdObjPtr_0;                   // 0x0  LIKELY
    uint8_t _pad_4[0x4];
    float origPosZ_8[2];                        // 0x8  LIKELY
    uint8_t field_10;                           // 0x10  GUESS  type not seen
    uint8_t field_11;                           // 0x11  GUESS  type not seen
    uint8_t _pad_12[0x2];
    struct cSat *satPtr_14;                     // 0x14  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(R318_WORK_innerStruct, 0x18);
