#pragma once
#include "../bio4_types.h"
#include "cObj.h"

struct cEm;

// size: 0x350 (at least, the real end is not known)
#pragma pack(push, 1)
struct cObj26 : cObj
{
    uint8_t _pad_32C[0x8];
    struct cEm *pEm_334;                        // 0x334  VERIFIED
    uint32_t Se_wait_338;                       // 0x338  GUESS  type not seen
    uint32_t Seid_33C;                          // 0x33C  GUESS  type not seen
    uint32_t Lost_wait_340;                     // 0x340  GUESS  type not seen
    Vec Scale_344;                              // 0x344  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(cObj26, 0x350);

// Members without a known offset (virtual functions or plain names):
//   __vftable
