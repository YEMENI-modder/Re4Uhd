#pragma once
#include "../bio4_types.h"
#include "cObj.h"

struct cSat;

// size: 0x37C (at least, the real end is not known)
#pragma pack(push, 1)
struct cObjTrolley : cObj
{
    uint32_t Be_flg_32C;                        // 0x32C  GUESS
    uint32_t Timer_330;                         // 0x330  GUESS
    uint16_t *Mot_tbl_334;                      // 0x334  VERIFIED
    uint32_t unk_338;                           // 0x338  MACHINE  no name in the listing
    uint8_t _pad_33C[0x1C];
    struct cSat *pSat_358;                      // 0x358  LIKELY
    uint8_t _pad_35C[0x8];
    struct cSat *pEat_364;                      // 0x364  LIKELY
    uint8_t _pad_368[0x10];
    uint8_t Ride_pl_378;                        // 0x378  GUESS
    uint8_t _pad_379[0x3];
};
#pragma pack(pop)
BIO4_SIZE(cObjTrolley, 0x37C);

// Members without a known offset (virtual functions or plain names):
//   __vftable, matUpdate
