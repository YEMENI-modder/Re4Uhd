#pragma once
#include "../bio4_types.h"

// size: 0x8 (at least, the real end is not known)
#pragma pack(push, 1)
struct R216_GanadoJumpDownWork_mb
{
    uint32_t emWrap_no_0;                       // 0x0  LIKELY
    uint32_t em_no_4;                           // 0x4  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(R216_GanadoJumpDownWork_mb, 0x8);
