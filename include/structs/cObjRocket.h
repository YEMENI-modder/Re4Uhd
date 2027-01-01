#pragma once
#include "../bio4_types.h"
#include "cObj.h"

// size: 0x33C (at least, the real end is not known)
#pragma pack(push, 1)
struct cObjRocket : cObj
{
    Vec oldPos_32C;                             // 0x32C  LIKELY
    uint32_t endTimer_338;                      // 0x338  GUESS
};
#pragma pack(pop)
BIO4_SIZE(cObjRocket, 0x33C);

// Members without a known offset (virtual functions or plain names):
//   __vftable, matUpdate, move, setNoSuspend
