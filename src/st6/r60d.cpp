// st6/r60d.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 2 | FO 0x0039A8D0 .. 0x006FE560

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_81E1A8 = 1.5707964; // weak | EXE VA 0x00C1A940 (1.1.0: 0x00C1E1A8) VERIFIED
int g_R60d_work; // weak | EXE VA 0x00C78390 (1.1.0: 0x00C7BC10) VERIFIED
float flt_87BC14; // weak | EXE VA 0x00C78394 (1.1.0: 0x00C7BC14) VERIFIED

//======================================================================
// R60dInit
// FO: 0x0039A8D0 | RVA: 0x0039B4D0 | VA: 0x0079B4D0 | address: VERIFIED
// 1.1.0 FO: 0x0039B9F0 | RVA: 0x0039C5F0 | VA: 0x0079C5F0 | code: same
// address taken by: prologSt6
//======================================================================
void __cdecl R60dInit()
{
  g_R60d_work = (int)mem_calloc(1u, 0, 0, 1, 0xDu);
}
// 87BC10: using guessed type int g_R60d_work;

//======================================================================
// dynInit_flt_87BC14_plusPi_6FF160
// FO: 0x006FE560 | RVA: 0x006FF160 | VA: 0x00AFF160 | address: VERIFIED
// 1.1.0 FO: 0x006FF8B0 | RVA: 0x007004B0 | VA: 0x00B004B0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87BC14_plusPi_6FF160()
{
  flt_87BC14 = flt_81E1A8 + 3.141592741012573;
}
// 81E1A8: using guessed type float flt_81E1A8;
// 87BC14: using guessed type float flt_87BC14;

