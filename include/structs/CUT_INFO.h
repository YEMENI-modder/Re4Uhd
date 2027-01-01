#pragma once
#include "../bio4_types.h"

struct AREA_DATA;
struct CAMERA_DATA;

// size: 0x10 (as tested by re4_tweaks)
#pragma pack(push, 1)
struct CUT_INFO
{
    uint8_t Attr_0;                             // 0x0  LIKELY  from re4_tweaks
    int32_t dummy_1;                            // 0x1  LIKELY
    uint8_t _pad_5[0x3];
    struct AREA_DATA *pAdat_8;                  // 0x8  VERIFIED
    struct CAMERA_DATA *pCdat_C;                // 0xC  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(CUT_INFO, 0x10);
