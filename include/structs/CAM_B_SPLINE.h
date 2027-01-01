#pragma once
#include "../bio4_types.h"

// size: 0x354 (at least, the real end is not known)
#pragma pack(push, 1)
struct CAM_B_SPLINE
{
    int32_t order_0;                            // 0x0  VERIFIED
    float cand_t_4;                             // 0x4  LIKELY
    int32_t history_i_8;                        // 0x8  LIKELY
    int32_t p_num_C;                            // 0xC  VERIFIED
    float *c_alpha_10;                          // 0x10  LIKELY
    uint8_t _pad_14[0x64];
    float *c_beta_78;                           // 0x78  LIKELY
    uint8_t _pad_7C[0x64];
    float *c_gamma_E0;                          // 0xE0  LIKELY
    uint8_t _pad_E4[0x64];
    float *t_alpha_148;                         // 0x148  LIKELY
    uint8_t _pad_14C[0x64];
    float *t_beta_1B0;                          // 0x1B0  LIKELY
    uint8_t _pad_1B4[0x64];
    float *t_gamma_218;                         // 0x218  LIKELY
    uint8_t _pad_21C[0x64];
    float *r_alpha_280;                         // 0x280  LIKELY
    uint8_t _pad_284[0x64];
    float *f_alpha_2E8;                         // 0x2E8  LIKELY
    uint8_t _pad_2EC[0x64];
    float *B_350;                               // 0x350  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(CAM_B_SPLINE, 0x354);
