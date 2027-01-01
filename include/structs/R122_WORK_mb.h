#pragma once
#include "../bio4_types.h"

struct TexRenderMng;
struct cDataUnit;
struct cEm;

// size: 0x88 (from the allocation or memset size)
#pragma pack(push, 1)
struct R122_WORK_mb
{
    struct TexRenderMng *texRenderMgr_0;        // 0x0  VERIFIED
    struct cEm *em_0x12_4;                      // 0x4  VERIFIED
    struct cEm *em_8;                           // 0x8  VERIFIED
    uint32_t unk_C;                             // 0xC  MACHINE  no name in the listing
    uint32_t unk_10;                            // 0x10  MACHINE  no name in the listing
    uint8_t _pad_14[0x10];
    struct cEm *em_0x25_24;                     // 0x24  VERIFIED
    uint32_t objSmdPtr_28[6];                   // 0x28  GUESS  used as cModel, no room for it
    uint8_t dataUnits_40[32];                   // 0x40  GUESS  used as cDataUnit, no room for it
    struct cDataUnit *dataUnit_60;              // 0x60  VERIFIED
    struct cDataUnit *dataUnit_64;              // 0x64  LIKELY
    uint8_t _pad_68[0x1C];
    uint32_t SndHandleId_84;                    // 0x84  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(R122_WORK_mb, 0x88);
