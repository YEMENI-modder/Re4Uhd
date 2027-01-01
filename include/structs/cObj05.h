#pragma once
#include "../bio4_types.h"
#include "cObj.h"

// size: 0x3BC (at least, the real end is not known)
#pragma pack(push, 1)
struct cObj05 : cObj
{
    uint32_t Eff_core_32C;                      // 0x32C  GUESS  type not seen
    uint8_t _pad_330[0xC];
    Vec Ang_plus_33C;                           // 0x33C  LIKELY
    uint32_t Size_base_x_348;                   // 0x348  GUESS  type not seen
    float Size_base_y_34C;                      // 0x34C  LIKELY
    float Size_mul_350;                         // 0x350  VERIFIED
    float Size_plus_354;                        // 0x354  GUESS
    float D_size_plus_358;                      // 0x358  GUESS
    uint8_t Col_start_r_35C;                    // 0x35C  GUESS  type not seen
    uint8_t Col_start_g_35D;                    // 0x35D  GUESS  type not seen
    uint8_t Col_start_b_35E;                    // 0x35E  GUESS  type not seen
    uint8_t Col_start_a_35F;                    // 0x35F  GUESS  used as int, no room for it
    float Col_r_360;                            // 0x360  LIKELY
    float Col_g_364;                            // 0x364  LIKELY
    float Col_b_368;                            // 0x368  LIKELY
    float Col_a_36C;                            // 0x36C  LIKELY
    uint32_t Col_d_r_370;                       // 0x370  GUESS  type not seen
    uint32_t Col_d_g_374;                       // 0x374  GUESS  type not seen
    uint32_t Col_d_b_378;                       // 0x378  GUESS  type not seen
    uint32_t Col_d_a_37C;                       // 0x37C  GUESS  type not seen
    uint16_t Col_max_cnt_380;                   // 0x380  LIKELY
    uint16_t Col_start_cnt_382;                 // 0x382  GUESS  type not seen
    uint16_t Pos_start_cnt_384;                 // 0x384  GUESS  type not seen
    uint16_t Size_start_cnt_386;                // 0x386  GUESS
    uint16_t Life_max_388;                      // 0x388  GUESS  used as int, no room for it
    uint16_t Life_time_38A;                     // 0x38A  VERIFIED  used as int, no room for it
    uint32_t Tool_flg_38C;                      // 0x38C  LIKELY
    Vec Kaboom_pos_390;                         // 0x390  LIKELY
    uint8_t Kaboom_pow_39C;                     // 0x39C  GUESS  used as int, no room for it
    uint8_t Kaboom_spd_39D;                     // 0x39D  GUESS  used as int, no room for it
    uint8_t Kaboom_rnd_39E;                     // 0x39E  GUESS  used as int, no room for it
    uint8_t Kaboom_rot_39F;                     // 0x39F  GUESS  used as int, no room for it
    uint32_t Kaboom_gravity_3A0;                // 0x3A0  GUESS  type not seen
    float Kaboom_d_spd_3A4;                     // 0x3A4  LIKELY
    uint32_t Pt_hit_size_3A8;                   // 0x3A8  GUESS  type not seen
    Vec RefRate_3AC;                            // 0x3AC  LIKELY
    uint32_t Rand_seed_3B8;                     // 0x3B8  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(cObj05, 0x3BC);

// Members without a known offset (virtual functions or plain names):
//   __vftable, matUpdate, move
