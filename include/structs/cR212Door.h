#pragma once
#include "../bio4_types.h"

struct cObj;

// size: 0x34 (at least, the real end is not known)
#pragma pack(push, 1)
struct cR212Door
{
    uint8_t r_no_0;                             // 0x0  GUESS
    uint8_t field_1;                            // 0x1  GUESS
    uint8_t _pad_2[0x2];
    struct cObj *ObjSmdPtr_4;                   // 0x4  VERIFIED
    Vec pos_8;                                  // 0x8  VERIFIED
    float field_14;                             // 0x14  VERIFIED
    float field_18;                             // 0x18  VERIFIED
    uint32_t SndHandleId_1C;                    // 0x1C  VERIFIED
    uint8_t field_20;                           // 0x20  GUESS
    uint8_t _pad_21[0x3];
    uint32_t keyLockFlagIdx_24;                 // 0x24  VERIFIED
    uint32_t field_28;                          // 0x28  VERIFIED
    uint32_t status_2C;                         // 0x2C  GUESS
    float deltaTimeRelated_30;                  // 0x30  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(cR212Door, 0x34);
