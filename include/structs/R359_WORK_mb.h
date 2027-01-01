#pragma once
#include "../bio4_types.h"
#include "cEmWrap.h"

struct TexRenderMng;

// size: 0x70 (from the allocation or memset size)
#pragma pack(push, 1)
struct R359_WORK_mb
{
    struct TexRenderMng *texRenderMgr_0;        // 0x0  VERIFIED
    struct cEmWrap emWrap_4;                    // 0x4  LIKELY
    uint8_t _pad_10[0x54];
    uint32_t SndHandleId_64;                    // 0x64  VERIFIED
    uint8_t _pad_68[0x4];
    uint32_t SndId_6C;                          // 0x6C  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(R359_WORK_mb, 0x70);
