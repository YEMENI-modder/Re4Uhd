#pragma once
#include "../bio4_types.h"
#include "cObj.h"

struct cEm;

// size: 0x34C (at least, the real end is not known)
#pragma pack(push, 1)
struct cObjObaModel : cObj
{
    uint8_t _pad_32C[0xC];
    Vec Offset_338;                             // 0x338  LIKELY
    uint32_t Parts_no_344;                      // 0x344  LIKELY
    struct cEm *pEm_348;                        // 0x348  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(cObjObaModel, 0x34C);

// Members without a known offset (virtual functions or plain names):
//   __vftable, matUpdate, move
