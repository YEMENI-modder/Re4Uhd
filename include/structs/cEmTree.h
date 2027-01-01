#pragma once
#include "../bio4_types.h"
#include "cEm.h"

struct ATK_INFO;
struct cEm;

// size: 0x484 (at least, the real end is not known)
#pragma pack(push, 1)
struct cEmTree : cEm
{
    uint32_t Be_flg_408;                        // 0x408  GUESS
    float Timer_40C;                            // 0x40C  VERIFIED
    float Timer2_410;                           // 0x410  VERIFIED
    uint8_t _pad_414[0xC];
    float Fall_wait_420;                        // 0x420  VERIFIED
    struct cEm *pEm_oya_424;                    // 0x424  VERIFIED
    struct cEm *pEm_old_428;                    // 0x428  VERIFIED
    uint32_t oya_parts_42C;                     // 0x42C  VERIFIED
    uint32_t seid_throw_430;                    // 0x430  VERIFIED
    Vec spd_434[3];                             // 0x434  LIKELY
    Vec throw_v_458;                            // 0x458  VERIFIED
    uint8_t se_id_fall_464;                     // 0x464  VERIFIED
    uint8_t se_no_fall_465;                     // 0x465  VERIFIED  used as uint16_t, no room for it
    uint8_t em_id_fall_466;                     // 0x466  VERIFIED
    uint8_t se_ck_fall_467;                     // 0x467  GUESS
    uint8_t _pad_468[0x1];
    uint8_t se_id_hit_469;                      // 0x469  VERIFIED
    uint8_t se_no_hit_46A;                      // 0x46A  VERIFIED
    uint8_t em_id_hit_46B;                      // 0x46B  VERIFIED
    uint8_t se_id_dm_46C;                       // 0x46C  VERIFIED
    uint8_t se_no_dm_46D;                       // 0x46D  VERIFIED
    uint8_t em_id_dm_46E;                       // 0x46E  VERIFIED
    uint8_t se_id_throw_46F;                    // 0x46F  VERIFIED
    uint8_t se_no_throw_470;                    // 0x470  VERIFIED
    uint8_t em_id_throw_471;                    // 0x471  VERIFIED
    uint8_t throw_se_wait_472;                  // 0x472  VERIFIED  used as int, no room for it
    uint8_t se_id_hit_w_473;                    // 0x473  VERIFIED
    uint8_t se_no_hit_w_474;                    // 0x474  VERIFIED
    uint8_t em_id_hit_w_475;                    // 0x475  VERIFIED
    uint8_t eff_id_fall_476;                    // 0x476  VERIFIED
    uint8_t est_id_fall_477;                    // 0x477  VERIFIED  enum EST_ID
    uint8_t eff_id_hit_478;                     // 0x478  VERIFIED
    uint8_t est_id_hit_479;                     // 0x479  VERIFIED
    uint8_t eff_id_dm_47A;                      // 0x47A  VERIFIED
    uint8_t est_id_dm_47B;                      // 0x47B  VERIFIED
    uint8_t EffKindId_47C;                      // 0x47C  VERIFIED
    uint8_t Catch_ck_47D;                       // 0x47D  GUESS
    uint8_t _pad_47E[0x2];
    struct ATK_INFO *pAtk_480;                  // 0x480  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(cEmTree, 0x484);

// Members without a known offset (virtual functions or plain names):
//   __vftable
