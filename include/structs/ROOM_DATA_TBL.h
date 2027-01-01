#pragma once
#include "../bio4_types.h"

struct ROOM_DATA;

// size: 0x8 (at least, the real end is not known)
#pragma pack(push, 1)
struct ROOM_DATA_TBL
{
    struct ROOM_DATA *pData_0;                  // 0x0  LIKELY
    uint32_t tbl_size_4;                        // 0x4  GUESS  type not seen
};
#pragma pack(pop)
BIO4_SIZE(ROOM_DATA_TBL, 0x8);
