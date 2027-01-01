#pragma once
#include "../bio4_types.h"

// size: 0x24 (at least, the real end is not known)
#pragma pack(push, 1)
struct TEXHeader
{
    uint16_t h_0;                               // 0x0  LIKELY
    uint16_t w_2;                               // 0x2  LIKELY
    uint32_t format_4;                          // 0x4  LIKELY  enum GXTexFmt
    void *imgdata_8;                            // 0x8  LIKELY
    uint32_t wrap_s_C;                          // 0xC  GUESS  type not seen
    uint32_t wrap_t_10;                         // 0x10  GUESS  type not seen
    uint8_t _pad_14[0x8];
    uint32_t lod_bias_1C;                       // 0x1C  GUESS  type not seen
    char do_edge_lod_20;                        // 0x20  LIKELY
    uint8_t min_lod_21;                         // 0x21  GUESS  type not seen
    uint16_t max_lod_22;                        // 0x22  GUESS  type not seen
};
#pragma pack(pop)
BIO4_SIZE(TEXHeader, 0x24);
