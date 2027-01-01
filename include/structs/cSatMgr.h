#pragma once
#include "../bio4_types.h"
#include "cManager_cSat_.h"

// size: 0x20 (at least, the real end is not known)
#pragma pack(push, 1)
struct cSatMgr : cManager_cSat_
{
    int32_t type_1C;                            // 0x1C  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(cSatMgr, 0x20);

// Members without a known offset (virtual functions or plain names):
//   __vftable, memClear, memFree
