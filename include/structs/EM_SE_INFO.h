#pragma once
#include "../bio4_types.h"

// size: 0x10 (as tested by re4_tweaks)
#pragma pack(push, 1)
struct EM_SE_INFO
{
    Vec pos_0;                                  // 0x0  LIKELY
    uint8_t type_C;                             // 0xC  LIKELY  from re4_tweaks
    uint8_t _pad_D[0x3];
};
#pragma pack(pop)
BIO4_SIZE(EM_SE_INFO, 0x10);
