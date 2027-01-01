#pragma once
#include "../bio4_types.h"

struct ROOM_SAVE_DATA;

// size: 0x14 (at least, the real end is not known)
#pragma pack(push, 1)
struct ROOM_SAVE_HEAD
{
    int32_t data_size_0;                        // 0x0  LIKELY
    uint32_t room_num_4;                        // 0x4  LIKELY  same in re4_tweaks
    uint32_t padding_8[2];                      // 0x8  LIKELY  type not seen; same in re4_tweaks
    struct ROOM_SAVE_DATA *data_10;             // 0x10  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(ROOM_SAVE_HEAD, 0x14);
