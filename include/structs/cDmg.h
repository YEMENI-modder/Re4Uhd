#pragma once
#include "../bio4_types.h"
#include "cUnit.h"

// size: 0x18 (from where derived classes start)
#pragma pack(push, 1)
struct cDmg : cUnit
{
    uint32_t m_Id_C;                            // 0xC  VERIFIED  enum DMG_ID
    uint32_t m_Type_10;                         // 0x10  VERIFIED  enum DMG_TYPE
    uint32_t m_Time_14;                         // 0x14  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(cDmg, 0x18);

// Members without a known offset (virtual functions or plain names):
//   __vftable, cUnit_dtor, hitCheck
