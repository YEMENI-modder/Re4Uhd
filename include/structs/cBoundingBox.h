#pragma once
#include "../bio4_types.h"

// size: 0x24 (as tested by re4_tweaks)
#pragma pack(push, 1)
struct cBoundingBox
{
    uint8_t _pad_0[0xC];
    Vec offset_C;                               // 0xC  VERIFIED
    float w_18;                                 // 0x18  VERIFIED
    float h_1C;                                 // 0x1C  VERIFIED
    float d_20;                                 // 0x20  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(cBoundingBox, 0x24);
