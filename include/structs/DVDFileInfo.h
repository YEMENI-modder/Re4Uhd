#pragma once
#include "../bio4_types.h"

// size: 0x3C (at least, the real end is not known)
#pragma pack(push, 1)
struct DVDFileInfo
{
    uint32_t cb_0;                              // 0x0  VERIFIED  enum DVDCommandBlock
    uint8_t _pad_4[0x10];
    uint32_t unk_14;                            // 0x14  MACHINE  no name in the listing
    uint32_t unk_18;                            // 0x18  MACHINE  no name in the listing
    uint8_t _pad_1C[0x10];
    uint32_t unk_2C;                            // 0x2C  MACHINE  no name in the listing
    uint8_t _pad_30[0x4];
    uint32_t length_34;                         // 0x34  VERIFIED
    uint32_t callback_38;                       // 0x38  GUESS
};
#pragma pack(pop)
BIO4_SIZE(DVDFileInfo, 0x3C);
