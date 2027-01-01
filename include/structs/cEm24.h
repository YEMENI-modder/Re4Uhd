#pragma once
#include "../bio4_types.h"
#include "cEm.h"
#include "YARARE_INFO.h"

// size: 0x6B8 (at least, the real end is not known)
#pragma pack(push, 1)
struct cEm24 : cEm
{
    uint32_t Be_flg_408;                        // 0x408  GUESS
    float Timer_40C;                            // 0x40C  VERIFIED
    float Timer2_410;                           // 0x410  VERIFIED
    uint8_t _pad_414[0x14];
    uint8_t TmpU32_428;                         // 0x428  LIKELY
    uint8_t _pad_429[0xF];
    struct YARARE_INFO YarareTbl_438[10];       // 0x438  LIKELY
    Vec Spd_640;                                // 0x640  LIKELY
    uint8_t _pad_64C[0x50];
    Vec Floor_ang_69C;                          // 0x69C  VERIFIED
    float Target_dir_6A8;                       // 0x6A8  VERIFIED
    float HoseiCnt_6AC;                         // 0x6AC  VERIFIED
    float Water_eff_wait_6B0;                   // 0x6B0  LIKELY
    uint32_t Atk_ck_6B4;                        // 0x6B4  GUESS  type not seen
};
#pragma pack(pop)
BIO4_SIZE(cEm24, 0x6B8);

// Members without a known offset (virtual functions or plain names):
//   __vftable
