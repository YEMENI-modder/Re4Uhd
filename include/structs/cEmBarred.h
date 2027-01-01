#pragma once
#include "../bio4_types.h"
#include "cEm.h"
#include "YARARE_INFO.h"

struct cSat;

// size: 0x65C (at least, the real end is not known)
#pragma pack(push, 1)
struct cEmBarred : cEm
{
    uint32_t be_flag_408;                       // 0x408  GUESS
    float Timer_40C;                            // 0x40C  VERIFIED
    float TmpF_410;                             // 0x410  GUESS
    struct YARARE_INFO YarareTbl_414[10];       // 0x414  LIKELY
    Vec St_pos_61C;                             // 0x61C  VERIFIED
    float Height_628;                           // 0x628  GUESS
    uint32_t Width_62C;                         // 0x62C  GUESS  type not seen
    struct cSat *pEat_630;                      // 0x630  VERIFIED
    struct cSat *pEatFrame_634;                 // 0x634  VERIFIED
    uint8_t _pad_638[0xC];
    uint32_t Status_644;                        // 0x644  GUESS
    uint32_t Open_flag_648;                     // 0x648  GUESS
    uint32_t Seid_64C;                          // 0x64C  VERIFIED
    struct cEmBarred *pBarred_650;              // 0x650  VERIFIED
    uint8_t Lock_mode_654;                      // 0x654  VERIFIED
    uint8_t Eff_id_655;                         // 0x655  VERIFIED
    uint32_t Etc_no_656;                        // 0x656  LIKELY
    uint8_t _pad_65A[0x2];
};
#pragma pack(pop)
BIO4_SIZE(cEmBarred, 0x65C);

// Members without a known offset (virtual functions or plain names):
//   __vftable, matUpdate, setNoSuspend
