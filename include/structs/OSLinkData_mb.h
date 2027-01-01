#pragma once
#include "../bio4_types.h"

// size: 0x10 (at least, the real end is not known)
#pragma pack(push, 1)
struct OSLinkData_mb
{
    uint32_t rel_no_0;                          // 0x0  GUESS  type not seen
    uint32_t prolog_4;                          // 0x4  GUESS  type not seen
    uint32_t epilog_8;                          // 0x8  GUESS  type not seen
    uint32_t unresolved_C;                      // 0xC  GUESS  type not seen
};
#pragma pack(pop)
BIO4_SIZE(OSLinkData_mb, 0x10);
