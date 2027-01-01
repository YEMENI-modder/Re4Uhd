#pragma once
#include "../bio4_types.h"
#include "cEmWrap.h"
#include "cSceObj.h"
#include "TRAP.h"

struct TexRenderMng;
struct cSceObj;

// size: 0x6CC (from the allocation or memset size)
#pragma pack(push, 1)
struct R21D_WORK_mb
{
    uint32_t emCount_0;                         // 0x0  GUESS
    uint32_t emCurCount_4;                      // 0x4  VERIFIED
    uint32_t curIdx_8;                          // 0x8  GUESS
    uint32_t curUnkCount_C;                     // 0xC  GUESS
    uint32_t field_10;                          // 0x10  GUESS
    uint8_t field_14;                           // 0x14  GUESS
    uint8_t _pad_15[0x3];
    struct cEmWrap emWrap_18[16];               // 0x18  GUESS  element size not confirmed, so the count may be wrong
    uint32_t field_D8[4];                       // 0xD8  GUESS
    struct cSceObj sceObj_E8;                   // 0xE8  LIKELY
    struct cSceObj sceObj_1E0;                  // 0x1E0  LIKELY
    uint8_t espCoreKind_2D8;                    // 0x2D8  VERIFIED
    uint8_t _pad_2D9[0x3];
    struct TRAP traps_2DC[5];                   // 0x2DC  LIKELY
    uint32_t SndHandleId_3CC;                   // 0x3CC  VERIFIED
    struct TexRenderMng *texRenderMgr_3D0;      // 0x3D0  VERIFIED
    struct cSceObj *sceObjPtr_3D4;              // 0x3D4  VERIFIED
    uint8_t _pad_3D8[0xC];
    struct cSceObj sceObj_3E4;                  // 0x3E4  LIKELY
    struct cSceObj sceObj_4DC;                  // 0x4DC  VERIFIED
    struct cSceObj sceObj_5D4;                  // 0x5D4  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(R21D_WORK_mb, 0x6CC);
