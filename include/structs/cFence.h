#pragma once
#include "../bio4_types.h"

struct cModel;
struct cSat;

// size: 0x24 (at least, the real end is not known)
#pragma pack(push, 1)
struct cFence
{
    struct cModel *model_0;                     // 0x0  VERIFIED
    struct cSat *satPtr_4;                      // 0x4  VERIFIED
    Vec field_8;                                // 0x8  VERIFIED
    Vec field_14;                               // 0x14  VERIFIED
    float movementScalar_20;                    // 0x20  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(cFence, 0x24);
