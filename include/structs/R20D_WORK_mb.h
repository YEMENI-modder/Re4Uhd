#pragma once
#include "../bio4_types.h"

struct cModel;

// size: 0x98 (from the allocation or memset size)
#pragma pack(push, 1)
struct R20D_WORK_mb
{
    uint32_t lanterns_0;                        // 0x0  GUESS  type not seen
    uint32_t fenceCount_4;                      // 0x4  GUESS  type not seen
    uint32_t unk_8;                             // 0x8  MACHINE  no name in the listing
    uint32_t unk_C;                             // 0xC  MACHINE  no name in the listing
    uint32_t unk_10;                            // 0x10  MACHINE  no name in the listing
    uint8_t _pad_14[0xC];
    uint32_t unk_20;                            // 0x20  MACHINE  no name in the listing
    uint32_t unk_24;                            // 0x24  MACHINE  no name in the listing
    uint32_t unk_28;                            // 0x28  MACHINE  no name in the listing
    float unk_2C;                               // 0x2C  MACHINE  no name in the listing
    uint8_t _pad_30[0x48];
    struct cModel *crankModel0_78;              // 0x78  VERIFIED
    struct cModel *crankModel1_7C;              // 0x7C  VERIFIED
    struct cModel *crankModel2_80;              // 0x80  VERIFIED
    struct cModel *roundSwitchModel_84;         // 0x84  VERIFIED
    uint32_t field_88;                          // 0x88  GUESS
    Vec field_8C;                               // 0x8C  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(R20D_WORK_mb, 0x98);

// Members without a known offset (virtual functions or plain names):
//   fenceData
