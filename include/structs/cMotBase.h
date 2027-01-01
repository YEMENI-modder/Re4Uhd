#pragma once
#include "../bio4_types.h"

struct cModel;

// size: 0x38 (from the allocation or memset size)
#pragma pack(push, 1)
struct cMotBase
{
    struct cModel *pMod_0;                      // 0x0  VERIFIED
    Vec pos_4;                                  // 0x4  VERIFIED
    Vec ang_10;                                 // 0x10  VERIFIED
    Vec pos_old_1C;                             // 0x1C  VERIFIED
    Vec ang_old_28;                             // 0x28  VERIFIED
    uint8_t hokan_34;                           // 0x34  VERIFIED
    uint8_t _pad_35[0x3];
};
#pragma pack(pop)
BIO4_SIZE(cMotBase, 0x38);
