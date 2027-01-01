#pragma once
#include "../bio4_types.h"
#include "cEmWrap.h"

struct cEmHit;
struct cSat;

// size: 0xB4 (from the allocation or memset size)
#pragma pack(push, 1)
struct R20C_WORK_mb
{
    struct cEmWrap emWrap_0[11];                // 0x0  GUESS  element size not confirmed, so the count may be wrong
    int32_t field_84[2];                        // 0x84  LIKELY
    uint32_t field_8C;                          // 0x8C  GUESS
    uint8_t _pad_90[0x4];
    struct cSat *satPtr_94;                     // 0x94  VERIFIED
    struct cSat *satPtr_98;                     // 0x98  VERIFIED
    struct cEmHit *emHitPtr_9C;                 // 0x9C  VERIFIED
    struct cEmHit *emHitPtr_A0;                 // 0xA0  VERIFIED
    struct cEmHit *emHitPtr_A4;                 // 0xA4  VERIFIED
    float ObjSmd_0x6_posY_A8;                   // 0xA8  VERIFIED
    float emDoor_0xD_posY_AC;                   // 0xAC  GUESS
    float emDoor_0xE_posY_B0;                   // 0xB0  GUESS
};
#pragma pack(pop)
BIO4_SIZE(R20C_WORK_mb, 0xB4);
