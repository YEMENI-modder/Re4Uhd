#pragma once
#include "../bio4_types.h"

// size: 0x8 (at least, the real end is not known)
#pragma pack(push, 1)
struct _modelSet
{
    uint8_t _pad_0[0x4];
    uint32_t tpl_addr_4;                        // 0x4  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(_modelSet, 0x8);
