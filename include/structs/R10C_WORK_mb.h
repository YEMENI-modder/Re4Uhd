#pragma once
#include "../bio4_types.h"

struct TexRenderMng;
struct cEm;
struct cEmHit;
struct cSat;

// size: 0x88 (from the allocation or memset size)
#pragma pack(push, 1)
struct R10C_WORK_mb
{
    struct TexRenderMng *texRenderMgr_0;        // 0x0  VERIFIED
    struct cEm *emEvent_4;                      // 0x4  VERIFIED
    struct cEm *emSet_8;                        // 0x8  VERIFIED
    uint32_t unk_C;                             // 0xC  MACHINE  no name in the listing
    uint32_t unk_10;                            // 0x10  MACHINE  no name in the listing
    uint32_t unk_14;                            // 0x14  MACHINE  no name in the listing
    uint32_t unk_18;                            // 0x18  MACHINE  no name in the listing
    uint32_t unk_1C;                            // 0x1C  MACHINE  no name in the listing
    uint32_t unk_20;                            // 0x20  MACHINE  no name in the listing
    struct cEmHit *emHit_24;                    // 0x24  VERIFIED
    uint32_t unk_28;                            // 0x28  MACHINE  no name in the listing
    uint32_t unk_2C;                            // 0x2C  MACHINE  no name in the listing
    uint32_t unk_30;                            // 0x30  MACHINE  no name in the listing
    uint32_t unk_34;                            // 0x34  MACHINE  no name in the listing
    uint32_t unk_38;                            // 0x38  MACHINE  no name in the listing
    uint32_t unk_3C;                            // 0x3C  MACHINE  no name in the listing
    uint32_t unk_40;                            // 0x40  MACHINE  no name in the listing
    uint32_t unk_44;                            // 0x44  MACHINE  no name in the listing
    uint32_t SndHandleId_48[9];                 // 0x48  LIKELY
    uint32_t sndStrReqID_6C;                    // 0x6C  VERIFIED
    float deltaTimeRelated_70;                  // 0x70  VERIFIED
    uint32_t unk_74;                            // 0x74  MACHINE  no name in the listing
    struct cSat *eat_78;                        // 0x78  VERIFIED
    uint32_t unk_7C;                            // 0x7C  MACHINE  no name in the listing
    uint32_t unk_80;                            // 0x80  MACHINE  no name in the listing
    uint32_t unk_84;                            // 0x84  MACHINE  no name in the listing
};
#pragma pack(pop)
BIO4_SIZE(R10C_WORK_mb, 0x88);
