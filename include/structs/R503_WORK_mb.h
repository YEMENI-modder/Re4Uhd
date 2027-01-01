#pragma once
#include "../bio4_types.h"

struct cEsp;
struct cObj;

// size: 0x5C (from the allocation or memset size)
#pragma pack(push, 1)
struct R503_WORK_mb
{
    uint8_t r_no_0;                             // 0x0  GUESS
    uint8_t r_no_1;                             // 0x1  VERIFIED  used as int, no room for it
    int8_t SceMesSelection_2;                   // 0x2  VERIFIED  used as int, no room for it
    char field_3[3];                            // 0x3  LIKELY
    uint8_t field_6[18];                        // 0x6  LIKELY
    struct cEsp *EspPtr_18;                     // 0x18  VERIFIED
    uint32_t unk_1C;                            // 0x1C  MACHINE  no name in the listing
    uint32_t unk_20;                            // 0x20  MACHINE  no name in the listing
    uint8_t _pad_24[0x18];
    uint32_t SndHandleId_3C;                    // 0x3C  VERIFIED
    Vec SmdObj_0x1_OrigPos_40;                  // 0x40  VERIFIED
    Vec SmdObj_0x2_OrigPos_4C;                  // 0x4C  VERIFIED
    struct cObj *SmdObjPtr_58;                  // 0x58  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(R503_WORK_mb, 0x5C);
