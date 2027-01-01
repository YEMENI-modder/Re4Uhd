#pragma once
#include "../bio4_types.h"

// size: 0x4 (from the allocation or memset size)
#pragma pack(push, 1)
struct cRoomJmp
{
    uint32_t *pData_0;                          // 0x0  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(cRoomJmp, 0x4);
