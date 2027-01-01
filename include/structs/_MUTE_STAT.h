#pragma once
#include "../bio4_types.h"

// size: 0x8 (at least, the real end is not known)
#pragma pack(push, 1)
struct _MUTE_STAT
{
    uint32_t mute_on_0;                         // 0x0  GUESS  type not seen
    uint8_t vol_save_4;                         // 0x4  LIKELY
    uint8_t _pad_5[0x3];
};
#pragma pack(pop)
BIO4_SIZE(_MUTE_STAT, 0x8);
