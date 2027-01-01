// st6/r607.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 2 | FO 0x0039A7B0 .. 0x006FE4A0

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_81E0D0 = 1.5707964; // weak | EXE VA 0x00C1A868 (1.1.0: 0x00C1E0D0) VERIFIED
int g_R607_work; // weak | EXE VA 0x00C78348 (1.1.0: 0x00C7BBC8) VERIFIED
float flt_87BBCC; // weak | EXE VA 0x00C7834C (1.1.0: 0x00C7BBCC) VERIFIED

//======================================================================
// R607Init
// FO: 0x0039A7B0 | RVA: 0x0039B3B0 | VA: 0x0079B3B0 | address: VERIFIED
// 1.1.0 FO: 0x0039B8D0 | RVA: 0x0039C4D0 | VA: 0x0079C4D0 | code: same
// address taken by: prologSt6
//======================================================================
void __cdecl R607Init()
{
  g_R607_work = (int)mem_calloc(1u, 0, 0, 1, 0xDu);
}
// 87BBC8: using guessed type int g_R607_work;

//======================================================================
// dynInit_flt_87BBCC_plusPi_6FF0A0
// FO: 0x006FE4A0 | RVA: 0x006FF0A0 | VA: 0x00AFF0A0 | address: VERIFIED
// 1.1.0 FO: 0x006FF7F0 | RVA: 0x007003F0 | VA: 0x00B003F0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87BBCC_plusPi_6FF0A0()
{
  flt_87BBCC = flt_81E0D0 + 3.141592741012573;
}
// 81E0D0: using guessed type float flt_81E0D0;
// 87BBCC: using guessed type float flt_87BBCC;

