#pragma once
#include "../bio4_types.h"
#include "cEmWrap.h"

struct cModel;
struct cObj;

// size: 0x12C (from the allocation or memset size)
#pragma pack(push, 1)
struct R223_WORK_mb
{
    struct cEmWrap emWrap_0[21];                // 0x0  GUESS  element size not confirmed, so the count may be wrong
    struct cEmWrap emWrap_FC;                   // 0xFC  LIKELY
    struct cEmWrap emWrap_108;                  // 0x108  LIKELY
    struct cObj *ObjSmdPtr_114;                 // 0x114  VERIFIED
    struct cModel *ObjSmdPtr_118;               // 0x118  VERIFIED
    uint32_t SndId_11C;                         // 0x11C  VERIFIED
    uint32_t SndHandleId_120;                   // 0x120  VERIFIED
    uint32_t SndHandleId_124;                   // 0x124  VERIFIED
    uint32_t SndHandleId_128;                   // 0x128  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(R223_WORK_mb, 0x12C);
