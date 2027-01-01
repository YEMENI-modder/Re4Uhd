#pragma once
#include "../bio4_types.h"
#include "cObj.h"

struct cCtrl12;
struct cEm;

// size: 0x3B8 (at least, the real end is not known)
#pragma pack(push, 1)
struct cObj16 : cObj
{
    uint32_t Be_flag_32C;                       // 0x32C  GUESS
    float Timer_330;                            // 0x330  VERIFIED
    float Timer2_334;                           // 0x334  VERIFIED
    uint8_t _pad_338[0x4];
    struct cEm *pEm_33C;                        // 0x33C  VERIFIED
    struct cEm *pOya_340;                       // 0x340  VERIFIED
    uint32_t parts_no_344;                      // 0x344  LIKELY
    float Se_wait_348;                          // 0x348  LIKELY
    uint32_t Seid_34C;                          // 0x34C  LIKELY
    float Lost_wait_350;                        // 0x350  VERIFIED
    uint32_t Wait_mno_354;                      // 0x354  GUESS  type not seen
    float Eff_wait_358;                         // 0x358  VERIFIED
    float Eff_wait2_35C;                        // 0x35C  VERIFIED
    float Neck_dir_360;                         // 0x360  LIKELY
    uint16_t *Mot1_364;                         // 0x364  VERIFIED
    uint16_t *Mot2_368;                         // 0x368  VERIFIED
    uint16_t *Mot3_36C;                         // 0x36C  VERIFIED
    uint16_t *Mot_atk_370;                      // 0x370  VERIFIED
    uint16_t *Mot_atk2_374;                     // 0x374  VERIFIED
    uint16_t *Mot_atk3_378;                     // 0x378  VERIFIED
    uint16_t *Mot_atk4_37C;                     // 0x37C  VERIFIED
    uint16_t *Mot_dmg_380;                      // 0x380  VERIFIED
    uint16_t *Mot_dmg2_384;                     // 0x384  VERIFIED
    uint16_t *Mot_sign_388;                     // 0x388  VERIFIED
    uint16_t *Mot_sign_e_38C;                   // 0x38C  VERIFIED
    uint16_t *Mot_pl_dm_390;                    // 0x390  VERIFIED
    uint16_t *Seq_pl_dm_394;                    // 0x394  VERIFIED
    uint32_t Mot_no_398;                        // 0x398  GUESS
    uint16_t At_hit_wait_39C;                   // 0x39C  LIKELY
    uint16_t Eff_wait3_39E;                     // 0x39E  GUESS  type not seen
    uint8_t _pad_3A0[0x1];
    uint8_t Wait_mode_3A1;                      // 0x3A1  GUESS
    int8_t Appear_timer_3A2;                    // 0x3A2  LIKELY
    uint8_t EffKindId_3A3;                      // 0x3A3  VERIFIED
    uint8_t EffKindId2_3A4;                     // 0x3A4  VERIFIED
    uint8_t _pad_3A5[0x1];
    uint8_t Atk_enable_3A6;                     // 0x3A6  GUESS
    uint8_t Atk_ck_3A7;                         // 0x3A7  GUESS
    Vec Scale_3A8;                              // 0x3A8  VERIFIED
    struct cCtrl12 *pCtrlGroup_3B4;             // 0x3B4  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(cObj16, 0x3B8);

// Members without a known offset (virtual functions or plain names):
//   __vftable, setNoSuspend
