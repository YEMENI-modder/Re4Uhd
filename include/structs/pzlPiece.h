#pragma once
#include "../bio4_types.h"

struct pieceData;

// size: 0x24 (from the array step in the machine code)
#pragma pack(push, 1)
struct pzlPiece
{
    uint8_t be_flag_0;                          // 0x0  LIKELY  same in re4_tweaks
    uint8_t _pad_1[0x3];
    struct pieceData *m_p_data_4;               // 0x4  VERIFIED
    uint8_t _pad_8[0x4];
    float m_center_x_C;                         // 0xC  VERIFIED
    float m_center_y_10;                        // 0x10  VERIFIED
    float m_pos_x_14;                           // 0x14  VERIFIED
    float m_pos_y_18;                           // 0x18  VERIFIED
    float m_pos_z_1C;                           // 0x1C  LIKELY  from re4_tweaks
    int8_t m_orientation_20;                    // 0x20  VERIFIED
    uint8_t m_place_21;                         // 0x21  LIKELY  same in re4_tweaks
    uint8_t _pad_22[0x2];
};
#pragma pack(pop)
BIO4_SIZE(pzlPiece, 0x24);
