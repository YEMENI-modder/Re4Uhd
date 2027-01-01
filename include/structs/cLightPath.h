#pragma once
#include "../bio4_types.h"

// size: 0xC (at least, the real end is not known)
#pragma pack(push, 1)
struct cLightPath
{
    uint8_t *pBase_0;                           // 0x0  VERIFIED
    uint8_t *pPtr_4;                            // 0x4  VERIFIED
    uint8_t Flag_8;                             // 0x8  VERIFIED
    uint8_t _pad_9[0x3];
};
#pragma pack(pop)
BIO4_SIZE(cLightPath, 0xC);
