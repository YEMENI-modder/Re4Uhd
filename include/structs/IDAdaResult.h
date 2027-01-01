#pragma once
#include "../bio4_types.h"

// size: 0x8 (from the allocation or memset size)
#pragma pack(push, 1)
struct IDAdaResult
{
    uint32_t *m_addr_0;                         // 0x0  VERIFIED
    uint32_t _counter_4;                        // 0x4  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(IDAdaResult, 0x8);
