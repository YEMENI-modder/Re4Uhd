#pragma once
#include "../bio4_types.h"
#include "cObjWep.h"

// size: 0x384 (at least, the real end is not known)
#pragma pack(push, 1)
struct cObjLaser : cObjWep
{
    uint32_t field_370;                         // 0x370  VERIFIED
    float LaserBeforeTimerNow_374;              // 0x374  VERIFIED
    int32_t LaserBeforeTimerMax_378;            // 0x378  VERIFIED
    float LaserChargeTimerNow_37C;              // 0x37C  VERIFIED
    uint32_t LaserChargeTimerMax_380;           // 0x380  GUESS  type not seen
};
#pragma pack(pop)
BIO4_SIZE(cObjLaser, 0x384);

// Members without a known offset (virtual functions or plain names):
//   __vftable
