#pragma once
#include "../bio4_types.h"

struct cModel;

// size: 0x28 (at least, the real end is not known)
#pragma pack(push, 1)
struct VOL_RECALC
{
    uint8_t be_flag_0;                          // 0x0  GUESS  type not seen
    int8_t dpl_tbl_no_1;                        // 0x1  LIKELY
    int8_t stereo_tbl_no_2;                     // 0x2  LIKELY
    uint8_t pitch_tbl_no_3;                     // 0x3  LIKELY
    uint16_t lpf_tbl_no_4;                      // 0x4  LIKELY
    uint8_t _pad_6[0x2];
    uint8_t IsThunder_8;                        // 0x8  LIKELY
    uint8_t para_calc_9;                        // 0x9  GUESS  used as uint16_t, no room for it
    uint8_t pan_calc_A;                         // 0xA  LIKELY
    uint8_t _pad_B[0x1];
    uint16_t blk_C;                             // 0xC  LIKELY
    uint16_t call_no_E;                         // 0xE  LIKELY
    uint32_t snd_id_10;                         // 0x10  LIKELY
    Vec pos_14;                                 // 0x14  LIKELY
    Vec *pPos_20;                               // 0x20  LIKELY
    struct cModel *pModel_24;                   // 0x24  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(VOL_RECALC, 0x28);
