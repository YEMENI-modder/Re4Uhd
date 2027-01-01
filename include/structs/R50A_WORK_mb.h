#pragma once
#include "../bio4_types.h"
#include "cEmWrap.h"

struct cSat;

// size: 0x30 (from the allocation or memset size)
#pragma pack(push, 1)
struct R50A_WORK_mb
{
    struct cSat *Sat_0;                         // 0x0  VERIFIED
    uint32_t unk_4;                             // 0x4  MACHINE  no name in the listing
    uint32_t unk_8;                             // 0x8  MACHINE  no name in the listing
    uint32_t unk_C;                             // 0xC  MACHINE  no name in the listing
    struct cSat *Eat_10;                        // 0x10  VERIFIED
    uint32_t unk_14;                            // 0x14  MACHINE  no name in the listing
    uint32_t unk_18;                            // 0x18  MACHINE  no name in the listing
    uint32_t unk_1C;                            // 0x1C  MACHINE  no name in the listing
    struct cEmWrap EmWrap_20;                   // 0x20  LIKELY
    uint32_t SndId_2C;                          // 0x2C  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(R50A_WORK_mb, 0x30);
