#pragma once
#include "../bio4_types.h"

struct EMINFO_WK;

// size: 0x4008 (as tested by re4_tweaks)
#pragma pack(push, 1)
struct EMINFO_DATA
{
    uint32_t Num_0;                             // 0x0  LIKELY
    uint32_t Id_4;                              // 0x4  LIKELY  from re4_tweaks
    struct EMINFO_WK *Data_8;                   // 0x8  LIKELY
    uint8_t _pad_C[0x3FFC];
};
#pragma pack(pop)
BIO4_SIZE(EMINFO_DATA, 0x4008);
