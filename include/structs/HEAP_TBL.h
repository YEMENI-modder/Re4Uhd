#pragma once
#include "../bio4_types.h"

// size: 0x10 (from the array step in the machine code)
#pragma pack(push, 1)
struct HEAP_TBL
{
    uint32_t os_handle_0;                       // 0x0  LIKELY
    void *start_4;                              // 0x4  LIKELY
    void *end_8;                                // 0x8  LIKELY
    uint8_t status_C;                           // 0xC  LIKELY
    uint8_t _pad_D[0x3];
};
#pragma pack(pop)
BIO4_SIZE(HEAP_TBL, 0x10);
