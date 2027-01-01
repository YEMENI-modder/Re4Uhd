#pragma once
#include "../bio4_types.h"
#include "GXTexObj.h"

// size: 0x4D94 (as tested by re4_tweaks)
#pragma pack(push, 1)
struct TRANS
{
    uint32_t tev_stage_0;                       // 0x0  LIKELY  from re4_tweaks
    uint32_t texmap_4;                          // 0x4  LIKELY  from re4_tweaks
    uint32_t tex_coord_8;                       // 0x8  LIKELY  from re4_tweaks
    float screen_mat_C[2976];                   // 0xC  LIKELY
    struct GXTexObj TexObj_2E8C[248];           // 0x2E8C  LIKELY
    uint32_t pbptr_4D8C;                        // 0x4D8C  GUESS  type not seen
    float max_pbptr_4D90;                       // 0x4D90  LIKELY  from re4_tweaks
};
#pragma pack(pop)
BIO4_SIZE(TRANS, 0x4D94);
