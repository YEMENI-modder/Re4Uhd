#pragma once
#include "../bio4_types.h"
#include "cUnit.h"

// size: 0x10 (from where derived classes start)
#pragma pack(push, 1)
struct cCtrl : cUnit
{
    uint8_t Id_C;                               // 0xC  VERIFIED  used as uint32_t, no room for it
    uint8_t _pad_D[0x2];
    uint8_t Rno0_F;                             // 0xF  GUESS
};
#pragma pack(pop)
BIO4_SIZE(cCtrl, 0x10);

// Members without a known offset (virtual functions or plain names):
//   __vftable, cUnit_dtor, move, trans
