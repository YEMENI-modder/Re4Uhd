#pragma once
#include "../bio4_types.h"

struct cCoord;

// size: 0x30 (from the array step in the machine code)
#pragma pack(push, 1)
struct TRAP
{
    uint32_t r_no_0;                            // 0x0  GUESS  type not seen
    struct cCoord *SmdObjPtr_4;                 // 0x4  LIKELY
    float SmdObjPtr_posY_8;                     // 0x8  LIKELY
    float field_C;                              // 0xC  LIKELY
    float deltaTimeRelated_10;                  // 0x10  LIKELY
    uint32_t field_14;                          // 0x14  GUESS  type not seen
    uint32_t at_set_no_18;                      // 0x18  LIKELY
    uint32_t at_hit_no_1C;                      // 0x1C  LIKELY
    float deltaTimeRelated_20;                  // 0x20  VERIFIED
    uint32_t field_24;                          // 0x24  GUESS  type not seen
    uint32_t field_28;                          // 0x28  GUESS  type not seen
    uint8_t field_2C;                           // 0x2C  VERIFIED
    uint8_t _pad_2D[0x3];
};
#pragma pack(pop)
BIO4_SIZE(TRAP, 0x30);
