#pragma once
#include "../bio4_types.h"
#include "GXTexObj.h"

struct TEXPalette;

// size: 0x64 (as tested by re4_tweaks)
#pragma pack(push, 1)
struct FONT_TEX
{
    struct GXTexObj texobj_0;                   // 0x0  LIKELY
    uint32_t tlutobj_20;                        // 0x20  LIKELY  enum GXTlutObj
    uint8_t _pad_24[0x38];
    uint32_t field_5C;                          // 0x5C  LIKELY  type not seen; same in re4_tweaks
    struct TEXPalette *data_60;                 // 0x60  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(FONT_TEX, 0x64);

// Members without a known offset (virtual functions or plain names):
//   mat
