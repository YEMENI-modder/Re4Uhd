#pragma once
#include "../bio4_types.h"
#include "cCatapult214.h"
#include "cEmControl.h"
#include "cEmWrap.h"
#include "cSceObj.h"

struct IdBinocular;
struct SCE_TASK;
struct cEmBarred;
struct cSat;

// size: 0x7C4 (from the allocation or memset size)
#pragma pack(push, 1)
struct R214_WORK_mb
{
    uint8_t field_0;                            // 0x0  GUESS
    uint8_t _pad_1[0x3];
    struct cCatapult214 catapults_4[3];         // 0x4  LIKELY
    float deltaTimeRelated_D0;                  // 0xD0  VERIFIED
    struct SCE_TASK *checkCatapultTask_D4;      // 0xD4  VERIFIED
    struct cEmBarred *emBarred_D8;              // 0xD8  VERIFIED
    struct cEmBarred *emBarred_DC;              // 0xDC  VERIFIED
    struct cEmControl emPatrol_E0;              // 0xE0  LIKELY
    struct cEmControl emPatrol_1FC;             // 0x1FC  LIKELY
    uint8_t _pad_318[0x238];
    struct IdBinocular *binocularPtr_550;       // 0x550  VERIFIED
    uint32_t focusAnimPtr_554;                  // 0x554  GUESS
    uint8_t _pad_558[0x4];
    uint32_t binocular_55C;                     // 0x55C  GUESS  type not seen
    uint8_t _pad_560[0x3C];
    uint32_t focusAnim_59C;                     // 0x59C  GUESS  type not seen
    uint8_t _pad_5A0[0xC];
    struct cEmWrap emWrap_5AC;                  // 0x5AC  VERIFIED
    struct cEmWrap emWrap_5B8[3];               // 0x5B8  GUESS  element size not confirmed, so the count may be wrong
    Vec emWrapAngles_5DC[3];                    // 0x5DC  VERIFIED
    Vec field_600;                              // 0x600  VERIFIED
    Vec field_60C;                              // 0x60C  VERIFIED
    Vec field_618;                              // 0x618  VERIFIED
    Vec field_624;                              // 0x624  VERIFIED
    Vec field_630;                              // 0x630  VERIFIED
    float field_63C;                            // 0x63C  VERIFIED
    float field_640;                            // 0x640  VERIFIED
    float field_644;                            // 0x644  VERIFIED
    float field_648;                            // 0x648  VERIFIED
    float field_64C;                            // 0x64C  VERIFIED
    struct cEmWrap emWrap_650;                  // 0x650  VERIFIED
    struct cEmWrap emWrap_65C;                  // 0x65C  VERIFIED
    struct cEmWrap emWrap_668;                  // 0x668  VERIFIED
    struct cEmWrap emWrap_674;                  // 0x674  VERIFIED
    struct cEmWrap emWrap_680;                  // 0x680  VERIFIED
    struct cEmWrap emWrap_68C;                  // 0x68C  VERIFIED
    struct cEmWrap emWrap_698;                  // 0x698  LIKELY
    struct cEmWrap emWrap_6A4;                  // 0x6A4  LIKELY
    struct cEmWrap emWrap_6B0;                  // 0x6B0  LIKELY
    struct cEmWrap emWrap_6BC;                  // 0x6BC  LIKELY
    struct cSat *satPtr_6C8;                    // 0x6C8  VERIFIED
    struct cSceObj sceObj_6CC;                  // 0x6CC  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(R214_WORK_mb, 0x7C4);
