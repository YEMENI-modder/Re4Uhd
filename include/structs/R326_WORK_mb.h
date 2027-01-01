#pragma once
#include "../bio4_types.h"

struct cEm;
struct cModel;

// size: 0xC (from the allocation or memset size)
#pragma pack(push, 1)
struct R326_WORK_mb
{
    uint8_t _pad_0[0x4];
    struct cModel *SmdObjPtr_4;                 // 0x4  VERIFIED
    struct cEm *emHitPtr_8;                     // 0x8  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(R326_WORK_mb, 0xC);
