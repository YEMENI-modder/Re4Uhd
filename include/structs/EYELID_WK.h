#pragma once
#include "../bio4_types.h"

struct cObj00;

// size: 0x1C (from the array step in the machine code)
#pragma pack(push, 1)
struct EYELID_WK
{
    uint8_t Rno_0;                              // 0x0  GUESS  type not seen
    uint8_t Flag_1;                             // 0x1  GUESS  type not seen
    uint8_t Parts_2;                            // 0x2  GUESS  type not seen
    uint8_t Parts2_3;                           // 0x3  GUESS  type not seen
    float Timer_4;                              // 0x4  LIKELY
    float Dir_8;                                // 0x8  LIKELY
    uint32_t H1_C;                              // 0xC  GUESS  type not seen
    uint32_t H2_10;                             // 0x10  GUESS  type not seen
    int32_t Hp_14;                              // 0x14  LIKELY
    struct cObj00 *pEye_18;                     // 0x18  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(EYELID_WK, 0x1C);
