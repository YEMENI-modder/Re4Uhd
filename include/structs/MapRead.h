#pragma once
#include "../bio4_types.h"
#include "SWidget.h"

// size: 0x10 (at least, the real end is not known)
#pragma pack(push, 1)
struct MapRead : SWidget
{

};
#pragma pack(pop)
BIO4_SIZE(MapRead, 0x10);

// Members without a known offset (virtual functions or plain names):
//   __vftable, dtor, move, quit
