#pragma once
#include "../bio4_types.h"
#include "cEmWrap.h"

struct cModel;
struct cSat;

// size: 0xA8 (from the allocation or memset size)
#pragma pack(push, 1)
struct R510_WORK_mb
{
    struct cEmWrap EmWrap_0[11];                // 0x0  GUESS  element size not confirmed, so the count may be wrong
    struct cSat *Sat_84;                        // 0x84  VERIFIED
    struct cSat *Sat_88;                        // 0x88  VERIFIED
    struct cSat *Sat_8C;                        // 0x8C  VERIFIED
    uint32_t field_90;                          // 0x90  GUESS
    struct cSat *Eat_94;                        // 0x94  VERIFIED
    struct cSat *Eat_98;                        // 0x98  VERIFIED
    uint8_t _pad_9C[0x4];
    struct cModel *SubSubLeonPtr_mb_A0;         // 0xA0  VERIFIED
    uint8_t _pad_A4[0x4];
};
#pragma pack(pop)
BIO4_SIZE(R510_WORK_mb, 0xA8);
