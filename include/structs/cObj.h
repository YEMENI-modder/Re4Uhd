#pragma once
#include "../bio4_types.h"
#include "cModel.h"

// size: 0x32C (from where derived classes start)
#pragma pack(push, 1)
struct cObj : cModel
{
    uint32_t m_StatusFlag_324;                  // 0x324  LIKELY  same in re4_tweaks
    int32_t m_BlockNo_328;                      // 0x328  LIKELY
};
#pragma pack(pop)
BIO4_SIZE(cObj, 0x32C);

// Members without a known offset (virtual functions or plain names):
//   __vftable, beginEvent, cUnit_dtor, endEvent, matUpdate, move, setNoSuspend
