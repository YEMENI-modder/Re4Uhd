#pragma once
#include "../bio4_types.h"
#include "cSceObj.h"

struct SCE_TASK;
struct cModel;
struct cObj;

// size: 0x218 (from the allocation or memset size)
#pragma pack(push, 1)
struct R311_WORK_mb
{
    struct cModel *SmdObjPtr_0;                 // 0x0  VERIFIED
    struct cObj *SmdObjPtr_4;                   // 0x4  VERIFIED
    uint32_t unk_8;                             // 0x8  MACHINE  no name in the listing
    uint8_t field_C;                            // 0xC  GUESS
    uint8_t _pad_D[0x3];
    struct SCE_TASK *execAshleyOperateTerminal_TaskPtr_10;// 0x10  VERIFIED
    struct SCE_TASK *execEmAppear_TaskPtr_14;   // 0x14  VERIFIED
    struct SCE_TASK *moveEmDoor_TaskPtr_18;     // 0x18  VERIFIED
    uint8_t espCoreKind_1C;                     // 0x1C  VERIFIED
    uint8_t _pad_1D[0x3];
    uint32_t unkCounter_20;                     // 0x20  GUESS
    struct cSceObj sceObj_24;                   // 0x24  LIKELY
    struct cSceObj sceObj_11C;                  // 0x11C  LIKELY
    uint8_t field_214;                          // 0x214  VERIFIED
    uint8_t _pad_215[0x3];
};
#pragma pack(pop)
BIO4_SIZE(R311_WORK_mb, 0x218);

// Members without a known offset (virtual functions or plain names):
//   dword8
