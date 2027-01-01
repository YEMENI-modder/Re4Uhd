#pragma once
#include "../bio4_types.h"
#include "cEm.h"
#include "YARARE_INFO.h"

struct cSat;

// size: 0xDFC (at least, the real end is not known)
#pragma pack(push, 1)
struct cEmRack : cEm
{
    uint32_t Be_flg_408;                        // 0x408  GUESS  type not seen
    float Timer_40C;                            // 0x40C  VERIFIED
    float TmpF_410;                             // 0x410  VERIFIED
    float Size_x_414;                           // 0x414  LIKELY
    float Size_y_418;                           // 0x418  LIKELY
    float Size_z_41C;                           // 0x41C  LIKELY
    struct YARARE_INFO YarareTbl_420[4];        // 0x420  LIKELY
    float Rack_hp_4F0;                          // 0x4F0  LIKELY
    uint32_t pSat_4F4;                          // 0x4F4  GUESS  type not seen
    struct cSat *pEatUnder_4F8;                 // 0x4F8  VERIFIED
    struct cSat *pEatCenter_4FC;                // 0x4FC  VERIFIED
    struct cSat *pEatTop_500;                   // 0x500  VERIFIED
    uint8_t Eff_id_504;                         // 0x504  VERIFIED
    uint8_t Etc_no_505;                         // 0x505  VERIFIED
    uint8_t _pad_506[0x882];
    Mtx baseMat_D88;                            // 0xD88  VERIFIED
    Mtx baseInvMat_DB8;                         // 0xDB8  VERIFIED
    float rangeNorth_DE8;                       // 0xDE8  VERIFIED
    float rangeEast_DEC;                        // 0xDEC  VERIFIED
    float rangeSouth_DF0;                       // 0xDF0  VERIFIED
    float rangeWest_DF4;                        // 0xDF4  VERIFIED
    uint8_t dirFlag_DF8;                        // 0xDF8  GUESS
    uint8_t _pad_DF9[0x3];
};
#pragma pack(pop)
BIO4_SIZE(cEmRack, 0xDFC);

// Members without a known offset (virtual functions or plain names):
//   __vftable, matUpdate, setNoSuspend
