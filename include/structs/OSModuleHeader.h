#pragma once
#include "../bio4_types.h"

// size: 0x40 (at least, the real end is not known)
#pragma pack(push, 1)
struct OSModuleHeader
{
    uint8_t _pad_0[0x20];
    uint32_t bssSize_20;                        // 0x20  LIKELY
    uint8_t _pad_24[0x10];
    uint32_t prolog_34;                         // 0x34  GUESS
    uint32_t epilog_38;                         // 0x38  GUESS
    uint32_t unresolved_3C;                     // 0x3C  GUESS
};
#pragma pack(pop)
BIO4_SIZE(OSModuleHeader, 0x40);
