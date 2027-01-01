#pragma once
#include "../bio4_types.h"
#include "cEmWrap.h"
#include "cEmPatrol.h"

struct cEmDoor;
struct cModelInfo;

// size: 0x144 (at least, the real end is not known)
#pragma pack(push, 1)
struct R11D_WORK_mb
{
    uint8_t espCoreKind_0;                      // 0x0  VERIFIED
    uint8_t espCoreKind_1;                      // 0x1  VERIFIED
    uint8_t espCoreKind_execShowView_2;         // 0x2  VERIFIED
    uint8_t _pad_3[0x1];
    struct cEmWrap emWrap_bigSister_4;          // 0x4  LIKELY
    struct cEmWrap emWrap_littleSister_10;      // 0x10  LIKELY
    struct cEmDoor *emDoorPtr_1C;               // 0x1C  VERIFIED
    uint32_t SndHandleId_EmAppear_20;           // 0x20  VERIFIED
    struct cModelInfo *modInfo_24;              // 0x24  VERIFIED
    struct cEmPatrol patrol_28;                 // 0x28  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(R11D_WORK_mb, 0x144);
