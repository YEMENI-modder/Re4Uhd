#pragma once
#include "../bio4_types.h"

// size: 0x84 (at least, the real end is not known)
#pragma pack(push, 1)
struct CLOTH_AT_DATA
{
    uint32_t Type_0;                            // 0x0  GUESS  type not seen
    Mtx m_4;                                    // 0x4  LIKELY
    Mtx im_34;                                  // 0x34  LIKELY
    Vec Pos_64;                                 // 0x64  LIKELY
    uint8_t _pad_70[0xC];
    float R_7C;                                 // 0x7C  LIKELY
    uint32_t Len_80;                            // 0x80  GUESS  type not seen
};
#pragma pack(pop)
BIO4_SIZE(CLOTH_AT_DATA, 0x84);
