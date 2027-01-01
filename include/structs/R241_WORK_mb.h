#pragma once
#include "../bio4_types.h"
#include "cSceObj.h"

struct SCE_TASK;
struct TexRenderMng;
struct cObj;

// size: 0x514 (from the allocation or memset size)
#pragma pack(push, 1)
struct R241_WORK_mb
{
    struct cObj *bonbeObj_0;                    // 0x0  VERIFIED
    uint32_t unk_4;                             // 0x4  MACHINE  no name in the listing
    uint32_t unk_8;                             // 0x8  MACHINE  no name in the listing
    uint32_t unk_C;                             // 0xC  MACHINE  no name in the listing
    struct TexRenderMng *texRenderMgr_10;       // 0x10  VERIFIED
    uint8_t espCoreKind_14;                     // 0x14  VERIFIED
    uint8_t _pad_15[0x3];
    uint32_t BossBgmSndId_18;                   // 0x18  VERIFIED
    uint32_t BossBgmSndHandle_1C;               // 0x1C  VERIFIED
    struct cSceObj sceObj_20;                   // 0x20  LIKELY
    struct cSceObj sceObj_118;                  // 0x118  LIKELY
    struct cSceObj sceObj_210;                  // 0x210  LIKELY
    struct cSceObj sceObj_308;                  // 0x308  LIKELY
    struct cSceObj sceObj_400;                  // 0x400  LIKELY
    uint32_t SndHandleId_4F8;                   // 0x4F8  VERIFIED
    uint32_t SndHandleId_4FC;                   // 0x4FC  VERIFIED
    uint32_t SndHandleId_500;                   // 0x500  VERIFIED
    uint32_t SndHandleId_504;                   // 0x504  VERIFIED
    struct SCE_TASK *moveWire_Task_508;         // 0x508  VERIFIED
    struct SCE_TASK *moveWire_Task_50C;         // 0x50C  VERIFIED
    float ObjSmd_0x41_posY_510;                 // 0x510  GUESS
};
#pragma pack(pop)
BIO4_SIZE(R241_WORK_mb, 0x514);
