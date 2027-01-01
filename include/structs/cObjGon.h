#pragma once
#include "../bio4_types.h"
#include "cObj.h"

struct cObjScr;
struct cSat;

// size: 0x34C (at least, the real end is not known)
#pragma pack(push, 1)
struct cObjGon : cObj
{
    uint8_t r_no_0_32C;                         // 0x32C  GUESS  type not seen
    uint8_t r_no_1_32D;                         // 0x32D  VERIFIED
    uint8_t _pad_32E[0x2];
    struct cSat *pSat_330;                      // 0x330  LIKELY
    uint8_t _pad_334[0x4];
    struct cSat **pEat_338;                     // 0x338  LIKELY
    uint8_t _pad_33C[0x4];
    struct cObjScr *pObjScr_340;                // 0x340  LIKELY
    uint32_t GondolaNo_344;                     // 0x344  VERIFIED
    uint32_t field_348;                         // 0x348  GUESS
};
#pragma pack(pop)
BIO4_SIZE(cObjGon, 0x34C);

// Members without a known offset (virtual functions or plain names):
//   __vftable, setNoSuspend
