#pragma once
#include "../bio4_types.h"

// size: 0x6 (as tested by re4_tweaks)
#pragma pack(push, 1)
struct PRICE_INFO
{
    uint16_t item_id_0;                         // 0x0  LIKELY
    uint16_t price_div100_2;                    // 0x2  GUESS  type not seen
    uint16_t is_sellable_4;                     // 0x4  GUESS  type not seen; uint32_t does not fit
};
#pragma pack(pop)
BIO4_SIZE(PRICE_INFO, 0x6);
