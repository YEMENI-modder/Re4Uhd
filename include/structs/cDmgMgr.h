#pragma once
#include "../bio4_types.h"
#include "cManager_cDmg_.h"

// size: 0x1C (at least, the real end is not known)
#pragma pack(push, 1)
struct cDmgMgr : cManager_cDmg_
{

};
#pragma pack(pop)
BIO4_SIZE(cDmgMgr, 0x1C);

// Members without a known offset (virtual functions or plain names):
//   __vftable, destroy, memAlloc, memClear
