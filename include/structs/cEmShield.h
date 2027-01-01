#pragma once
#include "../bio4_types.h"
#include "cEm.h"
#include "YARARE_INFO.h"

struct cEm;
struct cModel;

// size: 0x4E8 (at least, the real end is not known)
#pragma pack(push, 1)
struct cEmShield : cEm
{
    uint32_t Be_flg_408;                        // 0x408  GUESS
    float Timer_40C;                            // 0x40C  VERIFIED
    uint8_t _pad_410[0x14];
    uint32_t Parts_hp_424;                      // 0x424  GUESS  type not seen
    uint32_t Break_num_428;                     // 0x428  GUESS  type not seen
    float Fall_wait_42C;                        // 0x42C  VERIFIED
    struct cEm *pEm_oya_430;                    // 0x430  VERIFIED
    struct cModel *pEm_old_434;                 // 0x434  VERIFIED
    uint32_t oya_parts_438;                     // 0x438  VERIFIED
    uint32_t seid_throw_43C;                    // 0x43C  GUESS  type not seen
    uint32_t At_no_440;                         // 0x440  GUESS  type not seen
    uint8_t _pad_444[0x4];
    Vec always2_offset_448;                     // 0x448  VERIFIED
    uint8_t always2_parts_454;                  // 0x454  VERIFIED
    uint8_t _pad_455[0x1];
    int16_t always2_wait_456;                   // 0x456  VERIFIED
    int16_t always2_timer_458;                  // 0x458  VERIFIED
    uint8_t _pad_45A[0x2];
    float Gravity_45C;                          // 0x45C  VERIFIED
    Vec spd_460[4];                             // 0x460  LIKELY
    uint8_t se_id_fall_490;                     // 0x490  VERIFIED
    uint8_t se_no_fall_491;                     // 0x491  VERIFIED
    uint8_t em_id_fall_492;                     // 0x492  VERIFIED
    uint8_t se_ck_fall_493;                     // 0x493  GUESS
    uint8_t se_id_hit_494;                      // 0x494  VERIFIED
    uint8_t se_no_hit_495;                      // 0x495  VERIFIED
    uint8_t em_id_hit_496;                      // 0x496  VERIFIED
    uint8_t se_id_dm_497;                       // 0x497  VERIFIED
    uint8_t se_no_dm_498;                       // 0x498  VERIFIED
    uint8_t em_id_dm_499;                       // 0x499  VERIFIED
    uint8_t se_id_throw_49A;                    // 0x49A  VERIFIED
    uint8_t se_no_throw_49B;                    // 0x49B  VERIFIED
    uint8_t em_id_throw_49C;                    // 0x49C  VERIFIED
    uint8_t throw_se_wait_49D;                  // 0x49D  VERIFIED
    uint8_t se_id_hit_w_49E;                    // 0x49E  VERIFIED
    uint8_t se_no_hit_w_49F;                    // 0x49F  VERIFIED
    uint8_t em_id_hit_w_4A0;                    // 0x4A0  VERIFIED
    uint8_t eff_id_fall_4A1;                    // 0x4A1  VERIFIED
    uint8_t est_id_fall_4A2;                    // 0x4A2  VERIFIED
    uint8_t eff_id_hit_4A3;                     // 0x4A3  VERIFIED
    uint8_t est_id_hit_4A4;                     // 0x4A4  VERIFIED
    uint8_t eff_id_dm_4A5;                      // 0x4A5  VERIFIED
    uint8_t est_id_dm_4A6;                      // 0x4A6  VERIFIED
    uint8_t eff_id_water_4A7;                   // 0x4A7  VERIFIED
    uint8_t est_id_water_4A8;                   // 0x4A8  VERIFIED
    uint8_t eff_id_always2_4A9;                 // 0x4A9  VERIFIED
    uint8_t est_id_always2_4AA;                 // 0x4AA  VERIFIED
    uint8_t EffKindId_4AB;                      // 0x4AB  VERIFIED
    uint8_t Water_ck_4AC;                       // 0x4AC  GUESS
    uint8_t _pad_4AD[0x3];
    uint32_t pAtk_4B0;                          // 0x4B0  GUESS  type not seen
    struct YARARE_INFO YarareTbl_4B4;           // 0x4B4  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(cEmShield, 0x4E8);

// Members without a known offset (virtual functions or plain names):
//   __vftable, setNoSuspend
