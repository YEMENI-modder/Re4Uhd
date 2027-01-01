#pragma once
#include "../bio4_types.h"

struct cParticle06;

// size: 0x48 (at least, the real end is not known)
#pragma pack(push, 1)
struct FIL06FREE
{
    struct cParticle06 *particles_ptr_0;        // 0x0  LIKELY
    int32_t num_4;                              // 0x4  LIKELY
    Vec spd_8;                                  // 0x8  LIKELY
    uint8_t color_r_14;                         // 0x14  LIKELY
    uint8_t color_g_15;                         // 0x15  LIKELY
    uint8_t color_b_16;                         // 0x16  LIKELY
    uint8_t color_a_17;                         // 0x17  LIKELY
    uint8_t cur_color_r_18;                     // 0x18  LIKELY
    uint8_t cur_color_g_19;                     // 0x19  LIKELY
    uint8_t cur_color_b_1A;                     // 0x1A  LIKELY
    uint8_t cur_color_a_1B;                     // 0x1B  GUESS  type not seen
    float color_r_floatValue_1C;                // 0x1C  LIKELY
    float color_g_floatValue_20;                // 0x20  LIKELY
    float color_b_floatValue_24;                // 0x24  LIKELY
    float start_a_28;                           // 0x28  LIKELY
    float d_alpha_2C;                           // 0x2C  LIKELY
    float field_30[4];                          // 0x30  LIKELY
    float len_40;                               // 0x40  LIKELY
    uint8_t min_44;                             // 0x44  LIKELY
    uint8_t _pad_45[0x3];
};
#pragma pack(pop)
BIO4_SIZE(FIL06FREE, 0x48);
