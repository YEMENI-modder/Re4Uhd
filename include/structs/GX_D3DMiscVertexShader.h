#pragma once
#include "../bio4_types.h"

// size: 0xC (at least, the real end is not known)
#pragma pack(push, 1)
struct GX_D3DMiscVertexShader
{
    uint8_t _pad_0[0x4];
    int32_t VtxDeclareIdx_4;                    // 0x4  LIKELY
    void *Shader_8;                             // 0x8  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(GX_D3DMiscVertexShader, 0xC);
