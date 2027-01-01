#pragma once
#include "../bio4_types.h"
#include "cEmWrap.h"

struct cEmHit;
struct cObj;
struct cSat;

// size: 0x198 (from the allocation or memset size)
#pragma pack(push, 1)
struct R31B_WORK_mb
{
    struct cSat *satPtr_0;                      // 0x0  LIKELY
    uint8_t _pad_4[0x8];
    uint32_t unk_C;                             // 0xC  MACHINE  no name in the listing
    uint32_t unk_10;                            // 0x10  MACHINE  no name in the listing
    uint8_t _pad_14[0xC];
    uint32_t unk_20;                            // 0x20  MACHINE  no name in the listing
    uint8_t _pad_24[0x8];
    uint32_t unk_2C;                            // 0x2C  MACHINE  no name in the listing
    uint32_t unk_30;                            // 0x30  MACHINE  no name in the listing
    uint8_t _pad_34[0x10];
    struct cSat *satPtr_44;                     // 0x44  VERIFIED
    uint8_t _pad_48[0x4];
    uint32_t unk_4C;                            // 0x4C  MACHINE  no name in the listing
    uint8_t _pad_50[0x14];
    uint32_t unk_64;                            // 0x64  MACHINE  no name in the listing
    uint8_t _pad_68[0x4];
    uint32_t unk_6C;                            // 0x6C  MACHINE  no name in the listing
    uint32_t unk_70;                            // 0x70  MACHINE  no name in the listing
    uint32_t unk_74;                            // 0x74  MACHINE  no name in the listing
    uint32_t unk_78;                            // 0x78  MACHINE  no name in the listing
    uint32_t unk_7C;                            // 0x7C  MACHINE  no name in the listing
    uint32_t unk_80;                            // 0x80  MACHINE  no name in the listing
    uint32_t unk_84;                            // 0x84  MACHINE  no name in the listing
    Vec field_88[17];                           // 0x88  LIKELY
    struct cEmWrap emWrap_154;                  // 0x154  VERIFIED
    struct cEmHit *emHit_160;                   // 0x160  LIKELY
    uint8_t _pad_164[0x8];
    uint32_t unk_16C;                           // 0x16C  MACHINE  no name in the listing
    uint8_t _pad_170[0xC];
    Vec field_17C;                              // 0x17C  VERIFIED
    uint32_t unkCounter_188;                    // 0x188  GUESS
    uint32_t SndHandleId_18C;                   // 0x18C  VERIFIED
    uint32_t SndId_190;                         // 0x190  VERIFIED
    struct cObj *SmdObjPtr_194;                 // 0x194  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(R31B_WORK_mb, 0x198);
