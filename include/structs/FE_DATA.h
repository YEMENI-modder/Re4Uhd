#pragma once
#include "../bio4_types.h"

struct ROOM_SAVE_DATA;

// size: 0x14 (at least, the real end is not known)
#pragma pack(push, 1)
struct FE_DATA
{
    uint32_t name_0;                            // 0x0  LIKELY  type not seen
    struct ROOM_SAVE_DATA *addr_4;              // 0x4  LIKELY
    int16_t value_bit_count_8;                  // 0x8  LIKELY
    uint8_t _pad_A[0x2];
    uint32_t flag_names_C;                      // 0xC  LIKELY  type not seen
    uint32_t name_count_10;                     // 0x10  GUESS  type not seen
};
#pragma pack(pop)
BIO4_SIZE(FE_DATA, 0x14);
