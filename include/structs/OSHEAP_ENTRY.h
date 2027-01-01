#pragma once
#include "../bio4_types.h"

// size: 0x10 (at least, the real end is not known)
#pragma pack(push, 1)
struct OSHEAP_ENTRY
{
    uint32_t field_0;                           // 0x0  GUESS
    uint8_t _pad_4[0x4];
    uint32_t field_8;                           // 0x8  LIKELY
    uint32_t field_C;                           // 0xC  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(OSHEAP_ENTRY, 0x10);
