#pragma once
#include "../bio4_types.h"

// size: 0x8 (as tested by re4_tweaks)
#pragma pack(push, 1)
struct LEVEL_INFO
{
    uint16_t id_0;                              // 0x0  VERIFIED
    char level_2;                               // 0x2  LIKELY
    uint8_t _pad_3[0x5];
};
#pragma pack(pop)
BIO4_SIZE(LEVEL_INFO, 0x8);

// Members without a known offset (virtual functions or plain names):
//   flag
