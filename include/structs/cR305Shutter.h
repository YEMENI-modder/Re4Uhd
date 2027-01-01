#pragma once
#include "../bio4_types.h"

struct cObj;
struct cSat;

// size: 0x34 (at least, the real end is not known)
#pragma pack(push, 1)
struct cR305Shutter
{
    uint8_t r_no_0;                             // 0x0  GUESS
    uint8_t r_no_1;                             // 0x1  GUESS
    uint8_t _pad_2[0x2];
    struct cObj *SmdObjPtr_4;                   // 0x4  VERIFIED
    Vec pos_8;                                  // 0x8  VERIFIED
    float height_14;                            // 0x14  VERIFIED
    float field_18;                             // 0x18  VERIFIED
    uint8_t field_1C;                           // 0x1C  GUESS
    uint8_t _pad_1D[0x3];
    struct cSat *satPtr_20;                     // 0x20  VERIFIED
    struct cSat *satPtr_24;                     // 0x24  VERIFIED
    uint32_t status_28;                         // 0x28  VERIFIED
    uint32_t field_2C;                          // 0x2C  VERIFIED
    uint32_t SndHandleId_30;                    // 0x30  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(cR305Shutter, 0x34);
