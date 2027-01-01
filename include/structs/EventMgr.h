#pragma once
#include "../bio4_types.h"
#include "cManager_Event_.h"
#include "DatTbl.h"

// size: 0x158 (as tested by re4_tweaks)
#pragma pack(push, 1)
struct EventMgr : cManager_Event_
{
    char NowExeEvtName_1C[48];                  // 0x1C  LIKELY
    uint32_t ReadWkTbl_4C[8];                   // 0x4C  GUESS  type not seen
    char *NameTmp_6C;                           // 0x6C  LIKELY
    uint8_t _pad_70[0x1C];
    uint32_t pUnit_8C[40];                      // 0x8C  GUESS  type not seen
    uint32_t EmWindowFcvTbl_12C[3];             // 0x12C  LIKELY
    struct DatTbl EvdTbl_138;                   // 0x138  VERIFIED
    struct DatTbl BinTbl_140;                   // 0x140  VERIFIED
    struct DatTbl FuncTbl_148;                  // 0x148  VERIFIED
    struct DatTbl ReadTbl_150;                  // 0x150  VERIFIED
};
#pragma pack(pop)
BIO4_SIZE(EventMgr, 0x158);

// Members without a known offset (virtual functions or plain names):
//   __vftable, destroy, memAlloc, memClear
