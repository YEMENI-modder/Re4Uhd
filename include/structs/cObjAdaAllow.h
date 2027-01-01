#pragma once
#include "../bio4_types.h"
#include "cObjWep.h"

// size: 0x370 (at least, the real end is not known)
#pragma pack(push, 1)
struct cObjAdaAllow : cObjWep
{

};
#pragma pack(pop)
BIO4_SIZE(cObjAdaAllow, 0x370);

// Members without a known offset (virtual functions or plain names):
//   __vftable
