#pragma once
#include "../bio4_types.h"
#include "cDmg.h"

// size: 0x2C (at least, the real end is not known)
#pragma pack(push, 1)
struct cDmgCyl : cDmg
{
    Vec m_Pos_18;                               // 0x18  VERIFIED
    float m_Radius_24;                          // 0x24  VERIFIED
    float m_Height_28;                          // 0x28  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(cDmgCyl, 0x2C);

// Members without a known offset (virtual functions or plain names):
//   __vftable
