#pragma once
#include "../bio4_types.h"

// size: 0x14 (at least, the real end is not known)
#pragma pack(push, 1)
struct MovieBrowserRoomInfo_mb
{
    uint32_t unk_0;                             // 0x0  GUESS  type not seen
    int16_t movDemoRoom_4;                      // 0x4  LIKELY
    uint16_t sceRoom_6;                         // 0x6  LIKELY
    Vec position_8;                             // 0x8  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(MovieBrowserRoomInfo_mb, 0x14);
