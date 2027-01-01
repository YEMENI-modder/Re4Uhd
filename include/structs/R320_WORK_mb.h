#pragma once
#include "../bio4_types.h"
#include "cEmWrap.h"

struct cModel;
struct cObjGatling;
struct cSat;

// size: 0x344 (from the allocation or memset size)
#pragma pack(push, 1)
struct R320_WORK_mb
{
    struct cEmWrap emWrap_0;                    // 0x0  LIKELY
    struct cEmWrap emWrap_C[57];                // 0xC  GUESS  element size not confirmed, so the count may be wrong
    struct cObjGatling *ObjGatling_2B8;         // 0x2B8  VERIFIED
    uint32_t unk_2BC;                           // 0x2BC  MACHINE  no name in the listing
    uint32_t unk_2C0;                           // 0x2C0  MACHINE  no name in the listing
    uint32_t unk_2C4;                           // 0x2C4  MACHINE  no name in the listing
    uint32_t unk_2C8;                           // 0x2C8  MACHINE  no name in the listing
    uint32_t unk_2CC;                           // 0x2CC  MACHINE  no name in the listing
    uint32_t unk_2D0[13];                       // 0x2D0  GUESS  type not seen
    struct cSat *Sat_304;                       // 0x304  VERIFIED
    uint32_t unk_308;                           // 0x308  MACHINE  no name in the listing
    uint32_t unk_30C;                           // 0x30C  MACHINE  no name in the listing
    uint32_t unk_310;                           // 0x310  MACHINE  no name in the listing
    struct cSat *Eat_314;                       // 0x314  VERIFIED
    uint32_t unk_318;                           // 0x318  MACHINE  no name in the listing
    uint32_t unk_31C;                           // 0x31C  MACHINE  no name in the listing
    uint32_t unk_320;                           // 0x320  MACHINE  no name in the listing
    uint32_t unk_324;                           // 0x324  MACHINE  no name in the listing
    uint32_t unk_328;                           // 0x328  MACHINE  no name in the listing
    uint32_t unk_32C;                           // 0x32C  MACHINE  no name in the listing
    struct cModel *SmdObjPtr_330;               // 0x330  VERIFIED
    uint32_t field_334;                         // 0x334  VERIFIED
    float field_338;                            // 0x338  GUESS
    uint32_t field_33C;                         // 0x33C  VERIFIED
    uint8_t _pad_340[0x4];
};
#pragma pack(pop)
BIO4_SIZE(R320_WORK_mb, 0x344);
