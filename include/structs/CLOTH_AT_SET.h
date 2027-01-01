#pragma once
#include "../bio4_types.h"

// size: 0x24 (as tested by re4_tweaks)
#pragma pack(push, 1)
struct CLOTH_AT_SET
{
    uint16_t Type_0;                            // 0x0  LIKELY  from re4_tweaks
    uint8_t P1_2;                               // 0x2  LIKELY  from re4_tweaks
    uint8_t P2_3;                               // 0x3  LIKELY  type not seen; same in re4_tweaks
    float Weight_4;                             // 0x4  LIKELY  from re4_tweaks
    float R_8;                                  // 0x8  LIKELY  from re4_tweaks
    Vec Ofs1_C;                                 // 0xC  LIKELY  from re4_tweaks
    Vec Ofs2_18;                                // 0x18  LIKELY  from re4_tweaks
};
#pragma pack(pop)
BIO4_SIZE(CLOTH_AT_SET, 0x24);
