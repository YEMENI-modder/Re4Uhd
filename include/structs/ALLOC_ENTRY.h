#pragma once
#include "../bio4_types.h"

// size: 0x10 (at least, the real end is not known)
#pragma pack(push, 1)
struct ALLOC_ENTRY
{
    void *addr_0;                               // 0x0  LIKELY
    uint32_t file_4[2];                         // 0x4  GUESS  type not seen
    uint32_t line_C;                            // 0xC  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(ALLOC_ENTRY, 0x10);
