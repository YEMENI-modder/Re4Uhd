#pragma once
#include "../bio4_types.h"

struct cEmWrap;

// size: 0x34 (from the array step in the machine code)
#pragma pack(push, 1)
struct cR216Pole
{
    uint8_t r_no_0;                             // 0x0  GUESS
    uint8_t field_1;                            // 0x1  GUESS
    uint8_t field_2;                            // 0x2  VERIFIED  used as int, no room for it
    uint8_t _pad_3[0x1];
    uint32_t SmdObjPtr_4[3];                    // 0x4  VERIFIED  used as cCoord, no room for it
    struct cEmWrap *emWrap_10;                  // 0x10  VERIFIED
    uint8_t _pad_14[0x10];
    uint32_t SndHandleId_24;                    // 0x24  VERIFIED
    uint8_t field_28;                           // 0x28  GUESS
    uint8_t _pad_29[0x7];
    uint32_t status_30;                         // 0x30  GUESS
};
#pragma pack(pop)
BIO4_SIZE(cR216Pole, 0x34);
