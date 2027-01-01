#pragma once
#include "../bio4_types.h"
#include "cEm.h"

struct cEm;

// size: 0x478 (at least, the real end is not known)
#pragma pack(push, 1)
struct cEmMine : cEm
{
    uint32_t Be_flg_408;                        // 0x408  GUESS  type not seen
    float Timer_40C;                            // 0x40C  VERIFIED
    uint32_t Timer2_410;                        // 0x410  GUESS
    struct cEm *pEm_oya_414;                    // 0x414  VERIFIED
    uint32_t pEm_old_418;                       // 0x418  GUESS
    struct cEm *pEm_homing_41C;                 // 0x41C  LIKELY
    uint32_t oya_parts_420;                     // 0x420  VERIFIED
    float Bomb_wait_424;                        // 0x424  VERIFIED
    float Fall_spd_428;                         // 0x428  VERIFIED  used as Vec, no room for it; also Homing_wait_428
    Vec Spd_42C;                                // 0x42C  VERIFIED
    float unk_438;                              // 0x438  MACHINE  no name in the listing
    float unk_43C;                              // 0x43C  MACHINE  no name in the listing
    float unk_440;                              // 0x440  MACHINE  no name in the listing
    float unk_444;                              // 0x444  MACHINE  no name in the listing
    float unk_448;                              // 0x448  MACHINE  no name in the listing
    float unk_44C;                              // 0x44C  MACHINE  no name in the listing
    float unk_450;                              // 0x450  MACHINE  no name in the listing
    float unk_454;                              // 0x454  MACHINE  no name in the listing
    float unk_458;                              // 0x458  MACHINE  no name in the listing
    float Gravity_45C;                          // 0x45C  VERIFIED
    Vec Norm_460;                               // 0x460  LIKELY
    uint8_t Norm_ck_46C;                        // 0x46C  GUESS
    uint8_t Lv_46D;                             // 0x46D  GUESS  type not seen
    uint8_t Water_ck_46E;                       // 0x46E  GUESS
    uint8_t Bomb_eff_46F;                       // 0x46F  GUESS  type not seen
    uint8_t Bomb_est_470;                       // 0x470  LIKELY  enum EST_ID
    uint8_t Bomb_seid_471;                      // 0x471  GUESS  used as uint16_t, no room for it
    uint8_t Bomb_seno_472;                      // 0x472  GUESS  used as uint16_t, no room for it
    uint8_t EffKindId_473;                      // 0x473  VERIFIED
    uint32_t flags_474;                         // 0x474  GUESS  type not seen
};
#pragma pack(pop)
BIO4_SIZE(cEmMine, 0x478);

// Members without a known offset (virtual functions or plain names):
//   __vftable
