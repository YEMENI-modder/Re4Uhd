#pragma once
#include "../bio4_types.h"

struct cEm;
struct cSat;

// size: 0x60 (from the allocation or memset size)
#pragma pack(push, 1)
struct R119_WORK_mb
{
    struct cEm *em_0x28_0;                      // 0x0  VERIFIED
    struct cEm *em_0x29_4;                      // 0x4  VERIFIED
    uint8_t _pad_8[0x40];
    struct cSat *satPtr_48;                     // 0x48  VERIFIED
    uint32_t unk_4C;                            // 0x4C  MACHINE  no name in the listing
    uint32_t unk_50;                            // 0x50  MACHINE  no name in the listing
    uint32_t unk_54;                            // 0x54  MACHINE  no name in the listing
    uint32_t unk_58;                            // 0x58  MACHINE  no name in the listing
    uint32_t unk_5C;                            // 0x5C  MACHINE  no name in the listing
};
#pragma pack(pop)
BIO4_SIZE(R119_WORK_mb, 0x60);
