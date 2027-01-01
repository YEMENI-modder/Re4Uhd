#pragma once
#include "../bio4_types.h"
#include "cEm.h"
#include "CLOTH_INFO.h"

struct cCoord;
struct cEm;
struct cObjChain;

// size: 0x5A4 (at least, the real end is not known)
#pragma pack(push, 1)
struct cPl0f : cEm
{
    uint32_t Be_flg_408;                        // 0x408  VERIFIED
    float Timer_40C;                            // 0x40C  VERIFIED
    float Timer2_410;                           // 0x410  VERIFIED
    float Timer3_414;                           // 0x414  VERIFIED
    struct cEm *pBoss_418;                      // 0x418  VERIFIED
    Vec Vib_spd_41C;                            // 0x41C  VERIFIED
    Vec Vib_rot_428;                            // 0x428  VERIFIED
    uint8_t _pad_434[0x10];
    float Tiller_rot_444;                       // 0x444  LIKELY
    float Roll_sin_448;                         // 0x448  VERIFIED
    float Bank_sin_44C;                         // 0x44C  VERIFIED
    float Roll_rot_450;                         // 0x450  VERIFIED
    float Bank_rot_454;                         // 0x454  VERIFIED
    float Vib_sin_458;                          // 0x458  GUESS
    float Boat_spd_45C;                         // 0x45C  VERIFIED
    float Boat_dir_460;                         // 0x460  LIKELY
    float Boat_rot_464;                         // 0x464  LIKELY
    float Sailing_timer_468;                    // 0x468  VERIFIED
    float Ripple_wait_46C;                      // 0x46C  VERIFIED
    uint32_t Seid_engine_470;                   // 0x470  VERIFIED
    uint8_t EffKindId_474;                      // 0x474  VERIFIED
    uint8_t First_camck_475;                    // 0x475  GUESS
    uint8_t Boss_chase_476;                     // 0x476  GUESS
    uint8_t Cursor_type_477;                    // 0x477  GUESS
    Vec Boss_pos_478[10];                       // 0x478  LIKELY
    uint32_t Boss_pos_no_4F0;                   // 0x4F0  VERIFIED
    uint32_t Tiller_4F4;                        // 0x4F4  VERIFIED
    Vec Getoff_pos_4F8;                         // 0x4F8  VERIFIED
    float Getoff_dir_504;                       // 0x504  GUESS
    struct CLOTH_INFO Cloth_508;                // 0x508  VERIFIED
    struct cObjChain *pRope_568;                // 0x568  VERIFIED
    struct cCoord *pAnchor_56C;                 // 0x56C  VERIFIED
    uint32_t Boat_ctrl_570;                     // 0x570  GUESS  type not seen
    uint8_t _pad_574[0x24];
    uint32_t unk_598;                           // 0x598  MACHINE  no name in the listing
    uint32_t unk_59C;                           // 0x59C  MACHINE  no name in the listing
    uint32_t unk_5A0;                           // 0x5A0  MACHINE  no name in the listing
};
#pragma pack(pop)
BIO4_SIZE(cPl0f, 0x5A4);

// Members without a known offset (virtual functions or plain names):
//   __vftable, setPos
