#pragma once
#include "../bio4_types.h"
#include "cObjWep.h"

struct cObjAdaAllow;

// size: 0x374 (at least, the real end is not known)
#pragma pack(push, 1)
struct cObjAdaBow : cObjWep
{
    struct cObjAdaAllow *pAllow_370;            // 0x370  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(cObjAdaBow, 0x374);

// Members without a known offset (virtual functions or plain names):
//   __vftable, setHand
