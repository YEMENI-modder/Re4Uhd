#pragma once
#include "../bio4_types.h"
#include "cObj.h"

struct cSat;

// size: 0x388 (at least, the real end is not known)
#pragma pack(push, 1)
struct cObjPillar : cObj
{
    uint32_t Be_flg_32C;                        // 0x32C  GUESS
    float Timer_330;                            // 0x330  GUESS
    uint32_t TmpU32_334;                        // 0x334  VERIFIED
    uint32_t Mot_338;                           // 0x338  VERIFIED
    uint32_t Mot_catch_33C;                     // 0x33C  VERIFIED
    uint32_t Mot_throw_340;                     // 0x340  VERIFIED
    uint32_t Mot_escape_344;                    // 0x344  VERIFIED
    uint32_t Mot_fall_348;                      // 0x348  VERIFIED
    uint32_t Mot_landing_34C;                   // 0x34C  VERIFIED
    uint32_t Mot_pl_escape_350;                 // 0x350  VERIFIED
    uint32_t Seq_pl_escape_354;                 // 0x354  VERIFIED
    Vec St_pos_358;                             // 0x358  VERIFIED
    uint32_t Break_pos_364;                     // 0x364  GUESS
    uint8_t _pad_368[0x8];
    Vec Spd_370;                                // 0x370  VERIFIED
    uint32_t Seid_37C;                          // 0x37C  VERIFIED
    struct cSat *pEat_380;                      // 0x380  LIKELY
    uint8_t Act_ck_384;                         // 0x384  GUESS
    uint8_t _pad_385[0x3];
};
#pragma pack(pop)
BIO4_SIZE(cObjPillar, 0x388);

// Members without a known offset (virtual functions or plain names):
//   __vftable, matUpdate
