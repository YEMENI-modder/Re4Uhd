#pragma once
#include "../bio4_types.h"

// size: 0x4 (at least, the real end is not known)
#pragma pack(push, 1)
struct SCE_AT_DATA_FIELD_INFO
{
    uint32_t id_0;                              // 0x0  GUESS  type not seen
};
#pragma pack(pop)
BIO4_SIZE(SCE_AT_DATA_FIELD_INFO, 0x4);
