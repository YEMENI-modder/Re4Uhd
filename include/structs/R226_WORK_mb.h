#pragma once
#include "../bio4_types.h"
#include "cEmWrap.h"

struct cObjRobo;
struct cSat;

// size: 0x170 (from the allocation or memset size)
#pragma pack(push, 1)
struct R226_WORK_mb
{
    uint8_t _pad_0[0x4];
    struct cObjRobo *objRobo_4;                 // 0x4  VERIFIED
    struct cSat *field_8;                       // 0x8  VERIFIED
    uint32_t field_C[3];                        // 0xC  GUESS
    struct cSat *satInsts_18;                   // 0x18  VERIFIED
    uint32_t unk_1C;                            // 0x1C  MACHINE  no name in the listing
    uint32_t unk_20;                            // 0x20  MACHINE  no name in the listing
    uint32_t unk_24;                            // 0x24  MACHINE  no name in the listing
    uint8_t _pad_28[0x4];
    struct cEmWrap emWrap_2C[22];               // 0x2C  GUESS  element size not confirmed, so the count may be wrong
    uint32_t motionData_134[3];                 // 0x134  GUESS
    float motionData_C_140;                     // 0x140  VERIFIED
    uint32_t doorFramesElapsed_144;             // 0x144  GUESS
    Vec field_148;                              // 0x148  VERIFIED
    Vec field_154;                              // 0x154  VERIFIED
    float timer_160;                            // 0x160  VERIFIED
    uint32_t sndStrNum_164;                     // 0x164  VERIFIED
    uint32_t keysPressed_168;                   // 0x168  GUESS
    uint32_t runFramesElapsed_16C;              // 0x16C  GUESS
};
#pragma pack(pop)
BIO4_SIZE(R226_WORK_mb, 0x170);
