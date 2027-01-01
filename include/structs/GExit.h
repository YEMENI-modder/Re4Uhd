#pragma once
#include "../bio4_types.h"

// size: 0x3C (at least, the real end is not known)
#pragma pack(push, 1)
struct GExit
{
    uint32_t a_0;                               // 0x0  GUESS
    uint32_t a_4;                               // 0x4  GUESS
    uint32_t a_8;                               // 0x8  GUESS
    uint32_t a_C;                               // 0xC  GUESS
    uint32_t hFile_10;                          // 0x10  VERIFIED
    uint32_t a_14;                              // 0x14  VERIFIED
    uint32_t a_18;                              // 0x18  GUESS
    uint32_t NeedClear_1C;                      // 0x1C  VERIFIED
    uint8_t _pad_20[0x18];
    uint8_t unk_38;                             // 0x38  MACHINE  no name in the listing
    uint8_t _pad_39[0x3];
};
#pragma pack(pop)
BIO4_SIZE(GExit, 0x3C);
