#pragma once
#include "../bio4_types.h"

// size: 0xC (at least, the real end is not known)
#pragma pack(push, 1)
struct LERP_DATA
{
    uint8_t Be_flag_0;                          // 0x0  GUESS  type not seen
    uint8_t SrcNo_1;                            // 0x1  GUESS  type not seen
    uint8_t SrcSuffix_2;                        // 0x2  GUESS  type not seen
    uint8_t DstNo_3;                            // 0x3  GUESS  type not seen
    uint32_t DstSuffix_4;                       // 0x4  GUESS  type not seen
    uint32_t InterFrame_8;                      // 0x8  GUESS  type not seen
};
#pragma pack(pop)
BIO4_SIZE(LERP_DATA, 0xC);
