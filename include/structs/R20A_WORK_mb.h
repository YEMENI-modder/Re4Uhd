#pragma once
#include "../bio4_types.h"

struct TexRenderMng;
struct cEmDoor;

// size: 0xC (from the allocation or memset size)
#pragma pack(push, 1)
struct R20A_WORK_mb
{
    struct cEmDoor *emDoorPtr_0;                // 0x0  VERIFIED
    uint8_t _pad_4[0x4];
    struct TexRenderMng *texRenderMgr_8;        // 0x8  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(R20A_WORK_mb, 0xC);
