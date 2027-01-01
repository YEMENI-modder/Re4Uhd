#pragma once
#include "../bio4_types.h"
#include "cCamera.h"

// size: 0xFC (at least, the real end is not known)
#pragma pack(push, 1)
struct CameraPushObject : cCamera
{

};
#pragma pack(pop)
BIO4_SIZE(CameraPushObject, 0xFC);

// Members without a known offset (virtual functions or plain names):
//   __vftable
