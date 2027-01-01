#pragma once
#include "../bio4_types.h"
#include "cManager_cModelInfo_.h"

// size: 0x1C (at least, the real end is not known)
#pragma pack(push, 1)
struct cModInfoMgr : cManager_cModelInfo_
{

};
#pragma pack(pop)
BIO4_SIZE(cModInfoMgr, 0x1C);

// Members without a known offset (virtual functions or plain names):
//   __vftable, memAlloc, memClear, memFree
