#pragma once
#include "../bio4_types.h"

// size: 0x48 (at least, the real end is not known)
#pragma pack(push, 1)
struct WindowDataStr
{
    uint32_t FenceFlag_0;                       // 0x0  GUESS  type not seen
    uint32_t BrakeCount_4;                      // 0x4  GUESS  type not seen
    uint32_t EstId08_8;                         // 0x8  GUESS  type not seen
    uint32_t EstId09_C;                         // 0xC  GUESS  type not seen
    char *BinName_10;                           // 0x10  LIKELY
    uint8_t _pad_14[0x8];
    char *TplName_1C;                           // 0x1C  LIKELY
    uint8_t _pad_20[0x8];
    Vec Size_28;                                // 0x28  LIKELY
    uint32_t OfsFlag_34;                        // 0x34  GUESS  type not seen
    uint32_t AtariType_38;                      // 0x38  GUESS  type not seen
    uint32_t AtariMarginFlag_3C;                // 0x3C  GUESS  type not seen
    uint32_t AmbKind_40;                        // 0x40  LIKELY  enum ETC_AMB_KIND
    uint32_t OtType_44;                         // 0x44  GUESS  type not seen
};
#pragma pack(pop)
BIO4_SIZE(WindowDataStr, 0x48);
