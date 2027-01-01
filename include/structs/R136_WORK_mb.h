#pragma once
#include "../bio4_types.h"

struct TexRenderMng;

// size: 0x108 (from the allocation or memset size)
#pragma pack(push, 1)
struct R136_WORK_mb
{
    uint8_t _pad_0[0x4C];
    struct TexRenderMng *texRenderMgr_4C;       // 0x4C  VERIFIED
    uint32_t texBlendTbl_50;                    // 0x50  GUESS  type not seen
    uint8_t _pad_54[0x8C];
    float unk_objYPos_E0;                       // 0xE0  GUESS
    float field_E4;                             // 0xE4  GUESS
    uint8_t _pad_E8[0xC];
    uint8_t espCoreKind_F4[20];                 // 0xF4  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(R136_WORK_mb, 0x108);
