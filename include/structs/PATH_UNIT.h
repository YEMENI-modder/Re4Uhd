#pragma once
#include "../bio4_types.h"

// size: 0x28 (from the array step in the machine code)
#pragma pack(push, 1)
struct PATH_UNIT
{
    Vec pos_0;                                  // 0x0  LIKELY
    uint8_t _pad_C[0xC];
    uint32_t Length_18;                         // 0x18  GUESS  type not seen
    uint8_t weight_id_1C[3];                    // 0x1C  LIKELY
    int32_t weight_num_1F;                      // 0x1F  LIKELY
    uint8_t _pad_23[0x5];
};
#pragma pack(pop)
BIO4_SIZE(PATH_UNIT, 0x28);
