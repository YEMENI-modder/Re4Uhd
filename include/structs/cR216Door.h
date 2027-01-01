#pragma once
#include "../bio4_types.h"

struct cObj;

// size: 0x2C (at least, the real end is not known)
#pragma pack(push, 1)
struct cR216Door
{
    uint8_t r_no_0;                             // 0x0  GUESS
    uint8_t unk_1[3];                           // 0x1  GUESS
    struct cObj *SmdObjPtr_0xA_4;               // 0x4  VERIFIED
    Vec field_8;                                // 0x8  VERIFIED
    float field_14;                             // 0x14  VERIFIED
    uint8_t _pad_18[0x4];
    uint32_t SndHandleId_1C;                    // 0x1C  VERIFIED
    uint8_t field_20;                           // 0x20  GUESS
    uint8_t _pad_21[0x3];
    uint32_t status_24;                         // 0x24  GUESS
    float unk_28;                               // 0x28  MACHINE  no name in the listing
};
#pragma pack(pop)
BIO4_SIZE(cR216Door, 0x2C);
