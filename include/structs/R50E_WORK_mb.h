#pragma once
#include "../bio4_types.h"
#include "cEmWrap.h"

struct AdaMissionStart;
struct TexRenderMng;

// size: 0x1CCC (from the allocation or memset size)
#pragma pack(push, 1)
struct R50E_WORK_mb
{
    struct cEmWrap EmWrap_0[10];                // 0x0  GUESS  element size not confirmed, so the count may be wrong
    struct cEmWrap EmWrap_78[603];              // 0x78  GUESS  element size not confirmed, so the count may be wrong
    uint8_t _pad_1CBC[0x8];
    struct AdaMissionStart *AdaMissionStart_1CC4;// 0x1CC4  VERIFIED
    struct TexRenderMng *TexRenderMgr_1CC8;     // 0x1CC8  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(R50E_WORK_mb, 0x1CCC);
