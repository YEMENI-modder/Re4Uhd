#pragma once
#include "../bio4_types.h"

struct cObj;
struct cSat;

// size: 0x40 (at least, the real end is not known)
#pragma pack(push, 1)
struct cR209Door
{
    uint16_t r_no_0;                            // 0x0  GUESS
    uint8_t _pad_2[0x2];
    struct cObj *SmdObjPtr_4;                   // 0x4  VERIFIED
    Vec pos_8;                                  // 0x8  VERIFIED
    float ang_14;                               // 0x14  GUESS
    float field_18;                             // 0x18  VERIFIED
    float field_1C;                             // 0x1C  LIKELY
    uint32_t SndHandleId_20;                    // 0x20  VERIFIED
    uint8_t isActive_24;                        // 0x24  GUESS
    uint8_t _pad_25[0x3];
    uint32_t field_28;                          // 0x28  VERIFIED
    uint32_t status_2C;                         // 0x2C  GUESS
    uint8_t _pad_30[0x4];
    uint32_t keyLockFlagIndex_34;               // 0x34  VERIFIED
    struct cSat *satPtr_38;                     // 0x38  VERIFIED
    struct cSat *satPtr_3C;                     // 0x3C  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(cR209Door, 0x40);
