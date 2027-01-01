#pragma once
#include "../bio4_types.h"
#include "cR212Door.h"

struct cDataUnit;
struct cEmRack;
struct cSat;

// size: 0x110 (from the allocation or memset size)
#pragma pack(push, 1)
struct R237_WORK_mb
{
    struct cEmRack *emRackPtr_0;                // 0x0  VERIFIED
    struct cEmRack *emRackPtr_4;                // 0x4  VERIFIED
    struct cSat *satPtr_8;                      // 0x8  VERIFIED
    uint8_t _pad_C[0x3C];
    struct cDataUnit *dataUnitPtr_r212s00_48;   // 0x48  VERIFIED
    uint8_t _pad_4C[0x20];
    struct cSat *satPtr_6C;                     // 0x6C  VERIFIED
    struct cR212Door door_70;                   // 0x70  LIKELY
    struct cR212Door door_A4;                   // 0xA4  LIKELY
    struct cR212Door door_D8;                   // 0xD8  LIKELY
    uint8_t _pad_10C[0x4];
};
#pragma pack(pop)
BIO4_SIZE(R237_WORK_mb, 0x110);
