#pragma once
#include "../bio4_types.h"

// size: 0x10 (at least, the real end is not known)
#pragma pack(push, 1)
struct TarWork
{
    Vec position_0;                             // 0x0  VERIFIED
    uint32_t field_C;                           // 0xC  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(TarWork, 0x10);
