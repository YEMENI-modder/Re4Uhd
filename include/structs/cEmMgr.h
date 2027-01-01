#pragma once
#include "../bio4_types.h"
#include "cManager_cEm_.h"

// size: 0x20 (as tested by re4_tweaks)
#pragma pack(push, 1)
struct cEmMgr : cManager_cEm_
{
    uint32_t m_nMaxActiveWork_1C;               // 0x1C  LIKELY  same in re4_tweaks
};
#pragma pack(pop)
BIO4_SIZE(cEmMgr, 0x20);

// Members without a known offset (virtual functions or plain names):
//   __vftable, construct, memClear, memFree, move
