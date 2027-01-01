#pragma once
#include "../bio4_types.h"

// size: 0x4 (from the allocation or memset size)
#pragma pack(push, 1)
struct IDAdaMissionEnd
{
    uint32_t *m_addr_0;                         // 0x0  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(IDAdaMissionEnd, 0x4);
