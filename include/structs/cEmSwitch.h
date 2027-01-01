#pragma once
#include "../bio4_types.h"
#include "cEm.h"

// size: 0x408 (at least, the real end is not known)
#pragma pack(push, 1)
struct cEmSwitch : cEm
{

};
#pragma pack(pop)
BIO4_SIZE(cEmSwitch, 0x408);

// Members without a known offset (virtual functions or plain names):
//   __vftable, free, matUpdate, setNoSuspend
