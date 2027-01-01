#pragma once
#include "../bio4_types.h"

// size: 0xC (at least, the real end is not known)
#pragma pack(push, 1)
struct ROOM_DATA
{
    uint16_t save_flg_0;                        // 0x0  GUESS  type not seen
    uint16_t rel_file_2;                        // 0x2  LIKELY
    uint32_t pInit_4;                           // 0x4  GUESS  type not seen
    uint32_t pMain_8;                           // 0x8  GUESS  type not seen
};
#pragma pack(pop)
BIO4_SIZE(ROOM_DATA, 0xC);
