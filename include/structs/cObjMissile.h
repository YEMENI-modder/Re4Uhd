#pragma once
#include "../bio4_types.h"
#include "cObj.h"

struct cEm;
struct cEmHit;

// size: 0x364 (at least, the real end is not known)
#pragma pack(push, 1)
struct cObjMissile : cObj
{
    uint8_t _pad_32C[0x4];
    float Timer_330;                            // 0x330  VERIFIED
    float Timer2_334;                           // 0x334  VERIFIED
    struct cEm *pEm_oya_338;                    // 0x338  VERIFIED
    uint32_t oya_parts_33C;                     // 0x33C  VERIFIED
    uint32_t scale_mode_340;                    // 0x340  VERIFIED
    Vec Target_344;                             // 0x344  VERIFIED
    struct cEmHit *pHit_350;                    // 0x350  VERIFIED
    uint8_t Target_ok_354;                      // 0x354  GUESS
    uint8_t _pad_355[0x3];
    Vec Spd_358;                                // 0x358  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(cObjMissile, 0x364);

// Members without a known offset (virtual functions or plain names):
//   __vftable, matUpdate
