#pragma once
#include "../bio4_types.h"
#include "cDmg.h"

// size: 0x4C (at least, the real end is not known)
#pragma pack(push, 1)
struct cDmgP4 : cDmg
{
    Vec m_Pos_18[4];                            // 0x18  VERIFIED
    float m_Height_48;                          // 0x48  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(cDmgP4, 0x4C);

// Members without a known offset (virtual functions or plain names):
//   __vftable
