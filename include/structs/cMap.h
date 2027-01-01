#pragma once
#include "../bio4_types.h"
#include "cModel.h"

// size: 0x328 (at least, the real end is not known)
#pragma pack(push, 1)
struct cMap : cModel
{
    uint8_t part_324;                           // 0x324  LIKELY
    uint8_t _pad_325[0x3];
};
#pragma pack(pop)
BIO4_SIZE(cMap, 0x328);

// Members without a known offset (virtual functions or plain names):
//   __vftable, cUnit_dtor, matUpdate
