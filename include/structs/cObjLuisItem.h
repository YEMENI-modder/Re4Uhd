#pragma once
#include "../bio4_types.h"
#include "cObj.h"

// size: 0x348 (at least, the real end is not known)
#pragma pack(push, 1)
struct cObjLuisItem : cObj
{
    uint32_t timer_32C;                         // 0x32C  GUESS
    Vec v_330;                                  // 0x330  VERIFIED
    Vec a_33C;                                  // 0x33C  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(cObjLuisItem, 0x348);

// Members without a known offset (virtual functions or plain names):
//   __vftable, matUpdate
