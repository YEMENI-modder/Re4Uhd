#pragma once
#include "../bio4_types.h"

struct B_SPLINE_3_PTR;
struct FUNC_PATH_PTR;
struct HERMITE_1_PTR;

// size: 0x88 (as tested by re4_tweaks)
#pragma pack(push, 1)
struct ID_DATA_V1
{
    uint32_t be_flag_0;                         // 0x0  LIKELY  type not seen; same in re4_tweaks
    uint8_t markNo_4;                           // 0x4  LIKELY  type not seen; same in re4_tweaks
    uint8_t unitNo_5;                           // 0x5  LIKELY  type not seen; same in re4_tweaks
    uint8_t levelNo_6;                          // 0x6  LIKELY  used as int, no room for it; same in re4_tweaks
    uint8_t parentNo_7;                         // 0x7  LIKELY
    uint8_t rowNo_8;                            // 0x8  LIKELY  type not seen; same in re4_tweaks
    uint8_t type_9;                             // 0x9  LIKELY  type not seen; same in re4_tweaks
    uint8_t Id_A;                               // 0xA  LIKELY  from re4_tweaks
    uint8_t texId_B;                            // 0xB  LIKELY  type not seen; same in re4_tweaks
    uint8_t pos_flag_C;                         // 0xC  LIKELY  type not seen; same in re4_tweaks
    uint8_t loop_flag_D;                        // 0xD  LIKELY  type not seen; same in re4_tweaks
    uint8_t size_flag_E;                        // 0xE  LIKELY  type not seen; same in re4_tweaks
    uint8_t rot_flag_F;                         // 0xF  LIKELY  type not seen; same in re4_tweaks
    uint32_t rev_flag_10;                       // 0x10  GUESS  type not seen
    uint32_t pos0_14;                           // 0x14  GUESS  type not seen
    uint8_t _pad_18[0x8];
    Vec ver_20[4];                              // 0x20  LIKELY
    uint32_t size0_W_50;                        // 0x50  GUESS  type not seen
    uint32_t size0_H_54;                        // 0x54  GUESS  type not seen
    uint8_t col0_R_58;                          // 0x58  LIKELY  type not seen; same in re4_tweaks
    uint8_t col0_G_59;                          // 0x59  LIKELY  type not seen; same in re4_tweaks
    uint8_t col0_B_5A;                          // 0x5A  LIKELY  type not seen; same in re4_tweaks
    uint8_t col0_A_5B;                          // 0x5B  LIKELY  type not seen; same in re4_tweaks
    uint32_t rot0_5C;                           // 0x5C  GUESS  type not seen
    uint8_t _pad_60[0x8];
    uint8_t blend_type_68;                      // 0x68  LIKELY  type not seen; same in re4_tweaks
    uint8_t trans_type_69;                      // 0x69  LIKELY  type not seen; same in re4_tweaks
    uint8_t maskId_6A;                          // 0x6A  LIKELY  type not seen; same in re4_tweaks
    uint8_t tex_flag_6B;                        // 0x6B  LIKELY  type not seen; same in re4_tweaks
    uint32_t pow_6C;                            // 0x6C  GUESS  type not seen
    struct FUNC_PATH_PTR *pPath_70;             // 0x70  LIKELY
    struct B_SPLINE_3_PTR *pBSpline_74;         // 0x74  LIKELY
    struct HERMITE_1_PTR *pScurve_78;           // 0x78  LIKELY
    struct HERMITE_1_PTR *pSizeCurve_7C;        // 0x7C  LIKELY
    struct HERMITE_1_PTR *pAlphaCurve_80;       // 0x80  LIKELY
    struct HERMITE_1_PTR *pRotCurve_84;         // 0x84  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(ID_DATA_V1, 0x88);
