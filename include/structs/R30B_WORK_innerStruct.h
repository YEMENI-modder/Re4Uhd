#pragma once
#include "../bio4_types.h"

// size: 0x54 (at least, the real end is not known)
#pragma pack(push, 1)
struct R30B_WORK_innerStruct
{
    uint32_t counter_0;                         // 0x0  LIKELY
    Vec position_4;                             // 0x4  LIKELY
    float deltaTimeRelated_10;                  // 0x10  LIKELY
    uint32_t field_14;                          // 0x14  GUESS  type not seen
    uint32_t emWrapIndexes_18[11];              // 0x18  LIKELY
    uint32_t emCount_44;                        // 0x44  GUESS  type not seen
    Vec field_48;                               // 0x48  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(R30B_WORK_innerStruct, 0x54);
