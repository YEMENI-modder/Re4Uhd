#pragma once
#include "../bio4_types.h"
#include "cCtrl.h"
#include "cLightPath.h"

// size: 0x20 (at least, the real end is not known)
#pragma pack(push, 1)
struct cCtrl01 : cCtrl
{
    uint8_t _pad_10[0x3];
    struct cLightPath Path_13;                  // 0x13  VERIFIED
    uint8_t _pad_1F[0x1];
};
#pragma pack(pop)
BIO4_SIZE(cCtrl01, 0x20);
