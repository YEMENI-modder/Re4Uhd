#pragma once
#include "../bio4_types.h"
#include "cEm.h"
#include "YARARE_INFO.h"
#include "CLOTH_INFO.h"
#include "CAMERA.h"
#include "EYELID_WK.h"

struct cModel;
struct cModelInfo;
struct cObj16;

// size: 0xD80 (at least, the real end is not known)
#pragma pack(push, 1)
struct cEm31 : cEm
{
    uint32_t Be_flg_408;                        // 0x408  VERIFIED
    float Timer_40C;                            // 0x40C  VERIFIED
    uint8_t _pad_410[0x4];
    uint32_t TmpU32_414;                        // 0x414  GUESS
    uint8_t _pad_418[0x4];
    Vec TmpV_41C;                               // 0x41C  LIKELY
    struct YARARE_INFO YarareTbl_428[30];       // 0x428  LIKELY
    float Pl_dir_A40;                           // 0xA40  LIKELY
    float Pl_rot_A44;                           // 0xA44  VERIFIED
    uint8_t _pad_A48[0x8];
    float Go_dir_A50;                           // 0xA50  LIKELY
    float Go_rot_A54;                           // 0xA54  VERIFIED
    uint8_t _pad_A58[0x4];
    Vec Pl_pos_A5C;                             // 0xA5C  LIKELY
    uint8_t _pad_A68[0xC];
    Vec Go_pos_A74;                             // 0xA74  VERIFIED
    uint8_t _pad_A80[0x4];
    struct cEm31 *pBody_A84;                    // 0xA84  VERIFIED
    struct cEm31 *pTen_A88;                     // 0xA88  VERIFIED
    struct cObj16 **pTail_A8C;                  // 0xA8C  VERIFIED
    uint32_t unk_A90;                           // 0xA90  MACHINE  no name in the listing
    uint32_t unk_A94;                           // 0xA94  MACHINE  no name in the listing
    uint32_t unk_A98;                           // 0xA98  MACHINE  no name in the listing
    void *pPillar_A9C;                          // 0xA9C  VERIFIED
    struct cModel *pEye_AA0;                    // 0xAA0  LIKELY
    float Neck_dir_y_AA4;                       // 0xAA4  LIKELY
    uint8_t _pad_AA8[0x60];
    struct CLOTH_INFO Cloth2_B08;               // 0xB08  LIKELY
    struct CLOTH_INFO Cloth3_B68;               // 0xB68  LIKELY
    struct cModelInfo *pHead_BC8;               // 0xBC8  LIKELY
    uint8_t _pad_BCC[0x4];
    struct CAMERA Cam_BD0;                      // 0xBD0  LIKELY
    Vec Target_pos_CC8;                         // 0xCC8  LIKELY
    uint8_t EffKindId_CD4;                      // 0xCD4  VERIFIED
    uint8_t _pad_CD5[0x3];
    float Atk_wait_CD8;                         // 0xCD8  VERIFIED
    float Berserk_wait_CDC;                     // 0xCDC  VERIFIED
    float Berserk_timer_CE0;                    // 0xCE0  VERIFIED
    float Wake_timer_CE4;                       // 0xCE4  LIKELY
    float Fire_timer_CE8;                       // 0xCE8  LIKELY
    float Atk_wait2_CEC;                        // 0xCEC  VERIFIED
    int32_t Total_damage_CF0;                   // 0xCF0  VERIFIED
    uint32_t Seid_CF4;                          // 0xCF4  VERIFIED
    uint32_t Breath_seid_CF8;                   // 0xCF8  VERIFIED
    uint16_t Breath_se_wait_CFC;                // 0xCFC  VERIFIED
    uint8_t _pad_CFE[0x2];
    uint32_t Str_seid_D00;                      // 0xD00  GUESS  type not seen
    uint16_t Ten_se_wait_D04;                   // 0xD04  LIKELY
    uint16_t Flash_timer_D06;                   // 0xD06  VERIFIED
    struct EYELID_WK Eyelid_D08[4];             // 0xD08  LIKELY
    uint8_t Atk_ck_D78;                         // 0xD78  VERIFIED
    uint8_t Act_ck_D79;                         // 0xD79  GUESS
    uint8_t Atk_enable_D7A;                     // 0xD7A  GUESS
    uint8_t Vs_cnt_D7B;                         // 0xD7B  GUESS
    uint8_t Hokan_D7C;                          // 0xD7C  VERIFIED
    uint8_t Down_type_D7D;                      // 0xD7D  VERIFIED
    uint8_t _pad_D7E[0x2];
};
#pragma pack(pop)
BIO4_SIZE(cEm31, 0xD80);

// Members without a known offset (virtual functions or plain names):
//   __vftable
