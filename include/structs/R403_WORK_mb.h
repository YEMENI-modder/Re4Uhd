#pragma once
#include "../bio4_types.h"

struct TexRenderMng;
struct cModel;

// size: 0x30 (from the allocation or memset size)
#pragma pack(push, 1)
struct R403_WORK_mb
{
    struct cModel *SmdObjPtr_0;                 // 0x0  VERIFIED
    uint32_t field_4;                           // 0x4  VERIFIED
    uint8_t _pad_8[0x4];
    uint32_t field_C;                           // 0xC  VERIFIED
    uint32_t field_10;                          // 0x10  GUESS
    uint8_t _pad_14[0x18];
    struct TexRenderMng *TexRenderMgr_2C;       // 0x2C  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(R403_WORK_mb, 0x30);
