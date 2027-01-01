#pragma once
#include "../bio4_types.h"
#include "cPlayer.h"

// size: 0x838 (at least, the real end is not known)
#pragma pack(push, 1)
struct cPlAshley : cPlayer
{
    Vec posBustR_814;                           // 0x814  VERIFIED
    Vec posBustL_820;                           // 0x820  VERIFIED
    Vec posScarf_82C;                           // 0x82C  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(cPlAshley, 0x838);

// Members without a known offset (virtual functions or plain names):
//   __vftable, setFace, setLeftHand, setRightHand
