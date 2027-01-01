#pragma once
#include "../bio4_types.h"

// size: 0x4 (at least, the real end is not known)
#pragma pack(push, 1)
struct DOOR_INFO_mb
{
    uint8_t room_no_0;                          // 0x0  GUESS  used as uint32_t, no room for it
    uint8_t _pad_1[0x2];
    uint8_t flag_idx_3;                         // 0x3  GUESS  type not seen
};
#pragma pack(pop)
BIO4_SIZE(DOOR_INFO_mb, 0x4);
