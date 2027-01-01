#pragma once
#include "../bio4_types.h"

struct TexRenderMng;

// size: 0xD4 (at least, the real end is not known)
#pragma pack(push, 1)
struct R234_WORK_mb
{
    uint8_t _pad_0[0xB0];
    uint32_t SndHandleId_B0;                    // 0xB0  VERIFIED
    uint32_t field_B4;                          // 0xB4  GUESS
    uint8_t _pad_B8[0x14];
    struct TexRenderMng *texRenderMgr_CC;       // 0xCC  VERIFIED
    uint32_t texBlendTbl_D0;                    // 0xD0  GUESS  type not seen
};
#pragma pack(pop)
BIO4_SIZE(R234_WORK_mb, 0xD4);
