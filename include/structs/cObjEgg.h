#pragma once
#include "../bio4_types.h"
#include "cSubWep.h"

// size: 0x3AC (at least, the real end is not known)
#pragma pack(push, 1)
struct cObjEgg : cSubWep
{

};
#pragma pack(pop)
BIO4_SIZE(cObjEgg, 0x3AC);

// Members without a known offset (virtual functions or plain names):
//   __vftable
