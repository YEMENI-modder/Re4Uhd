#pragma once
#include "../bio4_types.h"

// size: 0x44 (at least, the real end is not known)
#pragma pack(push, 1)
struct VIEW_TARGET
{
    uint32_t pos_0;                             // 0x0  LIKELY  enum GEOM_SPHERE
    uint8_t _pad_4[0x8];
    float unk_C;                                // 0xC  MACHINE  no name in the listing
    Vec direction_10;                           // 0x10  VERIFIED
    Vec ang_1C;                                 // 0x1C  VERIFIED
    float distance_28;                          // 0x28  GUESS
    float open_ang_2C;                          // 0x2C  GUESS
    uint8_t id_30;                              // 0x30  VERIFIED
    uint8_t _pad_31[0x3];
    uint32_t back_pos_34;                       // 0x34  LIKELY  enum GEOM_POINT
    uint8_t _pad_38[0x8];
    float dist_offset_40;                       // 0x40  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(VIEW_TARGET, 0x44);
