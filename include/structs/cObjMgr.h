#pragma once
#include "../bio4_types.h"
#include "cManager_cObj_.h"

// size: 0x20 (as tested by re4_tweaks)
#pragma pack(push, 1)
struct cObjMgr : cManager_cObj_
{
    uint32_t Guid_1C;                           // 0x1C  GUESS
};
#pragma pack(pop)
BIO4_SIZE(cObjMgr, 0x20);

// Members without a known offset (virtual functions or plain names):
//   __vftable, destroy, memClear, memFree, move
