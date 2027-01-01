#pragma once
#include "../bio4_types.h"

// size: 0x8 (as tested by re4_tweaks)
#pragma pack(push, 1)
struct ID_FILE_HEADER
{
    char Version_0[5];                          // 0x0  LIKELY
    uint8_t UnitNum_5[3];                       // 0x5  GUESS  int does not fit
};
#pragma pack(pop)
BIO4_SIZE(ID_FILE_HEADER, 0x8);
