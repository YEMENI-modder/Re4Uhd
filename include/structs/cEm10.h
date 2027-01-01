#pragma once
#include "../bio4_types.h"
#include "cEm.h"
#include "YARARE_INFO.h"
#include "CAMERA.h"
#include "CLOTH_INFO.h"
#include "MOTION_INFO.h"

struct cCtrl11;
struct cCtrl12;
struct cCtrl14;
struct cEm25;
struct cEmShield;
struct cEmSwitch;
struct cEmWep;
struct cEmWindow;
struct cModel;
struct cModelData;
struct cModelInfo;
struct cObj;
struct cObj12;
struct cObj16;
struct cObjChain;
struct cObjGatling;
struct cObjGondola;
struct cObjLadder;

// size: 0xC64 (as tested by re4_tweaks)
#pragma pack(push, 1)
struct cEm10 : cEm
{
    Vec TmpV_408;                               // 0x408  VERIFIED
    Vec St_pos_414;                             // 0x414  VERIFIED
    Vec Keep_pos_420;                           // 0x420  VERIFIED
    Vec Route_target_42C;                       // 0x42C  VERIFIED
    uint32_t Return_ck_pos_438;                 // 0x438  GUESS  type not seen
    uint8_t _pad_43C[0x8];
    Vec Pl_pos_444;                             // 0x444  VERIFIED
    Vec Sub_pos_450;                            // 0x450  LIKELY
    Vec Go_pos_45C;                             // 0x45C  VERIFIED
    Vec Floor_ang_468;                          // 0x468  VERIFIED
    Vec Spd_474;                                // 0x474  VERIFIED
    Vec Target_pos_480;                         // 0x480  VERIFIED
    Vec Goto_pos_48C;                           // 0x48C  VERIFIED
    Vec Scale_498;                              // 0x498  VERIFIED
    Vec Campos_4A4;                             // 0x4A4  VERIFIED
    uint32_t Be_flg_4B0;                        // 0x4B0  VERIFIED
    float Timer_4B4;                            // 0x4B4  VERIFIED
    float Timer2_4B8;                           // 0x4B8  VERIFIED
    float Timer3_4BC;                           // 0x4BC  VERIFIED
    float Timer4_4C0;                           // 0x4C0  VERIFIED
    float Timer5_4C4;                           // 0x4C4  VERIFIED
    float TmpF_4C8;                             // 0x4C8  VERIFIED
    float TmpF2_4CC;                            // 0x4CC  VERIFIED
    uint32_t TmpU32_4D0;                        // 0x4D0  VERIFIED
    struct cModelData *Md_4D4;                  // 0x4D4  VERIFIED
    uint32_t unk_4D8;                           // 0x4D8  MACHINE  no name in the listing
    uint32_t unk_4DC;                           // 0x4DC  MACHINE  no name in the listing
    uint32_t unk_4E0;                           // 0x4E0  MACHINE  no name in the listing
    uint32_t unk_4E4;                           // 0x4E4  MACHINE  no name in the listing
    uint32_t unk_4E8;                           // 0x4E8  MACHINE  no name in the listing
    uint32_t unk_4EC;                           // 0x4EC  MACHINE  no name in the listing
    uint32_t unk_4F0;                           // 0x4F0  MACHINE  no name in the listing
    uint32_t unk_4F4;                           // 0x4F4  MACHINE  no name in the listing
    uint32_t unk_4F8;                           // 0x4F8  MACHINE  no name in the listing
    uint32_t unk_4FC;                           // 0x4FC  MACHINE  no name in the listing
    uint32_t unk_500;                           // 0x500  MACHINE  no name in the listing
    uint32_t unk_504;                           // 0x504  MACHINE  no name in the listing
    uint32_t unk_508;                           // 0x508  MACHINE  no name in the listing
    uint32_t unk_50C;                           // 0x50C  MACHINE  no name in the listing
    uint32_t unk_510;                           // 0x510  MACHINE  no name in the listing
    uint32_t unk_514;                           // 0x514  MACHINE  no name in the listing
    uint32_t unk_518;                           // 0x518  MACHINE  no name in the listing
    uint32_t unk_51C;                           // 0x51C  MACHINE  no name in the listing
    uint32_t unk_520;                           // 0x520  MACHINE  no name in the listing
    uint32_t unk_524;                           // 0x524  MACHINE  no name in the listing
    uint32_t unk_528;                           // 0x528  MACHINE  no name in the listing
    uint32_t unk_52C;                           // 0x52C  MACHINE  no name in the listing
    uint32_t unk_530;                           // 0x530  MACHINE  no name in the listing
    uint32_t unk_534;                           // 0x534  MACHINE  no name in the listing
    uint32_t unk_538;                           // 0x538  MACHINE  no name in the listing
    uint32_t unk_53C;                           // 0x53C  MACHINE  no name in the listing
    uint32_t unk_540;                           // 0x540  MACHINE  no name in the listing
    uint32_t unk_544;                           // 0x544  MACHINE  no name in the listing
    uint32_t unk_548;                           // 0x548  MACHINE  no name in the listing
    uint32_t unk_54C;                           // 0x54C  MACHINE  no name in the listing
    uint32_t unk_550;                           // 0x550  MACHINE  no name in the listing
    uint32_t unk_554;                           // 0x554  MACHINE  no name in the listing
    uint32_t unk_558;                           // 0x558  MACHINE  no name in the listing
    uint32_t unk_55C;                           // 0x55C  MACHINE  no name in the listing
    uint32_t unk_560;                           // 0x560  MACHINE  no name in the listing
    uint32_t unk_564;                           // 0x564  MACHINE  no name in the listing
    uint32_t unk_568;                           // 0x568  MACHINE  no name in the listing
    uint32_t unk_56C;                           // 0x56C  MACHINE  no name in the listing
    uint32_t unk_570;                           // 0x570  MACHINE  no name in the listing
    uint32_t unk_574;                           // 0x574  MACHINE  no name in the listing
    uint32_t Wmd_578[38];                       // 0x578  LIKELY
    struct cEmWep *pWeapon_610;                 // 0x610  VERIFIED
    struct cEmWep *pWeapon2_614;                // 0x614  VERIFIED
    struct cEmShield *pShield_618;              // 0x618  VERIFIED
    struct cObj12 *pCap_61C;                    // 0x61C  VERIFIED
    struct cObj12 *pGlasses_620;                // 0x620  VERIFIED
    struct cObj12 *pCart_624;                   // 0x624  VERIFIED
    struct cModelInfo *pRHand_628;              // 0x628  VERIFIED
    struct cModelInfo *pLHand_62C;              // 0x62C  VERIFIED
    struct cModelInfo *pHead_630;               // 0x630  LIKELY
    struct cModelInfo *pRobe_634;               // 0x634  LIKELY
    struct cModelInfo *pCloth_638;              // 0x638  VERIFIED
    struct cModelInfo *pGoods_63C;              // 0x63C  VERIFIED
    struct cModelInfo *pSack_640;               // 0x640  LIKELY
    struct cModelInfo *pHood_644;               // 0x644  VERIFIED
    struct cModelInfo *pWhood_648;              // 0x648  VERIFIED
    struct cModelInfo *pAccesory_64C;           // 0x64C  VERIFIED
    uint32_t unk_650;                           // 0x650  MACHINE  no name in the listing
    uint8_t _pad_654[0x4];
    uint32_t unk_658;                           // 0x658  MACHINE  no name in the listing
    uint32_t unk_65C;                           // 0x65C  MACHINE  no name in the listing
    uint32_t unk_660;                           // 0x660  MACHINE  no name in the listing
    uint8_t _pad_664[0x4];
    float St_dir_668;                           // 0x668  VERIFIED
    struct cObjLadder *objLadder_66C;           // 0x66C  VERIFIED
    struct cEmSwitch *switchPtr_670;            // 0x670  VERIFIED
    float Pl_dir_674;                           // 0x674  LIKELY
    float Pl_rot_678;                           // 0x678  VERIFIED
    float Sub_dir_67C;                          // 0x67C  LIKELY
    float Sub_rot_680;                          // 0x680  LIKELY
    float L_sub_684;                            // 0x684  LIKELY
    float Go_dir_688;                           // 0x688  VERIFIED
    float Go_rot_68C;                           // 0x68C  VERIFIED
    float L_go_690;                             // 0x690  VERIFIED
    float L_pl_route_694;                       // 0x694  VERIFIED
    float L_sub_route_698;                      // 0x698  VERIFIED
    float L_pl_guard_69C;                       // 0x69C  VERIFIED
    float L_guard_6A0;                          // 0x6A0  VERIFIED
    struct cEmWindow *pWindow_6A4;              // 0x6A4  VERIFIED
    struct cModel *pTruck_6A8;                  // 0x6A8  VERIFIED
    struct cObjGondola *pGondola_6AC;           // 0x6AC  VERIFIED
    struct cObj *pDrill_6B0;                    // 0x6B0  VERIFIED
    struct cObjGatling *pGatling_6B4;           // 0x6B4  VERIFIED
    struct cCtrl14 *pDragon_6B8;                // 0x6B8  VERIFIED
    struct cObj16 *pCore_6BC;                   // 0x6BC  VERIFIED
    struct cObj16 **pTen_6C0;                   // 0x6C0  VERIFIED
    uint8_t _pad_6C4[0x10];
    struct cEm25 *pParasite_6D4;                // 0x6D4  VERIFIED
    struct cObjChain *pGunBelt_6D8;             // 0x6D8  VERIFIED
    struct cObjChain *pChain_6DC;               // 0x6DC  VERIFIED
    struct cCtrl12 *pCtrlGroup_6E0;             // 0x6E0  VERIFIED
    struct cCtrl11 *pCtrlSe_6E4;                // 0x6E4  LIKELY
    uint32_t Seid_voice_6E8;                    // 0x6E8  VERIFIED
    uint32_t Seid_breath_6EC;                   // 0x6EC  VERIFIED
    uint32_t Seid_frame_6F0;                    // 0x6F0  LIKELY
    uint32_t Seid_csaw_6F4;                     // 0x6F4  VERIFIED
    float Neck_dir_x_6F8;                       // 0x6F8  VERIFIED
    float Neck_dir_y_6FC;                       // 0x6FC  VERIFIED
    float Finger_dir_700;                       // 0x700  VERIFIED
    float Waist_dir_y_704;                      // 0x704  VERIFIED
    float Compress_y_708;                       // 0x708  VERIFIED
    float Target_dir_70C;                       // 0x70C  VERIFIED
    uint32_t Goto_mode_710;                     // 0x710  VERIFIED
    int32_t Mot_tbl_714[4];                     // 0x714  LIKELY
    int32_t Seq_tbl_724[4];                     // 0x724  LIKELY
    float HoseiCnt_734;                         // 0x734  VERIFIED
    float Lose_timer_738;                       // 0x738  VERIFIED
    int32_t Wander_route_73C;                   // 0x73C  VERIFIED
    float Bomb_wait_740;                        // 0x740  VERIFIED
    float Sin_neck_744;                         // 0x744  VERIFIED
    float Route_h_748;                          // 0x748  LIKELY
    float Parasite_wait_74C;                    // 0x74C  VERIFIED
    float Jcatch_wait_750;                      // 0x750  VERIFIED
    float Slope_spd_754;                        // 0x754  VERIFIED
    float Dash_wait_758;                        // 0x758  VERIFIED
    uint32_t Csaw_se_id_75C;                    // 0x75C  VERIFIED
    float Fire_timer_760;                       // 0x760  VERIFIED
    float Eff_timer_764;                        // 0x764  LIKELY  from re4_tweaks
    uint32_t Gatling_seid_768;                  // 0x768  VERIFIED
    float Blend_76C;                            // 0x76C  VERIFIED
    float Hokan_770;                            // 0x770  VERIFIED
    float Frame_774;                            // 0x774  VERIFIED
    float Esc_timer_778;                        // 0x778  VERIFIED
    float CriAtk_wait_77C;                      // 0x77C  VERIFIED
    float Poison_wait_780;                      // 0x780  VERIFIED
    float Find_timer_784;                       // 0x784  VERIFIED
    float Wander_timer_788;                     // 0x788  VERIFIED
    float Csaw_fake_timer_78C;                  // 0x78C  VERIFIED
    float Csaw_sign_wait_790;                   // 0x790  VERIFIED
    float Anger_timer_794;                      // 0x794  VERIFIED
    float Slope_timer_798;                      // 0x798  VERIFIED
    float Throw_timer_79C;                      // 0x79C  VERIFIED
    float Dash_timer_7A0;                       // 0x7A0  LIKELY  from re4_tweaks
    float WakeTimer_7A4;                        // 0x7A4  LIKELY
    float Atk_wait_7A8;                         // 0x7A8  VERIFIED
    float Breath_se_wait_7AC;                   // 0x7AC  VERIFIED
    float Back_wait_7B0;                        // 0x7B0  VERIFIED
    float Frame_timer_7B4;                      // 0x7B4  VERIFIED
    float Csaw_se_wait_7B8;                     // 0x7B8  VERIFIED
    uint16_t Claw_hp_7BC;                       // 0x7BC  VERIFIED
    uint8_t St_set_7BE;                         // 0x7BE  VERIFIED
    char Gatling_mode_7BF;                      // 0x7BF  VERIFIED
    float Eff_wait_7C0;                         // 0x7C0  VERIFIED
    uint8_t Eff_type_7C4;                       // 0x7C4  LIKELY  from re4_tweaks
    uint8_t _pad_7C5[0x3];
    float Atk_no_wait_7C8;                      // 0x7C8  VERIFIED
    uint8_t Atk_ck_7CC;                         // 0x7CC  LIKELY  same in re4_tweaks
    uint8_t Atk_ck2_7CD;                        // 0x7CD  LIKELY  same in re4_tweaks
    uint8_t Bend_rno_7CE;                       // 0x7CE  LIKELY  from re4_tweaks
    uint8_t Walk_type_7CF;                      // 0x7CF  VERIFIED
    uint8_t DownCnt_7D0;                        // 0x7D0  VERIFIED
    uint8_t EffKindIdCsaw_7D1;                  // 0x7D1  VERIFIED
    uint8_t EffKindIdEye_7D2;                   // 0x7D2  VERIFIED
    uint8_t EffKindIdWork_7D3;                  // 0x7D3  VERIFIED
    uint8_t EffKindIdArrow_7D4;                 // 0x7D4  VERIFIED
    uint8_t EffKindIdCore_7D5;                  // 0x7D5  VERIFIED
    uint8_t em10unk_7D6[2];                     // 0x7D6  LIKELY  from re4_tweaks
    float Water_eff_wait_7D8;                   // 0x7D8  VERIFIED
    float Water_eff_wait2_7DC;                  // 0x7DC  LIKELY
    float Water_eff_wait3_7E0;                  // 0x7E0  VERIFIED
    uint32_t Bomb_se_wait_7E4;                  // 0x7E4  GUESS  type not seen
    uint8_t Look_cnt_7E8;                       // 0x7E8  LIKELY  type not seen; same in re4_tweaks
    uint8_t Gatling_roll_7E9;                   // 0x7E9  LIKELY  same in re4_tweaks
    uint8_t Route_type_7EA;                     // 0x7EA  VERIFIED
    uint8_t Hand_type_7EB;                      // 0x7EB  VERIFIED  used as int, no room for it
    uint8_t Parasite_on_7EC;                    // 0x7EC  LIKELY  same in re4_tweaks
    uint8_t Go_target_7ED;                      // 0x7ED  LIKELY  same in re4_tweaks
    uint8_t Trade_ck_7EE;                       // 0x7EE  LIKELY  same in re4_tweaks
    uint8_t Se_no_7EF;                          // 0x7EF  VERIFIED
    uint8_t Wep_type_7F0;                       // 0x7F0  VERIFIED
    uint8_t Wep_type2_7F1;                      // 0x7F1  VERIFIED
    uint8_t Cap_type_7F2;                       // 0x7F2  VERIFIED
    uint8_t Arrow_num_7F3;                      // 0x7F3  LIKELY  same in re4_tweaks
    uint8_t Now_hide_7F4;                       // 0x7F4  LIKELY  type not seen; same in re4_tweaks
    uint8_t Reset_enable_7F5;                   // 0x7F5  LIKELY  same in re4_tweaks
    uint8_t Pl_in_ck_7F6;                       // 0x7F6  LIKELY  same in re4_tweaks
    uint8_t R11c_in_ck_7F7;                     // 0x7F7  LIKELY  same in re4_tweaks
    uint8_t R11c_in_ck2_7F8;                    // 0x7F8  LIKELY  same in re4_tweaks
    uint8_t Csaw_regist_7F9;                    // 0x7F9  VERIFIED
    uint8_t em10unk_7FA[2];                     // 0x7FA  LIKELY  from re4_tweaks
    float No_adj_timer_7FC;                     // 0x7FC  VERIFIED
    uint8_t Landing_ck_800;                     // 0x800  LIKELY  same in re4_tweaks
    uint8_t Claw_rno_l_801;                     // 0x801  LIKELY  same in re4_tweaks
    uint8_t Claw_rno_r_802;                     // 0x802  LIKELY  same in re4_tweaks
    uint8_t em10unk_803;                        // 0x803  LIKELY  from re4_tweaks
    float Chain_se_wait_804;                    // 0x804  VERIFIED
    float Die_wait_808;                         // 0x808  VERIFIED
    uint8_t Atk_trg_80C;                        // 0x80C  LIKELY  same in re4_tweaks
    uint8_t _pad_80D[0x3];
    float No_dmg_timer_810;                     // 0x810  VERIFIED
    uint8_t Omake_set_814;                      // 0x814  LIKELY  same in re4_tweaks
    uint8_t em10unk_815[3];                     // 0x815  LIKELY  from re4_tweaks
    float R180Timer_818;                        // 0x818  VERIFIED
    uint8_t Ganado_81C;                         // 0x81C  VERIFIED
    uint8_t Se_tbl_81D[19];                     // 0x81D  LIKELY
    uint8_t JumpMode_830;                       // 0x830  LIKELY  same in re4_tweaks
    uint8_t em10unk_831[3];                     // 0x831  LIKELY  from re4_tweaks
    struct YARARE_INFO YarareTbl_834[10];       // 0x834  LIKELY
    struct CAMERA Cam_A3C;                      // 0xA3C  LIKELY
    struct CLOTH_INFO Cloth_B34;                // 0xB34  LIKELY
    struct MOTION_INFO Sub_mot_B94;             // 0xB94  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(cEm10, 0xC64);

// Members without a known offset (virtual functions or plain names):
//   __vftable, setFindPL, setGoto, setLost, setNoSuspend, setWeaponFall
