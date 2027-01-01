#pragma once
#include "../bio4_types.h"

struct AdaMissionStart;
struct cEmWrap;

// size: 0x100 (from the allocation or memset size)
#pragma pack(push, 1)
struct R512_WORK_mb
{
    struct cEmWrap *EmWrap_0;                   // 0x0  LIKELY
    uint8_t _pad_4[0xF8];
    struct AdaMissionStart *AdaMissionStart_FC; // 0xFC  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(R512_WORK_mb, 0x100);
