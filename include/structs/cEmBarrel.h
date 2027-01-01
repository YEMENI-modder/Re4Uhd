#pragma once
#include "../bio4_types.h"
#include "cEm.h"

struct EMINFO_WK;
struct cSat;

// size: 0x49C (at least, the real end is not known)
#pragma pack(push, 1)
struct cEmBarrel : cEm
{
    uint32_t field_408;                         // 0x408  GUESS  type not seen
    float Timer_40C;                            // 0x40C  VERIFIED
    uint8_t _pad_410[0x38];
    struct cSat *pEat_448;                      // 0x448  LIKELY
    uint8_t _pad_44C[0xC];
    int32_t Route_no_458;                       // 0x458  LIKELY
    struct EMINFO_WK *pRoute_45C;               // 0x45C  LIKELY
    Vec Roll_spd_460;                           // 0x460  LIKELY
    float Radius_46C;                           // 0x46C  LIKELY
    uint8_t _pad_470[0x4];
    uint8_t Fire_flag_474;                      // 0x474  GUESS
    uint8_t EffKindId_475;                      // 0x475  LIKELY
    uint8_t _pad_476[0x2];
    uint32_t Seid_478;                          // 0x478  LIKELY
    float Se_wait_47C;                          // 0x47C  VERIFIED
    float Bomb_wait_480;                        // 0x480  VERIFIED
    Vec Bomb_pos_484;                           // 0x484  VERIFIED
    float Bomb_r_490;                           // 0x490  VERIFIED
    uint8_t Eff_id_494;                         // 0x494  VERIFIED
    uint32_t Etc_no_495;                        // 0x495  LIKELY
    uint8_t _pad_499[0x3];
};
#pragma pack(pop)
BIO4_SIZE(cEmBarrel, 0x49C);

// Members without a known offset (virtual functions or plain names):
//   __vftable, setNoSuspend
