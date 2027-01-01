#pragma once
#include "../bio4_types.h"

struct LEVEL_INFO;

// size: 0x304 (as tested by re4_tweaks)
#pragma pack(push, 1)
struct MERCHANT_DATA
{
    uint32_t stock_0[128];                      // 0x0  GUESS
    struct LEVEL_INFO *level_200;               // 0x200  LIKELY
    uint8_t _pad_204[0xFC];
    uint8_t friendship_300;                     // 0x300  GUESS
    int8_t study_num_301;                       // 0x301  LIKELY  name from re4_tweaks
    int8_t reduction_ratio_302;                 // 0x302  LIKELY  name from re4_tweaks
    int8_t bonus_flag_303;                      // 0x303  LIKELY  name from re4_tweaks
};
#pragma pack(pop)
BIO4_SIZE(MERCHANT_DATA, 0x304);
