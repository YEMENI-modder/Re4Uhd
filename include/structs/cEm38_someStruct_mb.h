#pragma once
#include "../bio4_types.h"

struct cEm38;

// size: 0x20 (at least, the real end is not known)
#pragma pack(push, 1)
struct cEm38_someStruct_mb
{
    uint16_t field_0;                           // 0x0  GUESS  type not seen
    uint8_t field_2;                            // 0x2  GUESS  used as int, no room for it
    uint8_t PartNo_3;                           // 0x3  GUESS  type not seen
    uint16_t field_4;                           // 0x4  GUESS  type not seen
    uint16_t field_6;                           // 0x6  GUESS  type not seen
    uint32_t deltaTimeRelated_8;                // 0x8  GUESS  type not seen
    uint32_t field_C;                           // 0xC  GUESS  type not seen
    float field_10;                             // 0x10  LIKELY
    float deltaTimeRelated_14;                  // 0x14  LIKELY
    float deltaTimeRelated_18;                  // 0x18  LIKELY
    struct cEm38 *siblingPtr_1C;                // 0x1C  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(cEm38_someStruct_mb, 0x20);
