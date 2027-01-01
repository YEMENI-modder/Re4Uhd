#pragma once
#include "../bio4_types.h"

struct DOOR_INFO_mb;

// size: 0x8 (at least, the real end is not known)
#pragma pack(push, 1)
struct DOOR_INFO_TBL_mb
{
    struct DOOR_INFO_mb *door_info_0;           // 0x0  LIKELY
    int32_t num_infos_4;                        // 0x4  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(DOOR_INFO_TBL_mb, 0x8);
