#pragma once
#include "../bio4_types.h"

struct TexRenderMng;

// size: 0x10 (from the allocation or memset size)
#pragma pack(push, 1)
struct R405_WORK_mb
{
    struct TexRenderMng *TexRenderMgr_0;        // 0x0  VERIFIED
    struct TexRenderMng *TexRenderMgr_4;        // 0x4  VERIFIED
    uint32_t field_8;                           // 0x8  GUESS
    int32_t field_C;                            // 0xC  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(R405_WORK_mb, 0x10);
