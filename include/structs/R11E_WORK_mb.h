#pragma once
#include "../bio4_types.h"
#include "cEmWrap.h"

struct cSat;

// size: 0x38 (from the allocation or memset size)
#pragma pack(push, 1)
struct R11E_WORK_mb
{
    uint32_t emRockPtr_0[2];                    // 0x0  GUESS  used as cModel, no room for it
    struct cSat *satPtr_8;                      // 0x8  VERIFIED
    uint32_t unk_C;                             // 0xC  MACHINE  no name in the listing
    uint32_t unk_10;                            // 0x10  MACHINE  no name in the listing
    uint32_t unk_14;                            // 0x14  MACHINE  no name in the listing
    uint32_t unk_18;                            // 0x18  MACHINE  no name in the listing
    uint32_t unk_1C;                            // 0x1C  MACHINE  no name in the listing
    uint32_t unk_20;                            // 0x20  MACHINE  no name in the listing
    uint32_t unk_24;                            // 0x24  MACHINE  no name in the listing
    struct cEmWrap emWrap_0xF1_28;              // 0x28  LIKELY
    uint32_t SndHandleId_34;                    // 0x34  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(R11E_WORK_mb, 0x38);
