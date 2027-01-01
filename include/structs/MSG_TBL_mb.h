#pragma once
#include "../bio4_types.h"

// size: 0x8 (at least, the real end is not known)
#pragma pack(push, 1)
struct MSG_TBL_mb
{
    uint8_t msg_no_0;                           // 0x0  LIKELY
    int32_t snd_no_1;                           // 0x1  LIKELY
    uint8_t _pad_5[0x3];
};
#pragma pack(pop)
BIO4_SIZE(MSG_TBL_mb, 0x8);
