#pragma once
#include "../bio4_types.h"

// size: 0x20 (as tested by re4_tweaks)
#pragma pack(push, 1)
struct GXTexObj
{
    uint32_t GXTexObj_texObjNum_0;              // 0x0  VERIFIED
    uint32_t GXTexObj_field_4;                  // 0x4  VERIFIED
    float GXTexObj_field_8;                     // 0x8  LIKELY
    float GXTexObj_field_C;                     // 0xC  LIKELY
    float GXTexObj_field_10;                    // 0x10  LIKELY
    float GXTexObj_field_14;                    // 0x14  LIKELY
    float GXTexObj_field_18;                    // 0x18  LIKELY
    float GXTexObj_field_1C;                    // 0x1C  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(GXTexObj, 0x20);
