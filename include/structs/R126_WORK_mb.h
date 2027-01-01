#pragma once
#include "../bio4_types.h"

struct cDataUnit;
struct cEmWrap;
struct cObj00;
struct cObjLadder;

// size: 0xCC (from the allocation or memset size)
#pragma pack(push, 1)
struct R126_WORK_mb
{
    int8_t emSpawnCount_0;                      // 0x0  GUESS
    uint8_t _pad_1[0x7];
    struct cDataUnit *dataUnit_r101s00_8;       // 0x8  VERIFIED
    struct cDataUnit *dataUnit_r101s21_C;       // 0xC  VERIFIED
    struct cDataUnit *dataUnit_r101s30_10;      // 0x10  VERIFIED
    struct cObj00 *obj00Ptr_14;                 // 0x14  VERIFIED
    uint8_t _pad_18[0x8];
    struct cObjLadder *objLadderPtr_20;         // 0x20  VERIFIED
    uint8_t _pad_24[0x8];
    uint32_t emWrap_2C[30];                     // 0x2C  GUESS  type not seen
    struct cEmWrap *emWrapPtr_A4;               // 0xA4  VERIFIED
    uint32_t unk_A8;                            // 0xA8  MACHINE  no name in the listing
    uint32_t unk_AC;                            // 0xAC  MACHINE  no name in the listing
    uint32_t unk_B0;                            // 0xB0  MACHINE  no name in the listing
    uint32_t unk_B4;                            // 0xB4  MACHINE  no name in the listing
    struct cEmWrap *emWrapPtr_B8;               // 0xB8  VERIFIED
    uint32_t unk_BC;                            // 0xBC  MACHINE  no name in the listing
    uint32_t unk_C0;                            // 0xC0  MACHINE  no name in the listing
    uint32_t unk_C4;                            // 0xC4  MACHINE  no name in the listing
    uint32_t unk_C8;                            // 0xC8  MACHINE  no name in the listing
};
#pragma pack(pop)
BIO4_SIZE(R126_WORK_mb, 0xCC);
