#pragma once
#include "../bio4_types.h"
#include "cLight.h"

// size: 0x154 (at least, the real end is not known)
#pragma pack(push, 1)
struct cLight02 : cLight
{

};
#pragma pack(pop)
BIO4_SIZE(cLight02, 0x154);

// Members without a known offset (virtual functions or plain names):
//   __vftable
