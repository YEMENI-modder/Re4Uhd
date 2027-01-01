#pragma once
#include "../bio4_types.h"

// size: 0x18 (at least, the real end is not known)
#pragma pack(push, 1)
struct cFileList
{
    char *fileName_0;                           // 0x0  VERIFIED
    char *unkPtr_4;                             // 0x4  VERIFIED
    uint32_t field_8;                           // 0x8  GUESS
    char **unkPtr_C;                            // 0xC  VERIFIED
    void *unkPtr_10;                            // 0x10  VERIFIED
    int16_t selection_14;                       // 0x14  VERIFIED
    int16_t field_16;                           // 0x16  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(cFileList, 0x18);
