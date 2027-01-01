#pragma once
#include "../bio4_types.h"
#include "cEm.h"

struct cCtrl11;
struct cCtrl12;

// size: 0x4C8 (at least, the real end is not known)
#pragma pack(push, 1)
struct cEm27 : cEm
{
    uint32_t Be_flg_408;                        // 0x408  GUESS
    float Timer_40C;                            // 0x40C  VERIFIED
    float Timer2_410;                           // 0x410  VERIFIED
    uint8_t _pad_414[0x18];
    float L_go_42C;                             // 0x42C  LIKELY
    uint8_t _pad_430[0x18];
    Vec Go_pos_448;                             // 0x448  LIKELY
    uint8_t _pad_454[0x4];
    Vec St_pos_458;                             // 0x458  LIKELY
    Vec Spd_464;                                // 0x464  LIKELY
    Vec Spd_t_470;                              // 0x470  LIKELY
    uint32_t Start_pos_47C;                     // 0x47C  GUESS  type not seen
    uint8_t _pad_480[0x8];
    uint32_t Start_ang_488;                     // 0x488  GUESS  type not seen
    uint8_t _pad_48C[0x20];
    float waterHeight_4AC;                      // 0x4AC  VERIFIED
    float Dash_wait_4B0;                        // 0x4B0  LIKELY
    float Esc_timer_4B4;                        // 0x4B4  LIKELY
    float Go_timer_4B8;                         // 0x4B8  LIKELY
    uint8_t _pad_4BC[0x1];
    uint8_t Die_type_4BD;                       // 0x4BD  VERIFIED
    uint8_t _pad_4BE[0x2];
    struct cCtrl12 *pCtrlGroup_4C0;             // 0x4C0  VERIFIED
    struct cCtrl11 *pCtrlSe_4C4;                // 0x4C4  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(cEm27, 0x4C8);

// Members without a known offset (virtual functions or plain names):
//   __vftable
