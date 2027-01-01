// game/cons.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 4 | FO 0x001A4350 .. 0x001A43A0

#include "bio4.h"

// ---- Globals used only by this file ----
int ConsRoomDefault[12] = { 60, 200, 1024, 256, 10, 100, 1300, 300, 655360, 10, 30, 30 }; // EXE VA 0x00BFB044 (1.1.0: 0x00BFC044) VERIFIED
int *pConsCore; // EXE VA 0x00C4D86C (1.1.0: 0x00C510EC) LIKELY
int *pConsRoom; // EXE VA 0x00C4D870 (1.1.0: 0x00C510F0) LIKELY

//======================================================================
// ConsInitRoom
// FO: 0x001A4350 | RVA: 0x001A4F50 | VA: 0x005A4F50 | address: VERIFIED
// 1.1.0 FO: 0x001A4440 | RVA: 0x001A5040 | VA: 0x005A5040 | code: same
// called by: gameRoomInit
//======================================================================
BOOL __cdecl ConsInitRoom(int *adr)
{
  pConsRoom = adr;
  return 1;
}

//======================================================================
// ConsInitCore
// FO: 0x001A4370 | RVA: 0x001A4F70 | VA: 0x005A4F70 | address: VERIFIED
// 1.1.0 FO: 0x001A4460 | RVA: 0x001A5060 | VA: 0x005A5060 | code: same
// called by: nobody found
//======================================================================
BOOL __cdecl ConsInitCore(uint32_t adr)
{
  pConsCore = (int *)adr;
  return 1;
}

//======================================================================
// ConsGetCoreValue_mb
// FO: 0x001A4390 | RVA: 0x001A4F90 | VA: 0x005A4F90 | address: VERIFIED
// 1.1.0 FO: 0x001A4480 | RVA: 0x001A5080 | VA: 0x005A5080 | code: same
// called by: nobody found
//======================================================================
int __cdecl ConsGetCoreValue_mb(uint32_t id)
{
  return id;
}

//======================================================================
// ConsGetRoomValue
// FO: 0x001A43A0 | RVA: 0x001A4FA0 | VA: 0x005A4FA0 | address: VERIFIED
// 1.1.0 FO: 0x001A4490 | RVA: 0x001A5090 | VA: 0x005A5090 | code: same
// called by: gameRoomInit
//======================================================================
int __cdecl ConsGetRoomValue(uint32_t id)
{
  if ( !pConsRoom )
    return ConsRoomDefault[id];
  if ( id < *pConsRoom && ((1 << (id & 0x1F)) & pConsRoom[(id >> 5) + 1]) != 0 )
    return pConsRoom[id + 2 + ((unsigned int)*pConsRoom >> 5)];
  return ConsRoomDefault[id];
}

