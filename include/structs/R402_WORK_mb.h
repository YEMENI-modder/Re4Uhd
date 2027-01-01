#pragma once
#include "../bio4_types.h"
#include "cEmWrap.h"

struct cSat;

// size: 0x5A8 (from the allocation or memset size)
#pragma pack(push, 1)
struct R402_WORK_mb
{
    struct cEmWrap EmWrap_0[114];               // 0x0  GUESS  element size not confirmed, so the count may be wrong
    struct cSat *Sat_558;                       // 0x558  LIKELY
    uint8_t _pad_55C[0x4];
    struct cSat *Eat_560;                       // 0x560  LIKELY
    uint8_t _pad_564[0x4];
    int32_t field_568[14];                      // 0x568  VERIFIED
    float deltaTimeRelated_5A0;                 // 0x5A0  VERIFIED
    float deltaTimeRelated_5A4;                 // 0x5A4  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(R402_WORK_mb, 0x5A8);
