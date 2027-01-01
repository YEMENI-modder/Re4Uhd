#pragma once
#include "../bio4_types.h"
#include "cCatapult.h"
#include "cEmWrap.h"
#include "cPatrol.h"

struct SCE_TASK;
struct cModel;
struct cObj;
struct cObjScr;
struct cSat;

// size: 0x1E8 (from the allocation or memset size)
#pragma pack(push, 1)
struct R202_WORK_mb
{
    struct cCatapult catapults_0[4];            // 0x0  LIKELY
    float deltaTimeRelated_130;                 // 0x130  VERIFIED
    struct cObjScr *objScr_0x33_134;            // 0x134  VERIFIED
    struct cObjScr *objScr_0x34_138;            // 0x138  VERIFIED
    struct cObj *objSmd_13C;                    // 0x13C  VERIFIED
    struct cObjScr *objScr_0x68_140;            // 0x140  VERIFIED
    struct cModel *cObj_id0x2_144;              // 0x144  VERIFIED
    float objScr_0x33_posY_148;                 // 0x148  GUESS
    float objScr_0x34_posY_14C;                 // 0x14C  GUESS
    float objScr_0x68_posY_150;                 // 0x150  GUESS
    struct SCE_TASK *checkCatapultTask_154;     // 0x154  VERIFIED
    uint8_t _pad_158[0x28];
    struct cEmWrap emWrap_180;                  // 0x180  VERIFIED
    struct cPatrol patrols_18C[2];              // 0x18C  GUESS  element size not confirmed, so the count may be wrong
    uint8_t _pad_1C4[0x18];
    uint32_t SndHandleId_execShowView_1DC;      // 0x1DC  VERIFIED
    struct cSat *satPtr_1E0;                    // 0x1E0  VERIFIED
    struct SCE_TASK *unkTask_1E4;               // 0x1E4  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(R202_WORK_mb, 0x1E8);
