#pragma once
#include "../bio4_types.h"
#include "cManager_cMap_.h"

// size: 0x1C (at least, the real end is not known)
#pragma pack(push, 1)
struct cMapMgr : cManager_cMap_
{

};
#pragma pack(pop)
BIO4_SIZE(cMapMgr, 0x1C);

// Members without a known offset (virtual functions or plain names):
//   __vftable, construct, memAlloc, memClear
