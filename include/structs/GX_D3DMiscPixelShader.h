#pragma once
#include "../bio4_types.h"

// size: 0x8 (at least, the real end is not known)
#pragma pack(push, 1)
struct GX_D3DMiscPixelShader
{
    uint8_t _pad_0[0x4];
    void *Shader_4;                             // 0x4  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(GX_D3DMiscPixelShader, 0x8);
