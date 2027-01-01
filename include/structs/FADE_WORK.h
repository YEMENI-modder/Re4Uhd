#pragma once
#include "../bio4_types.h"

// size: 0x28 (as tested by re4_tweaks)
#pragma pack(push, 1)
struct FADE_WORK
{
    uint32_t s_col_0;                           // 0x0  LIKELY
    uint32_t e_col_4;                           // 0x4  LIKELY
    uint8_t col_8;                              // 0x8  LIKELY
    uint8_t _pad_9[0x3];
    Vec pos_C;                                  // 0xC  LIKELY
    uint16_t be_flg_18;                         // 0x18  LIKELY  enum FADE_BE_FLAG
    uint16_t state_1A;                          // 0x1A  LIKELY  type not seen; same in re4_tweaks
    uint32_t time_1C;                           // 0x1C  LIKELY
    float cnt_20;                               // 0x20  LIKELY
    float delay_24;                             // 0x24  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(FADE_WORK, 0x28);
