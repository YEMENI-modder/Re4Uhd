#pragma once
#include "../bio4_types.h"

// size: 0x90 (at least, the real end is not known)
#pragma pack(push, 1)
struct cSmxWork
{
    uint8_t ModelNo_0;                          // 0x0  LIKELY
    uint8_t Id_1;                               // 0x1  GUESS  type not seen
    uint8_t OtType_2;                           // 0x2  GUESS  type not seen
    uint8_t CullMode_3;                         // 0x3  GUESS  type not seen
    uint32_t LitSelectMask_4;                   // 0x4  GUESS  type not seen
    uint32_t Flag_8;                            // 0x8  LIKELY
    uint32_t MaterialColor_C;                   // 0xC  GUESS  type not seen
    uint32_t Free_10;                           // 0x10  GUESS  type not seen
    uint8_t _pad_14[0x70];
    uint32_t SpecularColor_84;                  // 0x84  GUESS  type not seen
    uint32_t TexU_88;                           // 0x88  GUESS  type not seen
    float TexV_8C;                              // 0x8C  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(cSmxWork, 0x90);
