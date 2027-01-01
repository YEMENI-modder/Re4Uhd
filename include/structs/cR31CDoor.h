#pragma once
#include "../bio4_types.h"

struct cObj;
struct cSat;

// size: 0x38 (from the array step in the machine code)
#pragma pack(push, 1)
struct cR31CDoor
{
    uint8_t r_no_0;                             // 0x0  GUESS
    uint8_t field_1;                            // 0x1  GUESS
    uint16_t SmdIndex_2;                        // 0x2  VERIFIED  used as int, no room for it
    struct cObj *SmdObjPtr_4;                   // 0x4  VERIFIED
    Vec StartPos_8;                             // 0x8  VERIFIED
    float field_14;                             // 0x14  VERIFIED
    float field_18;                             // 0x18  VERIFIED
    uint32_t SndHandleId_1C;                    // 0x1C  VERIFIED
    struct cSat *SatPtr_20;                     // 0x20  VERIFIED
    struct cSat *SatPtr_24;                     // 0x24  VERIFIED
    uint8_t CanMove_28;                         // 0x28  GUESS
    uint8_t _pad_29[0x3];
    uint32_t Status_2C;                         // 0x2C  GUESS
    uint32_t field_30;                          // 0x30  LIKELY
    uint32_t field_34;                          // 0x34  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(cR31CDoor, 0x38);
