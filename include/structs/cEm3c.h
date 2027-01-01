#pragma once
#include "../bio4_types.h"
#include "cEm.h"
#include "YARARE_INFO.h"

struct cModelInfo;
struct cObj16;
struct cPlayer;

// size: 0x7E8 (at least, the real end is not known)
#pragma pack(push, 1)
struct cEm3c : cEm
{
    uint32_t Be_flg_408;                        // 0x408  VERIFIED
    int32_t Timer_40C;                          // 0x40C  VERIFIED
    uint8_t _pad_410[0x4];
    float TmpF_414;                             // 0x414  LIKELY
    uint32_t TmpU32_418;                        // 0x418  GUESS
    uint8_t _pad_41C[0xC];
    float Pl_dir_428;                           // 0x428  LIKELY
    float Pl_rot_42C;                           // 0x42C  LIKELY
    uint8_t _pad_430[0x8];
    uint32_t Go_dir_438;                        // 0x438  GUESS  type not seen
    float Go_rot_43C;                           // 0x43C  VERIFIED
    uint32_t L_go_440;                          // 0x440  GUESS  type not seen
    float L_pl_route_444;                       // 0x444  VERIFIED
    Vec Pl_pos_448;                             // 0x448  LIKELY
    uint8_t _pad_454[0xC];
    Vec Go_pos_460;                             // 0x460  VERIFIED
    struct cPlayer *pEm_46C;                    // 0x46C  LIKELY
    uint8_t _pad_470[0xC];
    int32_t Fire_timer_47C;                     // 0x47C  VERIFIED
    int32_t Core_se_wait_480;                   // 0x480  VERIFIED
    int32_t Run_wait_484;                       // 0x484  VERIFIED
    uint32_t Set_pos_488;                       // 0x488  GUESS
    uint8_t _pad_48C[0x8];
    uint32_t Set_ang_494;                       // 0x494  GUESS
    uint8_t _pad_498[0x8];
    struct YARARE_INFO YarareTbl_4A0[15];       // 0x4A0  VERIFIED
    int32_t HeadOffTimer_7AC;                   // 0x7AC  VERIFIED
    struct cModelInfo *pWeapon_7B0;             // 0x7B0  LIKELY
    struct cModelInfo *pChainmail_7B4;          // 0x7B4  LIKELY
    struct cObj16 *pCore_7B8;                   // 0x7B8  VERIFIED
    struct cObj16 *pTen_7BC;                    // 0x7BC  LIKELY
    uint8_t _pad_7C0[0x10];
    int32_t Atk_wait_7D0;                       // 0x7D0  VERIFIED
    int32_t Head_hp_7D4;                        // 0x7D4  VERIFIED
    uint8_t Head_cnt_7D8;                       // 0x7D8  LIKELY
    uint8_t _pad_7D9[0x3];
    uint32_t HoseiCnt_7DC;                      // 0x7DC  GUESS
    uint8_t EffKindIdCore_7E0;                  // 0x7E0  VERIFIED
    uint8_t Atk_ck_7E1;                         // 0x7E1  GUESS
    uint8_t Act_ck_7E2;                         // 0x7E2  GUESS
    uint8_t Atk_type_7E3;                       // 0x7E3  GUESS  type not seen
    uint8_t Wep_type_7E4;                       // 0x7E4  GUESS
    uint8_t Armor_type_7E5;                     // 0x7E5  GUESS
    uint8_t _pad_7E6[0x2];
};
#pragma pack(pop)
BIO4_SIZE(cEm3c, 0x7E8);

// Members without a known offset (virtual functions or plain names):
//   __vftable, setNoSuspend
