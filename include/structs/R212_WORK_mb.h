#pragma once
#include "../bio4_types.h"
#include "cEmWrap.h"
#include "cR212Door.h"

struct cDataUnit;
struct cEmRack;
struct cObjScr;
struct cSat;

// size: 0x110 (from the allocation or memset size)
#pragma pack(push, 1)
struct R212_WORK_mb
{
    struct cEmRack *emRackPtr_0;                // 0x0  VERIFIED
    struct cEmRack *emRackPtr_4;                // 0x4  VERIFIED
    struct cSat *satPtr_8;                      // 0x8  VERIFIED
    uint8_t _pad_C[0xC];
    struct cObjScr *SmdObj_posY_18;             // 0x18  VERIFIED
    uint8_t _pad_1C[0xC];
    uint16_t flags_28;                          // 0x28  VERIFIED
    uint16_t flags_2A;                          // 0x2A  VERIFIED
    uint16_t flags_2C;                          // 0x2C  GUESS
    uint16_t flags_2E;                          // 0x2E  GUESS
    struct cEmWrap emWrap_30;                   // 0x30  LIKELY
    struct cEmWrap emWrap_3C;                   // 0x3C  LIKELY
    struct cDataUnit *dataUnitPtr_r212s00_48;   // 0x48  VERIFIED
    uint8_t _pad_4C[0x10];
    uint32_t ashleyPointTo_msg_no_5C;           // 0x5C  GUESS
    struct cSat *satPtr_60;                     // 0x60  VERIFIED
    uint32_t unk_64;                            // 0x64  MACHINE  no name in the listing
    uint32_t unk_68;                            // 0x68  MACHINE  no name in the listing
    struct cSat *satPtr_6C;                     // 0x6C  VERIFIED
    struct cR212Door door_70;                   // 0x70  VERIFIED
    struct cR212Door door_A4;                   // 0xA4  VERIFIED
    struct cR212Door door_D8;                   // 0xD8  VERIFIED
    uint32_t SndHandleId_10C;                   // 0x10C  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(R212_WORK_mb, 0x110);
