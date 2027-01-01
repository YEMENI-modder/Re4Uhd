#pragma once
#include "../bio4_types.h"

// size: 0x10 (from the array step in the machine code)
#pragma pack(push, 1)
struct GX_TexObjData
{
    void *texture_0;                            // 0x0  LIKELY
    uint32_t *image_ptr_4;                      // 0x4  LIKELY
    void *unk_ptr_8;                            // 0x8  LIKELY
    uint8_t _pad_C[0x4];
};
#pragma pack(pop)
BIO4_SIZE(GX_TexObjData, 0x10);
