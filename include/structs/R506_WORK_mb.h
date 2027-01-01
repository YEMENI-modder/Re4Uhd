#pragma once
#include "../bio4_types.h"

struct AdaMissionStart;
struct cEmWrap;

// size: 0x4C (from the allocation or memset size)
#pragma pack(push, 1)
struct R506_WORK_mb
{
    struct cEmWrap *EmWrap_0;                   // 0x0  LIKELY
    uint8_t _pad_4[0x44];
    struct AdaMissionStart *AdaMissionStartPtr_48;// 0x48  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(R506_WORK_mb, 0x4C);
