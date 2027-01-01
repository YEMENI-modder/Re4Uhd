#pragma once
#include "../bio4_types.h"
#include "cObjWep.h"

struct cObjRocket;

// size: 0x394 (at least, the real end is not known)
#pragma pack(push, 1)
struct cObjLauncher : cObjWep
{
    uint32_t flg_370;                           // 0x370  GUESS
    Vec lpos_374;                               // 0x374  VERIFIED
    Vec hpos_380;                               // 0x380  VERIFIED
    struct cObjRocket *pRocket_38C;             // 0x38C  VERIFIED
    uint32_t field_390;                         // 0x390  GUESS
};
#pragma pack(pop)
BIO4_SIZE(cObjLauncher, 0x394);

// Members without a known offset (virtual functions or plain names):
//   __vftable, setHand
