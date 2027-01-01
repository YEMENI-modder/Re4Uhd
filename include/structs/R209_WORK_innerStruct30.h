#pragma once
#include "../bio4_types.h"
#include "cEmWrap.h"

// size: 0x2C (from the array step in the machine code)
#pragma pack(push, 1)
struct R209_WORK_innerStruct30
{
    struct cEmWrap emWrap_0;                    // 0x0  LIKELY
    uint8_t _pad_C[0x4];
    uint8_t field_10;                           // 0x10  GUESS  type not seen
    uint8_t field_11;                           // 0x11  GUESS  type not seen
    uint16_t field_12;                          // 0x12  GUESS  type not seen
    Vec **vecPtr_14;                            // 0x14  LIKELY
    uint8_t _pad_18[0x10];
    uint32_t activeSlot_28;                     // 0x28  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(R209_WORK_innerStruct30, 0x2C);
