#pragma once
#include "../bio4_types.h"
#include "cEmWrap.h"

struct cEm;
struct cModel;
struct cObjLadder;

// size: 0x398 (from the allocation or memset size)
#pragma pack(push, 1)
struct R500_WORK_mb
{
    struct cObjLadder *objLadder_0;             // 0x0  VERIFIED
    uint32_t unk_4;                             // 0x4  MACHINE  no name in the listing
    uint32_t unk_8;                             // 0x8  MACHINE  no name in the listing
    struct cEm *obj00Ptr_C;                     // 0xC  VERIFIED
    struct cModel *objSmdPtr_10;                // 0x10  VERIFIED
    struct cEmWrap emWrap_14[68];               // 0x14  GUESS  element size not confirmed, so the count may be wrong
    uint32_t unk_344;                           // 0x344  MACHINE  no name in the listing
    float field_348;                            // 0x348  VERIFIED
    uint32_t field_34C;                         // 0x34C  GUESS
    uint32_t field_350;                         // 0x350  GUESS
    uint32_t field_354;                         // 0x354  GUESS
    uint32_t field_358;                         // 0x358  GUESS
    uint32_t field_35C;                         // 0x35C  GUESS
    uint32_t field_360;                         // 0x360  GUESS
    uint32_t field_364;                         // 0x364  GUESS
    uint32_t field_368;                         // 0x368  GUESS
    uint32_t field_36C;                         // 0x36C  GUESS
    uint32_t field_370;                         // 0x370  GUESS
    uint32_t field_374;                         // 0x374  GUESS
    uint32_t field_378;                         // 0x378  GUESS
    uint32_t field_37C;                         // 0x37C  GUESS  type not seen
    uint32_t field_380;                         // 0x380  GUESS
    uint32_t field_384;                         // 0x384  VERIFIED
    uint32_t field_388;                         // 0x388  VERIFIED
    uint8_t field_38C;                          // 0x38C  GUESS
    uint8_t _pad_38D[0x3];
    uint32_t field_390;                         // 0x390  GUESS
    uint8_t espCoreKind_394;                    // 0x394  VERIFIED
    uint8_t _pad_395[0x3];
};
#pragma pack(pop)
BIO4_SIZE(R500_WORK_mb, 0x398);
