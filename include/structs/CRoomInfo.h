#pragma once
#include "../bio4_types.h"

// size: 0x20 (at least, the real end is not known)
#pragma pack(push, 1)
struct CRoomInfo
{
    uint8_t flag_0;                             // 0x0  GUESS
    uint8_t _pad_1[0x1];
    uint16_t roomNo_2;                          // 0x2  LIKELY  same in re4_tweaks
    float x_4;                                  // 0x4  GUESS
    float y_8;                                  // 0x8  GUESS
    float z_C;                                  // 0xC  GUESS
    float r_10;                                 // 0x10  LIKELY  same in re4_tweaks
    uint32_t name_14;                           // 0x14  LIKELY  type not seen; same in re4_tweaks
    uint32_t person_18;                         // 0x18  LIKELY  type not seen; same in re4_tweaks
    uint32_t person2_1C;                        // 0x1C  LIKELY  type not seen; same in re4_tweaks
};
#pragma pack(pop)
BIO4_SIZE(CRoomInfo, 0x20);
