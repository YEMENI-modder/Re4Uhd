#pragma once
#include "../bio4_types.h"
#include "cEmWrap.h"
#include "CAMERA.h"

struct cModel;
struct cObj;

// size: 0x130 (from the allocation or memset size)
#pragma pack(push, 1)
struct R224_WORK_mb
{
    struct cObj *SmdObjPtr_0;                   // 0x0  VERIFIED
    struct cModel *ObjPtr_ID0x2_4;              // 0x4  VERIFIED
    struct cEmWrap emWrap_8;                    // 0x8  LIKELY
    struct cEmWrap emWrap_14;                   // 0x14  LIKELY
    struct CAMERA CamBackup_20;                 // 0x20  LIKELY
    uint8_t _pad_118[0x4];
    uint32_t SndHandleId_11C;                   // 0x11C  VERIFIED
    uint32_t SndHandleId_120;                   // 0x120  VERIFIED
    Vec field_124;                              // 0x124  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(R224_WORK_mb, 0x130);
