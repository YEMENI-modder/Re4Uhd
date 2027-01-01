#pragma once
#include "../bio4_types.h"

// size: 0x14 (at least, the real end is not known)
#pragma pack(push, 1)
struct OSFindFile
{
    uint8_t _pad_0[0xC];
    uint32_t FileName_C;                        // 0xC  GUESS
    uint32_t hFile_10;                          // 0x10  GUESS
};
#pragma pack(pop)
BIO4_SIZE(OSFindFile, 0x14);
