#pragma once
#include "../bio4_types.h"
#include "cEmWrap.h"

struct cModel;
struct cObj;

// size: 0x30 (from the allocation or memset size)
#pragma pack(push, 1)
struct R51B_WORK_mb
{
    struct cEmWrap EmWrap_0[3];                 // 0x0  GUESS  element size not confirmed, so the count may be wrong
    struct cObj *SmdObjPtr_24;                  // 0x24  VERIFIED
    uint8_t _pad_28[0x4];
    struct cModel *SmdObjPtr_2C;                // 0x2C  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(R51B_WORK_mb, 0x30);
