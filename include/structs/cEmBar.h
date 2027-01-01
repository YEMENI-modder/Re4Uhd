#pragma once
#include "../bio4_types.h"
#include "cEm.h"

// size: 0x530 (at least, the real end is not known)
#pragma pack(push, 1)
struct cEmBar : cEm
{
    uint32_t Be_flg_408;                        // 0x408  GUESS  type not seen
    uint32_t Timer_40C;                         // 0x40C  GUESS
    uint8_t _pad_410[0x108];
    float Size_x_518;                           // 0x518  LIKELY
    float Size_y_51C;                           // 0x51C  LIKELY
    float Size_z_520;                           // 0x520  LIKELY
    uint16_t *Mot_524;                          // 0x524  VERIFIED
    uint8_t Eff_id_528;                         // 0x528  VERIFIED
    uint8_t Act_ck_529;                         // 0x529  GUESS
    uint32_t Etc_no_52A;                        // 0x52A  LIKELY
    uint8_t _pad_52E[0x2];
};
#pragma pack(pop)
BIO4_SIZE(cEmBar, 0x530);

// Members without a known offset (virtual functions or plain names):
//   __vftable, setNoSuspend
