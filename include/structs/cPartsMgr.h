#pragma once
#include "../bio4_types.h"
#include "cManager_cParts_.h"

// size: 0x1C (at least, the real end is not known)
#pragma pack(push, 1)
struct cPartsMgr : cManager_cParts_
{

};
#pragma pack(pop)
BIO4_SIZE(cPartsMgr, 0x1C);

// Members without a known offset (virtual functions or plain names):
//   __vftable, memAlloc, memClear, memFree
