#pragma once
#include "../bio4_types.h"

struct B_SPLINE_3_PTR;
struct FUNC_PATH_PTR;
struct HERMITE_1_PTR;

// size: 0x144 (from the array step in the machine code)
#pragma pack(push, 1)
struct ID_UNIT
{
    uint8_t be_flag_0;                          // 0x0  VERIFIED
    uint8_t unitNo_1;                           // 0x1  LIKELY  same in re4_tweaks
    uint8_t classNo_2;                          // 0x2  VERIFIED  enum ID_CLASS
    uint8_t markNo_3;                           // 0x3  LIKELY  type not seen; same in re4_tweaks
    uint8_t type_4;                             // 0x4  LIKELY  same in re4_tweaks
    uint8_t levelNo_5;                          // 0x5  VERIFIED
    uint8_t parentNo_6;                         // 0x6  LIKELY  type not seen; same in re4_tweaks
    uint8_t rowNo_7;                            // 0x7  LIKELY  type not seen; same in re4_tweaks
    Mtx mat_8;                                  // 0x8  VERIFIED
    Mtx l_mat_38;                               // 0x38  LIKELY
    struct ID_UNIT *pParent_68;                 // 0x68  VERIFIED
    struct ID_UNIT *pChild_6C;                  // 0x6C  LIKELY  from re4_tweaks
    struct ID_UNIT *pPrev_70;                   // 0x70  LIKELY  from re4_tweaks
    struct ID_UNIT *pNext_74;                   // 0x74  LIKELY  from re4_tweaks
    uint8_t texId_78;                           // 0x78  VERIFIED
    uint8_t maskId_79;                          // 0x79  VERIFIED
    uint8_t texNo_7A;                           // 0x7A  VERIFIED
    uint8_t maskNo_7B;                          // 0x7B  VERIFIED  used as uint32_t, no room for it
    uint8_t tex_ptn_no_7C;                      // 0x7C  LIKELY
    uint8_t mask_ptn_no_7D;                     // 0x7D  LIKELY
    uint16_t pos_time_7E;                       // 0x7E  VERIFIED
    uint16_t size_time_80;                      // 0x80  VERIFIED
    uint16_t col_time_82;                       // 0x82  VERIFIED
    uint16_t rot_time_84;                       // 0x84  VERIFIED  used as int, no room for it
    uint8_t pos_flag_86;                        // 0x86  LIKELY  same in re4_tweaks
    uint8_t loop_flag_87;                       // 0x87  LIKELY  type not seen; same in re4_tweaks
    uint8_t size_flag_88;                       // 0x88  LIKELY
    uint8_t rot_flag_89;                        // 0x89  LIKELY  type not seen; same in re4_tweaks
    uint8_t rev_flag_8A;                        // 0x8A  LIKELY  type not seen; same in re4_tweaks
    uint8_t tex_flag_8B;                        // 0x8B  LIKELY  same in re4_tweaks
    uint8_t otType_8C;                          // 0x8C  VERIFIED
    uint8_t otNo_8D;                            // 0x8D  VERIFIED
    uint8_t trans_type_8E;                      // 0x8E  VERIFIED  used as uint32_t, no room for it
    uint8_t pow_8F;                             // 0x8F  VERIFIED
    uint8_t blend_type_90;                      // 0x90  LIKELY  same in re4_tweaks
    uint8_t anima_state_91;                     // 0x91  LIKELY  type not seen; same in re4_tweaks
    uint8_t _pad_92[0x2];
    Vec pos0_94;                                // 0x94  LIKELY
    Vec pos_A0;                                 // 0xA0  LIKELY
    Vec ver_AC[4];                              // 0xAC  LIKELY
    float size0_W_DC;                           // 0xDC  VERIFIED
    float size0_H_E0;                           // 0xE0  VERIFIED
    float size_W_E4;                            // 0xE4  LIKELY  from re4_tweaks
    float size_H_E8;                            // 0xE8  LIKELY  from re4_tweaks
    uint8_t col0_R_EC;                          // 0xEC  LIKELY  used as int, no room for it; same in re4_tweaks
    uint8_t col0_G_ED;                          // 0xED  LIKELY  used as int, no room for it; same in re4_tweaks
    uint8_t col0_B_EE;                          // 0xEE  LIKELY  used as int, no room for it; same in re4_tweaks
    uint8_t col0_A_EF;                          // 0xEF  LIKELY
    uint8_t col1_R_F0;                          // 0xF0  LIKELY
    uint8_t col1_G_F1;                          // 0xF1  LIKELY  type not seen; same in re4_tweaks
    uint8_t col1_B_F2;                          // 0xF2  LIKELY  type not seen; same in re4_tweaks
    uint8_t col1_A_F3;                          // 0xF3  LIKELY  type not seen; same in re4_tweaks
    float col_R_F4;                             // 0xF4  VERIFIED
    float col_G_F8;                             // 0xF8  VERIFIED
    float col_B_FC;                             // 0xFC  VERIFIED
    float col_A_100;                            // 0x100  VERIFIED
    Vec rot0_104;                               // 0x104  LIKELY
    Vec rot_110;                                // 0x110  LIKELY
    float u0_11C;                               // 0x11C  VERIFIED
    float u1_120;                               // 0x120  VERIFIED
    float v0_124;                               // 0x124  VERIFIED
    float v1_128;                               // 0x128  VERIFIED
    struct FUNC_PATH_PTR *pPath_12C;            // 0x12C  LIKELY
    struct B_SPLINE_3_PTR *pBSpline_130;        // 0x130  LIKELY
    struct HERMITE_1_PTR *pScurve_134;          // 0x134  LIKELY
    struct HERMITE_1_PTR *pSizeCurve_138;       // 0x138  LIKELY
    struct HERMITE_1_PTR *pAlphaCurve_13C;      // 0x13C  LIKELY
    struct HERMITE_1_PTR *pRotCurve_140;        // 0x140  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(ID_UNIT, 0x144);
