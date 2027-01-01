#pragma once
#include "../bio4_types.h"
#include "cEmWrap.h"

struct TexRenderMng;
struct cEmBarred;
struct cEmSwitch;
struct cObj00;

// size: 0x5FC (from the allocation or memset size)
#pragma pack(push, 1)
struct R204_WORK_mb
{
    uint32_t objSmd_0[2];                       // 0x0  GUESS  used as cCoord, no room for it
    struct cEmSwitch *emSwitch_8;               // 0x8  VERIFIED
    struct cEmBarred *emBarred_C;               // 0xC  VERIFIED
    uint32_t unk_10;                            // 0x10  MACHINE  no name in the listing
    struct cEmWrap emWrap_14[88];               // 0x14  GUESS  element size not confirmed, so the count may be wrong
    struct TexRenderMng *texRenderMgr_434;      // 0x434  VERIFIED
    float deltaTimeRelated_438;                 // 0x438  VERIFIED
    struct cObj00 *obj00Ptr_43C;                // 0x43C  LIKELY
    uint8_t _pad_440[0x18];
    uint32_t unk_458;                           // 0x458  MACHINE  no name in the listing
    uint8_t _pad_45C[0x140];
    uint8_t espCoreKinds_59C[88];               // 0x59C  LIKELY
    float deltaTimeRelated_5F4;                 // 0x5F4  LIKELY
    uint32_t SndHandleId_5F8;                   // 0x5F8  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(R204_WORK_mb, 0x5FC);
