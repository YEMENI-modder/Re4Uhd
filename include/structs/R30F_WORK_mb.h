#pragma once
#include "../bio4_types.h"
#include "cEmWrap.h"

struct cEm;
struct cEmHit;
struct cModel;
struct cObjBull;
struct cSat;

// size: 0x50C (from the allocation or memset size)
#pragma pack(push, 1)
struct R30F_WORK_mb
{
    struct cModel *SmdObjPtr_0;                 // 0x0  VERIFIED
    struct cObjBull *objBullPtr_4;              // 0x4  VERIFIED
    struct cEmWrap emWraps_8[97];               // 0x8  GUESS  element size not confirmed, so the count may be wrong
    uint8_t _pad_494[0x8];
    struct cSat *satPtr_49C;                    // 0x49C  VERIFIED
    struct cSat *satPtr_4A0;                    // 0x4A0  VERIFIED
    struct cSat *satPtr_4A4;                    // 0x4A4  VERIFIED
    struct cSat *satPtr_4A8;                    // 0x4A8  VERIFIED
    uint8_t _pad_4AC[0x4];
    float deltaTimeRelated_4B0;                 // 0x4B0  GUESS
    float deltaTimeRelated_4B4;                 // 0x4B4  VERIFIED
    uint32_t field_4B8;                         // 0x4B8  GUESS
    struct cEm *emHitPtr_4BC;                   // 0x4BC  VERIFIED
    struct cEmHit *emHitPtr_4C0;                // 0x4C0  VERIFIED
    uint8_t _pad_4C4[0x10];
    int32_t healthValue_mb_4D4;                 // 0x4D4  VERIFIED
    uint8_t _pad_4D8[0x14];
    Vec field_4EC;                              // 0x4EC  VERIFIED
    uint32_t field_4F8;                         // 0x4F8  GUESS
    uint32_t field_4FC;                         // 0x4FC  GUESS
    Vec field_500;                              // 0x500  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(R30F_WORK_mb, 0x50C);
