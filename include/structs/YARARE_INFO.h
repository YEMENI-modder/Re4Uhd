#pragma once
#include "../bio4_types.h"

// size: 0x34 (from the array step in the machine code)
#pragma pack(push, 1)
struct YARARE_INFO
{
    Vec offset_0;                               // 0x0  VERIFIED
    Vec cross_C;                                // 0xC  LIKELY
    float radius_18;                            // 0x18  VERIFIED
    float height_1C;                            // 0x1C  VERIFIED
    float extent_20;                            // 0x20  VERIFIED
    uint16_t flag_24;                           // 0x24  VERIFIED
    int16_t parts_no_26;                        // 0x26  VERIFIED
    float len_28;                               // 0x28  VERIFIED
    float c_dis_2C;                             // 0x2C  LIKELY
    struct YARARE_INFO *nextInfo_30;            // 0x30  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(YARARE_INFO, 0x34);
