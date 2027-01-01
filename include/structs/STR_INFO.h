#pragma once
#include "../bio4_types.h"

// size: 0x8 (as tested by re4_tweaks)
#pragma pack(push, 1)
struct STR_INFO
{
    uint32_t snd_id_0;                          // 0x0  LIKELY
    uint32_t vol_4;                             // 0x4  GUESS  type not seen
};
#pragma pack(pop)
BIO4_SIZE(STR_INFO, 0x8);
