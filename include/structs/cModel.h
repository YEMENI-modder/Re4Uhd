#pragma once
#include "../bio4_types.h"
#include "cCoord.h"
#include "cLightInfo.h"
#include "MOTION_INFO.h"
#include "cAtariInfo.h"

struct FOOTSHADOW_TBL;
struct MOTION_INFO;
struct cModelInfo;
struct cParts;

// size: 0x324 (from where derived classes start)
#pragma pack(push, 1)
struct cModel : cCoord
{
    struct cParts *childParts_F4;               // 0xF4  VERIFIED
    uint32_t guid_F8;                           // 0xF8  LIKELY  same in re4_tweaks
    uint8_t r_no_0_FC;                          // 0xFC  VERIFIED
    uint8_t r_no_1_FD;                          // 0xFD  VERIFIED
    uint8_t r_no_2_FE;                          // 0xFE  VERIFIED
    uint8_t r_no_3_FF;                          // 0xFF  VERIFIED
    uint8_t id_100;                             // 0x100  VERIFIED
    uint8_t type_101;                           // 0x101  VERIFIED
    uint8_t nParts_102;                         // 0x102  VERIFIED
    uint8_t alpha_omit_103;                     // 0x103  VERIFIED
    Vec speed_104;                              // 0x104  VERIFIED
    Vec pos_old_110;                            // 0x110  VERIFIED
    Vec Wall_norm_11C;                          // 0x11C  VERIFIED
    Vec *pFloor_norm_128;                       // 0x128  VERIFIED
    uint8_t z_mode_12C;                         // 0x12C  VERIFIED
    uint8_t TevScaleGroup_12D;                  // 0x12D  LIKELY  same in re4_tweaks
    uint8_t kindid_12E;                         // 0x12E  LIKELY  same in re4_tweaks
    uint8_t ot_type_12F;                        // 0x12F  VERIFIED
    struct cModel *pChildShadowModel_130;       // 0x130  VERIFIED
    uint8_t Shd_color_134;                      // 0x134  VERIFIED
    uint8_t CullMode_135;                       // 0x135  LIKELY  type not seen; same in re4_tweaks
    uint8_t Shader_type_136;                    // 0x136  VERIFIED
    char Refract_pow_137;                       // 0x137  VERIFIED
    uint8_t Refract_ratio_138;                  // 0x138  VERIFIED
    uint8_t AddAmb_r_139;                       // 0x139  VERIFIED
    uint8_t AddAmb_g_13A;                       // 0x13A  VERIFIED
    uint8_t AddAmb_b_13B;                       // 0x13B  VERIFIED
    uint32_t Fix_parts_13C;                     // 0x13C  VERIFIED
    Vec Fix_pos_140;                            // 0x140  VERIFIED
    uint32_t invisible_trg_14C;                 // 0x14C  GUESS
    uint32_t invisible_timer_150;               // 0x150  GUESS
    float invisible_factor_154;                 // 0x154  VERIFIED
    float invisible_factor2_158;                // 0x158  VERIFIED
    struct cModelInfo *pModelInfo_15C;          // 0x15C  VERIFIED
    struct cModelInfo *pShadowModelInfo_160;    // 0x160  VERIFIED
    struct cLightInfo LightInfo_164;            // 0x164  VERIFIED
    struct MOTION_INFO Motion_1D8;              // 0x1D8  VERIFIED
    struct MOTION_INFO *pMotionB_2A8;           // 0x2A8  VERIFIED
    int16_t *pXFlip_2AC;                        // 0x2AC  VERIFIED
    uint32_t *pDblJnt_2B0;                      // 0x2B0  VERIFIED
    struct cAtariInfo atari_2B4;                // 0x2B4  VERIFIED
    uint32_t inscreen_pos_300;                  // 0x300  GUESS
    uint32_t pPath_304;                         // 0x304  LIKELY  same in re4_tweaks
    struct FOOTSHADOW_TBL *pFsdTbl_308;         // 0x308  VERIFIED
    uint32_t State_30C;                         // 0x30C  GUESS
    uint32_t unk_310;                           // 0x310  MACHINE  no name in the listing
    uint32_t unk_314;                           // 0x314  MACHINE  no name in the listing
    float unk_318;                              // 0x318  MACHINE  no name in the listing
    uint8_t *field_31C;                         // 0x31C  VERIFIED
    uint8_t field_320;                          // 0x320  LIKELY  same in re4_tweaks
    uint8_t _pad_321[0x3];
};
#pragma pack(pop)
BIO4_SIZE(cModel, 0x324);

// Members without a known offset (virtual functions or plain names):
//   __vftable, beginEvent, cUnit_dtor, endEvent, matUpdate, move, setNoSuspend
