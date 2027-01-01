#pragma once
#include "../bio4_types.h"
#include "cSubChar.h"

// size: 0x85C (at least, the real end is not known)
#pragma pack(push, 1)
struct cSubAshley : cSubChar
{

};
#pragma pack(pop)
BIO4_SIZE(cSubAshley, 0x85C);

// Members without a known offset (virtual functions or plain names):
//   __vftable, modelSet, setHand
