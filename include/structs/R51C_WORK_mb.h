#pragma once
#include "../bio4_types.h"
#include "cEmWrap.h"

// size: 0x7C (from the allocation or memset size)
#pragma pack(push, 1)
struct R51C_WORK_mb
{
    struct cEmWrap emWrap_0;                    // 0x0  LIKELY
    struct cEmWrap emWrap_C;                    // 0xC  VERIFIED
    struct cEmWrap emWrap_18;                   // 0x18  LIKELY
    uint8_t _pad_24[0x54];
    uint32_t field_78;                          // 0x78  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(R51C_WORK_mb, 0x7C);
