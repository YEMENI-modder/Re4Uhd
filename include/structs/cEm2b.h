#pragma once
#include "../bio4_types.h"
#include "cEm.h"
#include "YARARE_INFO.h"
#include "MOTION_INFO.h"
#include "CLOTH_INFO.h"
#include "CAMERA.h"

struct EMINFO_WK;
struct TexRenderMng;
struct cCtrl12;
struct cEm21;
struct cEmRock;
struct cEmTree;
struct cModelInfo;
struct cObj16;
struct cObjChain;

// size: 0xA5C (at least, the real end is not known)
#pragma pack(push, 1)
struct cEm2b : cEm
{
    uint32_t Be_flg_408;                        // 0x408  VERIFIED
    float Timer_40C;                            // 0x40C  VERIFIED
    float Timer2_410;                           // 0x410  VERIFIED
    uint32_t TmpU32_414;                        // 0x414  GUESS
    uint8_t _pad_418[0x4];
    Vec TmpV_41C;                               // 0x41C  LIKELY
    struct YARARE_INFO YarareTbl_428[10];       // 0x428  LIKELY
    float Pl_dir_630;                           // 0x630  LIKELY
    float Pl_rot_634;                           // 0x634  VERIFIED
    uint8_t _pad_638[0x8];
    float Go_dir_640;                           // 0x640  VERIFIED
    float Go_rot_644;                           // 0x644  VERIFIED
    float L_go_648;                             // 0x648  VERIFIED
    Vec Pl_pos_64C;                             // 0x64C  LIKELY
    uint8_t _pad_658[0xC];
    Vec Go_pos_664;                             // 0x664  VERIFIED
    struct cEmTree *pEm_670;                    // 0x670  LIKELY
    struct cEm21 *pDog_674;                     // 0x674  VERIFIED
    Vec Hosei_678;                              // 0x678  LIKELY
    struct cCtrl12 *pCtrlGroup_684;             // 0x684  LIKELY
    struct cModelInfo *pHead_688;               // 0x688  VERIFIED
    struct TexRenderMng *pMgr_68C;              // 0x68C  VERIFIED
    uint32_t Tex_buf_690[8];                    // 0x690  GUESS  type not seen
    float Blend_6B0;                            // 0x6B0  VERIFIED
    float Hokan_6B4;                            // 0x6B4  VERIFIED
    float Frame_6B8;                            // 0x6B8  VERIFIED
    struct MOTION_INFO Sub_mot_6BC;             // 0x6BC  LIKELY
    uint32_t Mot_M_78C;                         // 0x78C  GUESS
    uint32_t Mot_L_790;                         // 0x790  GUESS
    uint32_t Mot_R_794;                         // 0x794  GUESS
    uint16_t *Seq_M_798;                        // 0x798  VERIFIED
    uint32_t Seq_L_79C;                         // 0x79C  GUESS
    uint32_t Seq_R_7A0;                         // 0x7A0  GUESS
    uint32_t Attr_7A4;                          // 0x7A4  GUESS
    float Neck_dir_y_7A8;                       // 0x7A8  LIKELY
    struct CLOTH_INFO Cloth_7AC;                // 0x7AC  LIKELY
    struct CLOTH_INFO Cloth2_chain_80C;         // 0x80C  LIKELY
    struct CLOTH_INFO Cloth3_shortRope_86C;     // 0x86C  LIKELY
    struct cObjChain *pChain_shortRope_8CC;     // 0x8CC  VERIFIED
    struct cObjChain *pChain2_8D0;              // 0x8D0  VERIFIED
    struct cObjChain *pChain3_8D4;              // 0x8D4  VERIFIED
    struct cObj16 *pParasite_8D8;               // 0x8D8  VERIFIED
    struct cObj16 **pTen_8DC;                   // 0x8DC  LIKELY
    uint8_t _pad_8E0[0x24];
    void *pYagura_904;                          // 0x904  LIKELY
    struct cEmTree *pTree_908;                  // 0x908  VERIFIED
    struct cEmTree *pTreeBrk_90C;               // 0x90C  VERIFIED
    struct cEmTree *pTreeTarget_910;            // 0x910  LIKELY
    struct cEmRock *pRock_914;                  // 0x914  VERIFIED
    struct EMINFO_WK *pHouse_918;               // 0x918  VERIFIED
    struct EMINFO_WK *pRockPos_91C;             // 0x91C  LIKELY
    struct CAMERA Cam_920;                      // 0x920  LIKELY
    uint32_t Total_damage_A18;                  // 0xA18  GUESS  type not seen
    float Tree_wait_A1C;                        // 0xA1C  VERIFIED
    float Rock_wait_A20;                        // 0xA20  VERIFIED
    float Atk_wait_A24;                         // 0xA24  VERIFIED
    float Dash_wait_A28;                        // 0xA28  VERIFIED
    float Punch_wait_A2C;                       // 0xA2C  VERIFIED
    float Tree_brk_wait_A30;                    // 0xA30  LIKELY
    float No_go_sub_timer_A34;                  // 0xA34  VERIFIED
    uint32_t Catch_power_A38;                   // 0xA38  GUESS
    uint32_t Parasite_damage_A3C;               // 0xA3C  GUESS
    uint32_t HoseiCnt_A40;                      // 0xA40  VERIFIED
    float Go_dog_timer_A44;                     // 0xA44  VERIFIED
    float Dog_wait_A48;                         // 0xA48  VERIFIED
    float Event_wait_A4C;                       // 0xA4C  LIKELY
    float Compress_y_A50;                       // 0xA50  VERIFIED
    uint8_t EffKindId_A54;                      // 0xA54  VERIFIED
    uint8_t EffKindId2_A55;                     // 0xA55  VERIFIED
    uint8_t Atk_ck_A56;                         // 0xA56  VERIFIED
    uint8_t Ft_axis_A57;                        // 0xA57  VERIFIED  used as int, no room for it
    uint8_t Button_mode_A58;                    // 0xA58  VERIFIED
    uint8_t Eff_A59;                            // 0xA59  VERIFIED
    uint8_t _pad_A5A[0x2];
};
#pragma pack(pop)
BIO4_SIZE(cEm2b, 0xA5C);

// Members without a known offset (virtual functions or plain names):
//   __vftable, setNoSuspend
