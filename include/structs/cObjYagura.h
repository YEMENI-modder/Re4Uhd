#pragma once
#include "../bio4_types.h"
#include "cObj.h"

// size: 0x350 (at least, the real end is not known)
#pragma pack(push, 1)
struct cObjYagura : cObj
{
    uint8_t _pad_32C[0x20];
    uint16_t *Mot_vib_34C;                      // 0x34C  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(cObjYagura, 0x350);

// Members without a known offset (virtual functions or plain names):
//   __vftable, matUpdate
