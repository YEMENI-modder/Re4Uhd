#pragma once
#include "../bio4_types.h"

// size: 0x3C (from the array step in the machine code)
#pragma pack(push, 1)
struct DatTblEntry
{
    uint16_t name_0[24];                        // 0x0  GUESS  type not seen
    uint8_t flags_30;                           // 0x30  LIKELY
    uint8_t unk_31;                             // 0x31  LIKELY
    uint16_t unk_32;                            // 0x32  GUESS  type not seen
    uint32_t data_34;                           // 0x34  GUESS  type not seen
    void *field_38;                             // 0x38  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(DatTblEntry, 0x3C);
