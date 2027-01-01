#pragma once
#include "../bio4_types.h"
#include "cEsp.h"

// size: 0x110 (at least, the real end is not known)
#pragma pack(push, 1)
struct cEsp44 : cEsp
{

};
#pragma pack(pop)
BIO4_SIZE(cEsp44, 0x110);

// Members without a known offset (virtual functions or plain names):
//   __vftable, m_Free
