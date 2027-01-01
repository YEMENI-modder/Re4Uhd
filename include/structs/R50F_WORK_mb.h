#pragma once
#include "../bio4_types.h"
#include "cEmWrap.h"

struct cObj;
struct cSat;

// size: 0xE0 (from the allocation or memset size)
#pragma pack(push, 1)
struct R50F_WORK_mb
{
    struct cEmWrap EmWrap_0[11];                // 0x0  GUESS  element size not confirmed, so the count may be wrong
    int32_t field_84[2];                        // 0x84  LIKELY
    uint32_t field_8C;                          // 0x8C  GUESS
    struct cSat *Sat_90;                        // 0x90  VERIFIED
    struct cSat *Eat_94;                        // 0x94  VERIFIED
    float unk_98[3];                            // 0x98  GUESS
    uint16_t field_A4;                          // 0xA4  GUESS
    uint8_t _pad_A6[0x2];
    struct cObj *SmdObjPtr_0x15_A8;             // 0xA8  VERIFIED
    Vec SmdObjPtr_0x15_OrigPos_AC;              // 0xAC  VERIFIED
    float SmdObjPtr_0x15_OrigAng_B8;            // 0xB8  GUESS
    float field_BC;                             // 0xBC  VERIFIED
    uint8_t _pad_C0[0x4];
    uint32_t SndHandleId_C4;                    // 0xC4  VERIFIED
    uint8_t field_C8;                           // 0xC8  GUESS
    uint8_t _pad_C9[0x3];
    uint32_t SmdObjNum_mb_CC;                   // 0xCC  GUESS
    uint32_t field_D0;                          // 0xD0  GUESS
    uint8_t _pad_D4[0xC];
};
#pragma pack(pop)
BIO4_SIZE(R50F_WORK_mb, 0xE0);
