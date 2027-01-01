#pragma once
#include "../bio4_types.h"
#include "cEmWrap.h"

// size: 0xB4 (from the allocation or memset size)
#pragma pack(push, 1)
struct R40F_WORK_mb
{
    uint8_t _pad_0[0x30];
    struct cEmWrap EmWrap_30;                   // 0x30  LIKELY
    uint8_t _pad_3C[0x24];
    struct cEmWrap EmWrap_60[7];                // 0x60  GUESS  element size not confirmed, so the count may be wrong
};
#pragma pack(pop)
BIO4_SIZE(R40F_WORK_mb, 0xB4);
