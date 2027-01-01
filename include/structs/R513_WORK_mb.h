#pragma once
#include "../bio4_types.h"
#include "cEmWrap.h"

struct SCE_TASK;
struct cObjBattery;
struct cObjGon;
struct cSat;

// size: 0x3BC (from the allocation or memset size)
#pragma pack(push, 1)
struct R513_WORK_mb
{
    struct cEmWrap EmWrap_0[68];                // 0x0  GUESS  element size not confirmed, so the count may be wrong
    struct cObjGon *ObjGon_330;                 // 0x330  LIKELY
    uint8_t _pad_334[0x10];
    struct cObjBattery *ObjBattery_344;         // 0x344  VERIFIED
    uint32_t unk_348;                           // 0x348  MACHINE  no name in the listing
    struct cSat *Sat_34C;                       // 0x34C  VERIFIED
    uint32_t unk_350;                           // 0x350  MACHINE  no name in the listing
    uint32_t unk_354;                           // 0x354  MACHINE  no name in the listing
    struct cSat *Eat_358;                       // 0x358  VERIFIED
    uint32_t unk_35C;                           // 0x35C  MACHINE  no name in the listing
    uint32_t unk_360;                           // 0x360  MACHINE  no name in the listing
    uint32_t unk_364;                           // 0x364  MACHINE  no name in the listing
    uint32_t unk_368;                           // 0x368  MACHINE  no name in the listing
    uint32_t unk_36C;                           // 0x36C  MACHINE  no name in the listing
    uint32_t unk_370;                           // 0x370  MACHINE  no name in the listing
    uint32_t unk_374;                           // 0x374  MACHINE  no name in the listing
    uint32_t unk_378;                           // 0x378  MACHINE  no name in the listing
    uint32_t unk_37C;                           // 0x37C  MACHINE  no name in the listing
    uint8_t espCoreKind_380;                    // 0x380  VERIFIED
    uint8_t field_381;                          // 0x381  VERIFIED
    uint8_t _pad_382[0x2];
    struct SCE_TASK *UnkTaskPtr_384;            // 0x384  VERIFIED
    struct SCE_TASK *UnkTaskPtr_388;            // 0x388  VERIFIED
    struct SCE_TASK *UnkTaskPtr_38C;            // 0x38C  VERIFIED
    struct SCE_TASK *UnkTaskPtr_390;            // 0x390  VERIFIED
    struct SCE_TASK *UnkTaskPtr_394;            // 0x394  VERIFIED
    uint32_t field_398;                         // 0x398  VERIFIED
    uint32_t SndId_39C;                         // 0x39C  VERIFIED
    uint32_t SndHandleId_3A0;                   // 0x3A0  VERIFIED
    Vec PlayerPos_3A4;                          // 0x3A4  VERIFIED
    uint32_t field_3B0;                         // 0x3B0  GUESS
    uint32_t field_3B4;                         // 0x3B4  GUESS
    uint32_t field_3B8;                         // 0x3B8  GUESS
};
#pragma pack(pop)
BIO4_SIZE(R513_WORK_mb, 0x3BC);
