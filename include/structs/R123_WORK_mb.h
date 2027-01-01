#pragma once
#include "../bio4_types.h"

struct TexRenderMng;
struct cDataUnit;
struct cEm;

// size: 0x88 (from the allocation or memset size)
#pragma pack(push, 1)
struct R123_WORK_mb
{
    struct TexRenderMng *texRenderMgr_0;        // 0x0  VERIFIED
    struct cEm *em_0x12_4;                      // 0x4  VERIFIED
    struct cEm *em_0x3_8;                       // 0x8  VERIFIED
    struct cEm *em_0x4_C;                       // 0xC  VERIFIED
    struct cEm *em_0x5_10;                      // 0x10  VERIFIED
    struct cEm *em_0x12_14;                     // 0x14  VERIFIED
    struct cEm *em_0x13_18;                     // 0x18  VERIFIED
    struct cEm *em_0x26_1C;                     // 0x1C  VERIFIED
    struct cEm *em_0x27_20;                     // 0x20  VERIFIED
    struct cEm *em_0x25_24;                     // 0x24  VERIFIED
    uint32_t objSmdPtr_28[6];                   // 0x28  GUESS  used as cModel, no room for it
    struct cDataUnit **dataUnits_40;            // 0x40  VERIFIED
    uint8_t _pad_44[0x8];
    uint32_t unk_4C;                            // 0x4C  MACHINE  no name in the listing
    uint32_t unk_50;                            // 0x50  MACHINE  no name in the listing
    uint32_t unk_54;                            // 0x54  MACHINE  no name in the listing
    uint8_t _pad_58[0x4];
    uint32_t unk_5C;                            // 0x5C  MACHINE  no name in the listing
    struct cDataUnit *dataUnit_60;              // 0x60  VERIFIED
    struct cDataUnit *dataUnit_64;              // 0x64  VERIFIED
    uint8_t _pad_68[0x18];
    float objPtr30MaxFrame_80;                  // 0x80  VERIFIED
    uint32_t SndHandleId_84;                    // 0x84  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(R123_WORK_mb, 0x88);
