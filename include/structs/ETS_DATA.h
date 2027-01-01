#pragma once
#include "../bio4_types.h"

// size: 0x28 (as tested by re4_tweaks)
#pragma pack(push, 1)
struct ETS_DATA
{
    uint16_t EtcModelId_0;                      // 0x0  VERIFIED  used as int, no room for it
    uint8_t EtcModelNo_2;                       // 0x2  VERIFIED
    uint8_t _pad_3[0xD];
    Vec rotation_10;                            // 0x10  VERIFIED
    Vec position_1C;                            // 0x1C  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(ETS_DATA, 0x28);
