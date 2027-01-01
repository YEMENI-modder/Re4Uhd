#pragma once
#include "../bio4_types.h"
#include "cPlayer.h"

// size: 0x814 (at least, the real end is not known)
#pragma pack(push, 1)
struct cPlWesker : cPlayer
{

};
#pragma pack(pop)
BIO4_SIZE(cPlWesker, 0x814);

// Members without a known offset (virtual functions or plain names):
//   __vftable, setFace, setLeftHand, setRightHand
