#pragma once
#include "../bio4_types.h"
#include "cEmWrap.h"

struct cEm;

// size: 0x1C4 (from the allocation or memset size)
#pragma pack(push, 1)
struct R502_WORK_mb
{
    uint8_t field_0;                            // 0x0  GUESS
    uint8_t _pad_1[0x7];
    uint8_t EspCoreKind_8;                      // 0x8  GUESS
    uint8_t _pad_9[0xB];
    float SmdObj_0xC8_PosY_14;                  // 0x14  VERIFIED
    struct cEmWrap EmWrap_18[35];               // 0x18  GUESS  element size not confirmed, so the count may be wrong
    uint32_t SndHandleId_1BC;                   // 0x1BC  VERIFIED
    struct cEm *EmHitPtr_1C0;                   // 0x1C0  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(R502_WORK_mb, 0x1C4);
