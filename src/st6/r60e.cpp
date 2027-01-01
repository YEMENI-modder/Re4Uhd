// st6/r60e.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 2 | FO 0x0039A900 .. 0x006FE580

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_81E1CC = 1.5707964; // weak | EXE VA 0x00C1A964 (1.1.0: 0x00C1E1CC) VERIFIED
int g_R60e_work; // weak | EXE VA 0x00C7839C (1.1.0: 0x00C7BC1C) VERIFIED
float flt_87BC20; // weak | EXE VA 0x00C783A0 (1.1.0: 0x00C7BC20) VERIFIED

//======================================================================
// R60eInit
// FO: 0x0039A900 | RVA: 0x0039B500 | VA: 0x0079B500 | address: VERIFIED
// 1.1.0 FO: 0x0039BA20 | RVA: 0x0039C620 | VA: 0x0079C620 | code: same
// address taken by: prologSt6
//======================================================================
void __cdecl R60eInit()
{
  g_R60e_work = (int)mem_calloc(1u, 0, 0, 1, 0xDu);
}
// 87BC1C: using guessed type int g_R60e_work;

//======================================================================
// dynInit_flt_87BC20_plusPi_6FF180
// FO: 0x006FE580 | RVA: 0x006FF180 | VA: 0x00AFF180 | address: VERIFIED
// 1.1.0 FO: 0x006FF8D0 | RVA: 0x007004D0 | VA: 0x00B004D0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87BC20_plusPi_6FF180()
{
  flt_87BC20 = flt_81E1CC + 3.141592741012573;
}
// 81E1CC: using guessed type float flt_81E1CC;
// 87BC20: using guessed type float flt_87BC20;

