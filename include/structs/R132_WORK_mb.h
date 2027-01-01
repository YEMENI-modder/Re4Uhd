#pragma once
#include "../bio4_types.h"

struct cSat;

// size: 0x60 (from the allocation or memset size)
#pragma pack(push, 1)
struct R132_WORK_mb
{
    uint8_t _pad_0[0x48];
    struct cSat *satPtr_48;                     // 0x48  VERIFIED
    uint32_t unk_4C;                            // 0x4C  MACHINE  no name in the listing
    uint32_t unk_50;                            // 0x50  MACHINE  no name in the listing
    uint32_t unk_54;                            // 0x54  MACHINE  no name in the listing
    uint32_t unk_58;                            // 0x58  MACHINE  no name in the listing
    uint32_t unk_5C;                            // 0x5C  MACHINE  no name in the listing
};
#pragma pack(pop)
BIO4_SIZE(R132_WORK_mb, 0x60);
