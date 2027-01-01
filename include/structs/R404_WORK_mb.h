#pragma once
#include "../bio4_types.h"

struct TexRenderMng;
struct cModel;

// size: 0x30 (from the allocation or memset size)
#pragma pack(push, 1)
struct R404_WORK_mb
{
    uint32_t field_0;                           // 0x0  VERIFIED
    uint32_t field_4;                           // 0x4  VERIFIED
    uint32_t field_8;                           // 0x8  VERIFIED
    struct TexRenderMng *TexRenderMgr_C;        // 0xC  VERIFIED
    struct cModel *SmdObjPtr_10;                // 0x10  VERIFIED
    uint32_t field_14;                          // 0x14  GUESS
    uint32_t field_18;                          // 0x18  GUESS
    uint32_t field_1C;                          // 0x1C  GUESS
    uint32_t field_20;                          // 0x20  GUESS
    uint32_t field_24;                          // 0x24  GUESS
    uint32_t field_28;                          // 0x28  GUESS
    uint32_t field_2C;                          // 0x2C  GUESS
};
#pragma pack(pop)
BIO4_SIZE(R404_WORK_mb, 0x30);
