#pragma once
#include "../bio4_types.h"

struct FocusAnimation;
struct IdBinocular;
struct cDataUnit;
struct cEm;
struct cObj1c;

// size: 0xD8 (from the allocation or memset size)
#pragma pack(push, 1)
struct R12D_WORK_mb
{
    struct cEm *emPtr_0;                        // 0x0  VERIFIED
    struct cEm *em_0xA2_4;                      // 0x4  VERIFIED
    struct cEm *em_0xA0_8;                      // 0x8  VERIFIED
    uint32_t frameCounter_C;                    // 0xC  GUESS
    struct cDataUnit **eventDataUnits_10;       // 0x10  VERIFIED
    uint8_t _pad_14[0x8];
    uint32_t unk_1C;                            // 0x1C  MACHINE  no name in the listing
    uint8_t _pad_20[0x30];
    struct IdBinocular *binoPtr_50;             // 0x50  VERIFIED
    struct FocusAnimation *focusAnimPtr_54;     // 0x54  VERIFIED
    uint8_t _pad_58[0x4];
    uint32_t bino_5C;                           // 0x5C  GUESS  type not seen
    uint8_t _pad_60[0x3C];
    uint32_t focusAnim_9C;                      // 0x9C  GUESS  type not seen
    uint8_t _pad_A0[0xC];
    struct cObj1c *floatIslands_AC;             // 0xAC  VERIFIED
    uint32_t unk_B0;                            // 0xB0  MACHINE  no name in the listing
    uint32_t unk_B4;                            // 0xB4  MACHINE  no name in the listing
    uint32_t unk_B8;                            // 0xB8  MACHINE  no name in the listing
    uint8_t _pad_BC[0x1C];
};
#pragma pack(pop)
BIO4_SIZE(R12D_WORK_mb, 0xD8);
