#pragma once
#include "../bio4_types.h"
#include "cEm.h"
#include "CLOTH_INFO.h"
#include "CAMERA.h"

struct ATK_INFO;
struct cEm;

// size: 0x624 (at least, the real end is not known)
#pragma pack(push, 1)
struct cEmWep : cEm
{
    uint32_t Be_flg_408;                        // 0x408  GUESS
    float Timer_40C;                            // 0x40C  VERIFIED
    float Timer2_410;                           // 0x410  VERIFIED
    float Timer3_414;                           // 0x414  VERIFIED
    uint32_t TmpU32_418;                        // 0x418  GUESS
    uint8_t _pad_41C[0xC];
    float Fall_wait_428;                        // 0x428  VERIFIED
    struct CLOTH_INFO Cloth_42C;                // 0x42C  VERIFIED
    struct cEm *pEm_oya_48C;                    // 0x48C  VERIFIED
    struct cEm *pEm_old_490;                    // 0x490  VERIFIED
    uint32_t oya_parts_494;                     // 0x494  VERIFIED
    uint32_t seid_throw_498;                    // 0x498  VERIFIED
    uint32_t At_no_49C;                         // 0x49C  VERIFIED
    float Bomb_wait_4A0;                        // 0x4A0  VERIFIED
    uint32_t Mot_escape_4A4;                    // 0x4A4  VERIFIED
    uint32_t Mot_escape2_4A8;                   // 0x4A8  VERIFIED
    uint32_t Mot_escape3_4AC;                   // 0x4AC  VERIFIED
    uint32_t Seq_escape_4B0;                    // 0x4B0  VERIFIED
    struct CAMERA Cam_4B4;                      // 0x4B4  LIKELY
    Vec always2_offset_5AC;                     // 0x5AC  VERIFIED
    uint8_t always2_parts_5B8;                  // 0x5B8  VERIFIED
    uint8_t _pad_5B9[0x1];
    int16_t always2_wait_5BA;                   // 0x5BA  VERIFIED
    uint16_t always2_timer_5BC;                 // 0x5BC  GUESS
    uint8_t _pad_5BE[0x2];
    float Gravity_5C0;                          // 0x5C0  VERIFIED
    float Roll_5C4;                             // 0x5C4  VERIFIED
    float Move_rate_5C8;                        // 0x5C8  VERIFIED
    Vec spd_5CC[3];                             // 0x5CC  LIKELY
    Vec throw_v_5F0;                            // 0x5F0  VERIFIED
    uint8_t se_id_fall_5FC;                     // 0x5FC  VERIFIED
    uint8_t se_no_fall_5FD;                     // 0x5FD  VERIFIED  used as uint16_t, no room for it
    uint8_t em_id_fall_5FE;                     // 0x5FE  VERIFIED
    uint8_t se_ck_fall_5FF;                     // 0x5FF  GUESS
    uint8_t fall_type_600;                      // 0x600  VERIFIED
    uint8_t se_id_hit_601;                      // 0x601  VERIFIED
    uint8_t se_no_hit_602;                      // 0x602  VERIFIED
    uint8_t em_id_hit_603;                      // 0x603  VERIFIED
    uint8_t se_id_dm_604;                       // 0x604  VERIFIED
    uint8_t se_no_dm_605;                       // 0x605  VERIFIED  used as uint16_t, no room for it
    uint8_t em_id_dm_606;                       // 0x606  VERIFIED
    uint8_t se_id_throw_607;                    // 0x607  VERIFIED
    uint8_t se_no_throw_608;                    // 0x608  VERIFIED
    uint8_t em_id_throw_609;                    // 0x609  VERIFIED
    uint8_t throw_se_wait_60A;                  // 0x60A  VERIFIED  used as int, no room for it
    uint8_t se_id_hit_w_60B;                    // 0x60B  VERIFIED
    uint8_t se_no_hit_w_60C;                    // 0x60C  VERIFIED
    uint8_t em_id_hit_w_60D;                    // 0x60D  VERIFIED
    uint8_t se_wait_60E;                        // 0x60E  VERIFIED
    uint8_t se_wait2_60F;                       // 0x60F  VERIFIED
    uint8_t se_id_610;                          // 0x610  VERIFIED
    uint8_t se_no_611;                          // 0x611  VERIFIED
    uint8_t em_id_612;                          // 0x612  VERIFIED
    uint8_t eff_id_fall_613;                    // 0x613  VERIFIED
    uint8_t est_id_fall_614;                    // 0x614  VERIFIED
    uint8_t eff_id_hit_615;                     // 0x615  VERIFIED
    uint8_t est_id_hit_616;                     // 0x616  VERIFIED
    uint8_t eff_id_dm_617;                      // 0x617  VERIFIED
    uint8_t est_id_dm_618;                      // 0x618  VERIFIED
    uint8_t eff_id_water_619;                   // 0x619  VERIFIED
    uint8_t est_id_water_61A;                   // 0x61A  VERIFIED
    uint8_t eff_id_always2_61B;                 // 0x61B  VERIFIED
    uint8_t est_id_always2_61C;                 // 0x61C  VERIFIED  enum EST_ID
    uint8_t EffKindId_61D;                      // 0x61D  VERIFIED
    uint8_t Water_ck_61E;                       // 0x61E  GUESS
    uint8_t Act_ck_61F;                         // 0x61F  GUESS
    struct ATK_INFO *pAtk_620;                  // 0x620  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(cEmWep, 0x624);

// Members without a known offset (virtual functions or plain names):
//   __vftable, setNoSuspend
