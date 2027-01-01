// st6/r617.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 2 | FO 0x0039AC70 .. 0x006FE6A0

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_81E310 = 1.5707964; // weak | EXE VA 0x00C1AAA8 (1.1.0: 0x00C1E310) VERIFIED
int g_R617_work; // weak | EXE VA 0x00C78408 (1.1.0: 0x00C7BC88) VERIFIED
float flt_87BC8C; // weak | EXE VA 0x00C7840C (1.1.0: 0x00C7BC8C) VERIFIED

//======================================================================
// R617Init
// FO: 0x0039AC70 | RVA: 0x0039B870 | VA: 0x0079B870 | address: VERIFIED
// 1.1.0 FO: 0x0039BD90 | RVA: 0x0039C990 | VA: 0x0079C990 | code: same
// address taken by: prologSt6
//======================================================================
void __cdecl R617Init()
{
  g_R617_work = (int)mem_calloc(1u, 0, 0, 1, 0xDu);
}
// 87BC88: using guessed type int g_R617_work;

//======================================================================
// dynInit_flt_87BC8C_plusPi_6FF2A0
// FO: 0x006FE6A0 | RVA: 0x006FF2A0 | VA: 0x00AFF2A0 | address: VERIFIED
// 1.1.0 FO: 0x006FF9F0 | RVA: 0x007005F0 | VA: 0x00B005F0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87BC8C_plusPi_6FF2A0()
{
  flt_87BC8C = flt_81E310 + 3.141592741012573;
}
// 81E310: using guessed type float flt_81E310;
// 87BC8C: using guessed type float flt_87BC8C;

