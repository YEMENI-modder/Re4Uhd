#pragma once
#include "../bio4_types.h"
#include "cSatMgr.h"

// size: 0x244 (at least, the real end is not known)
#pragma pack(push, 1)
struct cEatMgr : cSatMgr
{
    uint32_t effInfo_20[136];                   // 0x20  GUESS  type not seen
    uint32_t effInfoState_240;                  // 0x240  GUESS  type not seen
};
#pragma pack(pop)
BIO4_SIZE(cEatMgr, 0x244);

// Members without a known offset (virtual functions or plain names):
//   __vftable, memClear, memFree
