#pragma once
#include "../bio4_types.h"

// size: 0x30 (at least, the real end is not known)
#pragma pack(push, 1)
struct GXTexObj_D3D
{
    char *image_ptr_0;                          // 0x0  LIKELY
    uint32_t field_4;                           // 0x4  LIKELY
    uint16_t width_8;                           // 0x8  LIKELY
    uint16_t height_A;                          // 0xA  LIKELY
    uint32_t format_C;                          // 0xC  LIKELY  enum GXTexFmt
    uint32_t initTexObj_a6_10;                  // 0x10  LIKELY
    uint32_t initTexObj_a7_14;                  // 0x14  LIKELY
    uint32_t initTexObj_a8_18;                  // 0x18  LIKELY
    uint8_t mipmap_1C;                          // 0x1C  LIKELY
    uint8_t _pad_1D[0x3];
    uint32_t initTexObj_a10_20;                 // 0x20  LIKELY
    uint32_t texObjNum_24;                      // 0x24  LIKELY
    uint32_t field_28;                          // 0x28  LIKELY
    uint8_t texObjType_2C;                      // 0x2C  LIKELY
    uint8_t _pad_2D[0x3];
};
#pragma pack(pop)
BIO4_SIZE(GXTexObj_D3D, 0x30);
