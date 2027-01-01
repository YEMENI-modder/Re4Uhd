// st6/r60f.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 2 | FO 0x0039A930 .. 0x006FE5A0

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_81E1F0 = 1.5707964; // weak | EXE VA 0x00C1A988 (1.1.0: 0x00C1E1F0) VERIFIED
int g_R60f_work; // weak | EXE VA 0x00C783A8 (1.1.0: 0x00C7BC28) VERIFIED
float flt_87BC2C; // weak | EXE VA 0x00C783AC (1.1.0: 0x00C7BC2C) VERIFIED

//======================================================================
// R60fInit
// FO: 0x0039A930 | RVA: 0x0039B530 | VA: 0x0079B530 | address: VERIFIED
// 1.1.0 FO: 0x0039BA50 | RVA: 0x0039C650 | VA: 0x0079C650 | code: same
// address taken by: prologSt6
//======================================================================
void __cdecl R60fInit()
{
  g_R60f_work = (int)mem_calloc(1u, 0, 0, 1, 0xDu);
}
// 87BC28: using guessed type int g_R60f_work;

//======================================================================
// dynInit_flt_87BC2C_plusPi_6FF1A0
// FO: 0x006FE5A0 | RVA: 0x006FF1A0 | VA: 0x00AFF1A0 | address: VERIFIED
// 1.1.0 FO: 0x006FF8F0 | RVA: 0x007004F0 | VA: 0x00B004F0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87BC2C_plusPi_6FF1A0()
{
  flt_87BC2C = flt_81E1F0 + 3.141592741012573;
}
// 81E1F0: using guessed type float flt_81E1F0;
// 87BC2C: using guessed type float flt_87BC2C;

