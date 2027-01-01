#pragma once
#include "../bio4_types.h"
#include "cEmWrap.h"
#include "cSceObj.h"

struct cDataUnit;
struct cEmBarred;
struct cEmSwitch;
struct cModel;
struct cObjBell;

// size: 0x198 (from the allocation or memset size)
#pragma pack(push, 1)
struct R201_WORK_mb
{
    struct cEmSwitch *emSwitch_0;               // 0x0  VERIFIED
    struct cEmBarred *emBarred_4;               // 0x4  VERIFIED
    uint8_t espCoreKind_Switch_8;               // 0x8  VERIFIED
    uint8_t _pad_9[0x3];
    uint32_t SndHandleId_Switch_C;              // 0xC  VERIFIED
    uint32_t SndHandleId_Switch_10;             // 0x10  VERIFIED
    float smd_0x53_posY_14;                     // 0x14  VERIFIED
    Vec switchPos_18;                           // 0x18  VERIFIED
    Vec field_24;                               // 0x24  VERIFIED
    struct cDataUnit *dataUnit_r201s00_30;      // 0x30  VERIFIED
    struct cEmWrap emWrap_34[6];                // 0x34  GUESS  element size not confirmed, so the count may be wrong
    uint8_t _pad_7C[0x4];
    struct cModel *sceAtModel_0x94_80;          // 0x80  VERIFIED
    struct cModel *sceAtModel_0x95_84;          // 0x84  VERIFIED
    struct cModel *sceAtModel_0x96_88;          // 0x88  VERIFIED
    struct cObjBell *objBellPtr_8C;             // 0x8C  VERIFIED
    struct cObjBell *objBellPtr_90;             // 0x90  VERIFIED
    struct cSceObj sceObj_94;                   // 0x94  VERIFIED
    uint32_t SndHandleId_ClawManUpCut_18C;      // 0x18C  VERIFIED
    uint32_t SndHandleId_Altar_190;             // 0x190  VERIFIED
    uint8_t espCoreKind_Altar_194;              // 0x194  VERIFIED
    uint8_t _pad_195[0x3];
};
#pragma pack(pop)
BIO4_SIZE(R201_WORK_mb, 0x198);
