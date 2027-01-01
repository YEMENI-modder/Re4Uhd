#pragma once
#include "../bio4_types.h"

// size: 0x2C (at least, the real end is not known)
#pragma pack(push, 1)
struct LINE3D_DATA_mb
{
    uint8_t _pad_0[0x18];
    uint32_t col_18;                            // 0x18  VERIFIED
    uint8_t line_width_1C;                      // 0x1C  VERIFIED
    uint8_t _pad_1D[0x3];
    uint32_t blend_20;                          // 0x20  VERIFIED
    uint32_t z_mode_24;                         // 0x24  VERIFIED
    uint16_t ot_type_28;                        // 0x28  LIKELY  enum OT_TYPE
    uint16_t ot_num_2A;                         // 0x2A  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(LINE3D_DATA_mb, 0x2C);

// Members without a known offset (virtual functions or plain names):
//   p0, p1
