#pragma once
#include "../bio4_types.h"

struct PATH_UNIT;

// size: 0x8 (at least, the real end is not known)
#pragma pack(push, 1)
struct PATH_HEADER
{
    uint16_t nVer_0;                            // 0x0  VERIFIED
    uint8_t _pad_2[0x2];
    struct PATH_UNIT *data_4;                   // 0x4  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(PATH_HEADER, 0x8);
