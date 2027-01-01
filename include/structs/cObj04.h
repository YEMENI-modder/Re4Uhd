#pragma once
#include "../bio4_types.h"
#include "cObj.h"

struct cModel;
struct cParts;

// size: 0x3C0 (at least, the real end is not known)
#pragma pack(push, 1)
struct cObj04 : cObj
{
    uint32_t Eff_core_32C;                      // 0x32C  GUESS  type not seen
    uint8_t _pad_330[0xC];
    uint32_t D_speed_33C;                       // 0x33C  LIKELY  enum long double
    Vec Speed_plus_340;                         // 0x340  LIKELY
    Vec Ang_plus_34C;                           // 0x34C  LIKELY
    uint32_t Size_base_x_358;                   // 0x358  GUESS  type not seen
    float Size_base_y_35C;                      // 0x35C  LIKELY
    float Size_mul_360;                         // 0x360  LIKELY
    uint32_t Size_plus_364;                     // 0x364  GUESS  type not seen
    float D_size_plus_368;                      // 0x368  LIKELY
    uint8_t Col_start_r_36C;                    // 0x36C  GUESS  type not seen
    uint8_t Col_start_g_36D;                    // 0x36D  GUESS  type not seen
    uint8_t Col_start_b_36E;                    // 0x36E  GUESS  type not seen
    uint8_t Col_start_a_36F;                    // 0x36F  GUESS  used as int, no room for it
    float Col_r_370;                            // 0x370  LIKELY
    float Col_g_374;                            // 0x374  LIKELY
    float Col_b_378;                            // 0x378  LIKELY
    float Col_a_37C;                            // 0x37C  LIKELY
    uint32_t Col_d_r_380;                       // 0x380  GUESS  type not seen
    uint32_t Col_d_g_384;                       // 0x384  GUESS  type not seen
    uint32_t Col_d_b_388;                       // 0x388  GUESS  type not seen
    uint32_t Col_d_a_38C;                       // 0x38C  GUESS  type not seen
    uint16_t Col_max_cnt_390;                   // 0x390  LIKELY
    uint16_t Col_start_cnt_392;                 // 0x392  GUESS  type not seen
    uint16_t Pos_start_cnt_394;                 // 0x394  GUESS  type not seen
    uint16_t Size_start_cnt_396;                // 0x396  GUESS  type not seen
    uint16_t Life_max_398;                      // 0x398  GUESS  used as int, no room for it
    uint16_t Life_time_39A;                     // 0x39A  GUESS
    struct cModel *pMod_39C;                    // 0x39C  VERIFIED
    uint32_t Guid_pMod_3A0;                     // 0x3A0  GUESS
    struct cParts *pParts_3A4;                  // 0x3A4  LIKELY
    uint8_t Release_time_3A8;                   // 0x3A8  LIKELY
    uint8_t Parts_no_3A9;                       // 0x3A9  LIKELY
    uint8_t Flg_3AA;                            // 0x3AA  GUESS  type not seen
    uint8_t Motion_no_3AB;                      // 0x3AB  LIKELY
    uint32_t Tool_flg_3AC;                      // 0x3AC  LIKELY
    int32_t Pt_hit_size_3B0;                    // 0x3B0  LIKELY
    Vec RefRate_3B4;                            // 0x3B4  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(cObj04, 0x3C0);

// Members without a known offset (virtual functions or plain names):
//   __vftable, move
