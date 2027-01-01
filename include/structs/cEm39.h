#pragma once
#include "../bio4_types.h"
#include "cEm.h"
#include "YARARE_INFO.h"
#include "MOTION_INFO.h"

struct EMINFO_WK;
struct cEmDoor;
struct cEmWep;
struct cModelInfo;
struct cObj12;
struct cPlayer;

// size: 0xCD4 (at least, the real end is not known)
#pragma pack(push, 1)
struct cEm39 : cEm
{
    uint32_t Be_flg_408;                        // 0x408  VERIFIED
    float Timer_40C;                            // 0x40C  VERIFIED
    float Timer2_410;                           // 0x410  VERIFIED
    float Timer3_414;                           // 0x414  VERIFIED
    uint32_t TmpU32_418;                        // 0x418  VERIFIED
    uint32_t TmpU32B_41C;                       // 0x41C  GUESS
    float TmpF_420;                             // 0x420  VERIFIED
    Vec TmpV_424;                               // 0x424  LIKELY
    Vec Spd_430;                                // 0x430  LIKELY
    struct YARARE_INFO yarareInfo_43C[20];      // 0x43C  LIKELY
    float Pl_dir_84C;                           // 0x84C  LIKELY
    float Pl_rot_850;                           // 0x850  LIKELY
    uint8_t _pad_854[0x8];
    float Go_dir_85C;                           // 0x85C  LIKELY
    float Go_rot_860;                           // 0x860  VERIFIED
    uint32_t L_go_864;                          // 0x864  GUESS  type not seen
    Vec Pl_pos_868;                             // 0x868  LIKELY
    uint8_t _pad_874[0xC];
    Vec Go_pos_880;                             // 0x880  VERIFIED
    struct cPlayer *pEm_88C;                    // 0x88C  LIKELY
    uint8_t _pad_890[0xF8];
    struct cEmWep *pKnife_988;                  // 0x988  VERIFIED
    struct cEmWep *pMachineGun_98C;             // 0x98C  VERIFIED
    struct cEmWep *pBow_990;                    // 0x990  VERIFIED
    struct cEmWep *pArrow_994;                  // 0x994  VERIFIED
    struct cEmWep *pBomb_998;                   // 0x998  VERIFIED
    struct cEmWep *pFlash_99C;                  // 0x99C  VERIFIED
    float Neck_dir_x_9A0;                       // 0x9A0  LIKELY
    float Neck_dir_y_9A4;                       // 0x9A4  LIKELY
    uint8_t _pad_9A8[0xC4];
    struct cModelInfo *pHandR_A6C;              // 0xA6C  VERIFIED
    struct cModelInfo *pHandL_A70;              // 0xA70  VERIFIED
    struct cModelInfo *pModKnife_A74;           // 0xA74  VERIFIED
    uint8_t Hand_type_A78;                      // 0xA78  VERIFIED
    uint8_t _pad_A79[0x3];
    struct cObj12 *pCap_A7C;                    // 0xA7C  VERIFIED
    int32_t Cap_hp_A80;                         // 0xA80  VERIFIED
    uint8_t _pad_A84[0x2];
    uint16_t Appear_damage_A86;                 // 0xA86  GUESS
    float Atk_wait_A88;                         // 0xA88  VERIFIED
    float LongAtk_wait_A8C;                     // 0xA8C  VERIFIED
    float SuperDashWait_A90;                    // 0xA90  VERIFIED
    float Action_timer_A94;                     // 0xA94  LIKELY
    float Lock_timer_A98;                       // 0xA98  VERIFIED
    float Escape_wait_A9C;                      // 0xA9C  VERIFIED
    int32_t Total_damage_AA0;                   // 0xAA0  VERIFIED
    uint32_t Flash_damage_AA4;                  // 0xAA4  GUESS
    float Dash_wait_AA8;                        // 0xAA8  VERIFIED
    float No_adj_timer_AAC;                     // 0xAAC  VERIFIED
    Vec Target_pos_AB0;                         // 0xAB0  VERIFIED
    float Target_dir_ABC;                       // 0xABC  VERIFIED
    Vec Goto_pos_AC0;                           // 0xAC0  VERIFIED
    uint8_t Goto_mode_ACC;                      // 0xACC  GUESS
    uint8_t _pad_ACD[0x3];
    struct EMINFO_WK *pWk_AD0;                  // 0xAD0  VERIFIED
    struct cEmDoor *pDoor_AD4;                  // 0xAD4  VERIFIED
    float Blend_AD8;                            // 0xAD8  VERIFIED
    float Hokan_ADC;                            // 0xADC  VERIFIED
    float Frame_AE0;                            // 0xAE0  VERIFIED
    struct MOTION_INFO Sub_mot_AE4;             // 0xAE4  LIKELY
    uint16_t *Mot_M_BB4;                        // 0xBB4  LIKELY
    uint16_t *Mot_L_BB8;                        // 0xBB8  LIKELY
    uint16_t *Mot_R_BBC;                        // 0xBBC  LIKELY
    uint16_t *Seq_M_BC0;                        // 0xBC0  LIKELY
    uint8_t _pad_BC4[0xC];
    struct MOTION_INFO Arm_mot_BD0;             // 0xBD0  LIKELY
    uint32_t HoseiCnt_CA0;                      // 0xCA0  GUESS  type not seen
    float Hide_timer_CA4;                       // 0xCA4  VERIFIED
    float Back_atk_wait_CA8;                    // 0xCA8  VERIFIED
    float Fire_timer_CAC;                       // 0xCAC  VERIFIED
    float No_fire_timer_CB0;                    // 0xCB0  VERIFIED
    float Arm_se_wait_CB4;                      // 0xCB4  LIKELY
    uint32_t Se_id_CB8;                         // 0xCB8  VERIFIED
    uint32_t Str_seid_CBC;                      // 0xCBC  VERIFIED
    uint8_t Wep_type_CC0;                       // 0xCC0  VERIFIED
    uint8_t Route_type_CC1;                     // 0xCC1  VERIFIED  used as float, no room for it
    uint8_t Atk_ck_CC2;                         // 0xCC2  GUESS
    uint8_t Act_ck_CC3;                         // 0xCC3  GUESS
    float Speech_wait_CC4;                      // 0xCC4  VERIFIED
    uint8_t Speech_se_CC8;                      // 0xCC8  LIKELY
    uint8_t Arm_rno_CC9;                        // 0xCC9  VERIFIED  used as int, no room for it
    uint16_t Arm_type_CCA;                      // 0xCCA  GUESS  type not seen
    uint32_t Old_no_CCC;                        // 0xCCC  LIKELY
    uint8_t Locate_CD0;                         // 0xCD0  VERIFIED
    uint8_t Slant_type_CD1;                     // 0xCD1  GUESS  type not seen
    uint8_t EffKindId_CD2;                      // 0xCD2  VERIFIED
    uint8_t EffKindIdArrow_CD3;                 // 0xCD3  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(cEm39, 0xCD4);

// Members without a known offset (virtual functions or plain names):
//   __vftable
