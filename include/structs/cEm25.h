#pragma once
#include "../bio4_types.h"
#include "cEm.h"
#include "YARARE_INFO.h"

struct cEm;
struct cObj16;
struct cPlayer;

// size: 0x7B8 (at least, the real end is not known)
#pragma pack(push, 1)
struct cEm25 : cEm
{
    uint32_t Be_flg_408;                        // 0x408  GUESS
    float Timer_40C;                            // 0x40C  VERIFIED
    float Timer2_410;                           // 0x410  VERIFIED
    uint32_t TmpU32_414;                        // 0x414  VERIFIED
    struct YARARE_INFO yarareInfo_418[10];      // 0x418  LIKELY
    float Pl_dir_620;                           // 0x620  LIKELY
    float Pl_rot_624;                           // 0x624  LIKELY
    uint8_t _pad_628[0x8];
    uint32_t Go_dir_630;                        // 0x630  GUESS  type not seen
    float Go_rot_634;                           // 0x634  VERIFIED
    uint32_t L_go_638;                          // 0x638  GUESS  type not seen
    Vec Pl_pos_63C;                             // 0x63C  LIKELY
    uint8_t _pad_648[0xC];
    Vec Go_pos_654;                             // 0x654  VERIFIED
    struct cPlayer *pEm_660;                    // 0x660  LIKELY
    struct cEm *pEm_oya_664;                    // 0x664  VERIFIED
    uint32_t oya_parts_668;                     // 0x668  VERIFIED
    uint8_t _pad_66C[0x114];
    struct cObj16 *pParasite_780;               // 0x780  LIKELY
    uint8_t _pad_784[0x8];
    uint32_t Wm_no_78C;                         // 0x78C  GUESS  type not seen
    float Alive_timer_790;                      // 0x790  VERIFIED
    float Compress_y_794;                       // 0x794  VERIFIED
    uint32_t Mode_798;                          // 0x798  GUESS
    float Atk_wait_79C;                         // 0x79C  VERIFIED
    float Fire_timer_7A0;                       // 0x7A0  VERIFIED
    uint8_t EffKindId_7A4;                      // 0x7A4  LIKELY
    uint8_t _pad_7A5[0x3];
    float Se_breath_wait_7A8;                   // 0x7A8  LIKELY
    float Eff_wait1_7AC;                        // 0x7AC  LIKELY
    float Eff_wait2_7B0;                        // 0x7B0  LIKELY
    int8_t No_adj_timer_7B4;                    // 0x7B4  VERIFIED
    uint8_t Die_ck_7B5;                         // 0x7B5  GUESS
    uint8_t Atk_ck_7B6;                         // 0x7B6  GUESS
    uint8_t Atk_enable_7B7;                     // 0x7B7  GUESS
};
#pragma pack(pop)
BIO4_SIZE(cEm25, 0x7B8);

// Members without a known offset (virtual functions or plain names):
//   __vftable, ckAtkEnable, ckAtkHit, ckHide, ckLock, ckParent, setDamage, setGoOut, setHide, setNoSuspend, setParent
