#pragma once
#include "../bio4_types.h"

// size: 0x8 (as tested by re4_tweaks)
#pragma pack(push, 1)
struct STOCK_INFO
{
    uint16_t id_0;                              // 0x0  VERIFIED
    int16_t num_2;                              // 0x2  VERIFIED
    uint8_t _pad_4[0x4];
};
#pragma pack(pop)
BIO4_SIZE(STOCK_INFO, 0x8);

// Members without a known offset (virtual functions or plain names):
//   flag
