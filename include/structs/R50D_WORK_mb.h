#pragma once
#include "../bio4_types.h"
#include "cEmWrap.h"

struct TexRenderMng;
struct cEmDoor;

// size: 0x90 (from the allocation or memset size)
#pragma pack(push, 1)
struct R50D_WORK_mb
{
    struct cEmDoor *EmDoorPtr_0;                // 0x0  VERIFIED
    uint8_t _pad_4[0x4];
    struct cEmWrap EmWrap_8[11];                // 0x8  GUESS  element size not confirmed, so the count may be wrong
    struct TexRenderMng *TexRenderMgr_8C;       // 0x8C  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(R50D_WORK_mb, 0x90);
