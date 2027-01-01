#pragma once
#include "../bio4_types.h"
#include "cEmWrap.h"

struct cEmRock;
struct cObj;

// size: 0x44 (from the array step in the machine code)
#pragma pack(push, 1)
struct cCatapult214
{
    uint32_t em_no_0;                           // 0x0  GUESS  type not seen
    struct cEmWrap emWrap_4;                    // 0x4  VERIFIED
    struct cEmRock *emRockPtr_10;               // 0x10  VERIFIED
    struct cObj *SmdObjPtr_14;                  // 0x14  VERIFIED
    uint32_t field_18;                          // 0x18  GUESS
    int32_t frameCounter_1C;                    // 0x1C  VERIFIED
    uint8_t field_20;                           // 0x20  GUESS  type not seen
    uint8_t field_21;                           // 0x21  GUESS  type not seen
    uint8_t _pad_22[0xE];
    uint8_t field_30;                           // 0x30  GUESS
    uint8_t _pad_31[0x1];
    char field_32[8];                           // 0x32  LIKELY
    int8_t field_3A;                            // 0x3A  VERIFIED  used as int, no room for it
    uint8_t field_3B;                           // 0x3B  GUESS  used as int, no room for it
    uint8_t field_3C;                           // 0x3C  GUESS  type not seen
    uint8_t field_3D;                           // 0x3D  GUESS  type not seen
    uint8_t _pad_3E[0x6];
};
#pragma pack(pop)
BIO4_SIZE(cCatapult214, 0x44);
