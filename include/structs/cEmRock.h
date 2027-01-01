#pragma once
#include "../bio4_types.h"
#include "cEm.h"

struct ATK_INFO;
struct EMINFO_WK;
struct cEm;
struct cSat;

// size: 0x60C (at least, the real end is not known)
#pragma pack(push, 1)
struct cEmRock : cEm
{
    uint32_t Be_flg_408;                        // 0x408  GUESS
    float Timer_40C;                            // 0x40C  VERIFIED
    float Timer2_410;                           // 0x410  VERIFIED
    uint8_t TmpU32_414;                         // 0x414  LIKELY
    uint8_t _pad_415[0x3];
    float Radius_418;                           // 0x418  VERIFIED
    float Gravity_41C;                          // 0x41C  VERIFIED
    uint8_t _pad_420[0x8];
    struct cEm *pEm_old_428;                    // 0x428  LIKELY
    uint32_t Fall_wait_42C;                     // 0x42C  GUESS  type not seen
    float Bound_wait_430;                       // 0x430  VERIFIED
    struct cEm *pEm_oya_434;                    // 0x434  VERIFIED
    uint32_t unk_438;                           // 0x438  MACHINE  no name in the listing
    uint32_t oya_parts_43C;                     // 0x43C  VERIFIED
    uint32_t seid_throw_440;                    // 0x440  VERIFIED
    float Roll_wait_444;                        // 0x444  LIKELY
    uint16_t *Mot_wait_448;                     // 0x448  VERIFIED
    uint16_t *Mot_drop_44C;                     // 0x44C  VERIFIED
    uint16_t *Mot_pldie_450;                    // 0x450  VERIFIED
    uint16_t *Mot_subdie_454;                   // 0x454  VERIFIED
    uint16_t *Mot_plesc_458;                    // 0x458  VERIFIED
    uint16_t *Mot_plfind_45C;                   // 0x45C  VERIFIED
    uint8_t _pad_460[0x24];
    Vec throw_v_484;                            // 0x484  VERIFIED
    uint8_t se_id_fall_490;                     // 0x490  VERIFIED
    uint8_t se_no_fall_491;                     // 0x491  VERIFIED
    uint8_t em_id_fall_492;                     // 0x492  VERIFIED
    uint8_t se_ck_fall_493;                     // 0x493  GUESS
    uint8_t fall_type_494;                      // 0x494  GUESS  type not seen
    uint8_t se_id_hit_495;                      // 0x495  VERIFIED
    uint8_t se_no_hit_496;                      // 0x496  VERIFIED
    uint8_t em_id_hit_497;                      // 0x497  VERIFIED
    uint8_t se_id_dm_498;                       // 0x498  VERIFIED
    uint8_t se_no_dm_499;                       // 0x499  VERIFIED
    uint8_t em_id_dm_49A;                       // 0x49A  VERIFIED
    uint8_t se_id_throw_49B;                    // 0x49B  VERIFIED
    uint8_t se_no_throw_49C;                    // 0x49C  VERIFIED
    uint8_t em_id_throw_49D;                    // 0x49D  VERIFIED
    uint8_t throw_se_wait_49E;                  // 0x49E  VERIFIED  used as int, no room for it
    uint8_t se_id_hit_w_49F;                    // 0x49F  VERIFIED
    uint8_t se_no_hit_w_4A0;                    // 0x4A0  VERIFIED
    uint8_t em_id_hit_w_4A1;                    // 0x4A1  VERIFIED
    uint8_t eff_id_fall_4A2;                    // 0x4A2  VERIFIED
    uint8_t est_id_fall_4A3;                    // 0x4A3  VERIFIED
    uint8_t eff_id_hit_4A4;                     // 0x4A4  VERIFIED
    uint8_t est_id_hit_4A5;                     // 0x4A5  VERIFIED
    uint8_t eff_id_dm_4A6;                      // 0x4A6  VERIFIED
    uint8_t est_id_dm_4A7;                      // 0x4A7  VERIFIED
    uint8_t EffKindId_4A8;                      // 0x4A8  VERIFIED
    uint8_t Catch_ck_4A9;                       // 0x4A9  GUESS  type not seen
    uint8_t _pad_4AA[0x2];
    int32_t Rock_route_4AC;                     // 0x4AC  LIKELY
    struct EMINFO_WK *pRoute_4B0;               // 0x4B0  LIKELY
    uint8_t Roll_flag_4B4;                      // 0x4B4  GUESS
    uint8_t First_bound_4B5;                    // 0x4B5  GUESS  type not seen
    uint8_t Act_ck_4B6;                         // 0x4B6  GUESS
    uint8_t _pad_4B7[0x1];
    uint32_t Seid_4B8;                          // 0x4B8  LIKELY
    uint16_t *Mot_tbl_4BC;                      // 0x4BC  VERIFIED
    uint8_t _pad_4C0[0x30];
    uint32_t unk_4F0;                           // 0x4F0  MACHINE  no name in the listing
    uint32_t unk_4F4;                           // 0x4F4  MACHINE  no name in the listing
    uint32_t unk_4F8;                           // 0x4F8  MACHINE  no name in the listing
    struct ATK_INFO *pAtk_4FC;                  // 0x4FC  VERIFIED
    uint8_t _pad_500[0x104];
    struct cSat *pEat_604;                      // 0x604  LIKELY
    struct cSat *pcsat_608;                     // 0x608  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(cEmRock, 0x60C);

// Members without a known offset (virtual functions or plain names):
//   __vftable, setNoSuspend
