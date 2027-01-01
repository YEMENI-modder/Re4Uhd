// st6/r61d.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 2 | FO 0x0039AD90 .. 0x006FE760

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_81E3E8 = 1.5707964; // weak | EXE VA 0x00C1AB80 (1.1.0: 0x00C1E3E8) VERIFIED
int g_R61d_work; // weak | EXE VA 0x00C78450 (1.1.0: 0x00C7BCD0) VERIFIED
float flt_87BCD4; // weak | EXE VA 0x00C78454 (1.1.0: 0x00C7BCD4) VERIFIED

//======================================================================
// R61dInit
// FO: 0x0039AD90 | RVA: 0x0039B990 | VA: 0x0079B990 | address: VERIFIED
// 1.1.0 FO: 0x0039BEB0 | RVA: 0x0039CAB0 | VA: 0x0079CAB0 | code: same
// address taken by: prologSt6
//======================================================================
void __cdecl R61dInit()
{
  g_R61d_work = (int)mem_calloc(1u, 0, 0, 1, 0xDu);
}
// 87BCD0: using guessed type int g_R61d_work;

//======================================================================
// dynInit_flt_87BCD4_plusPi_6FF360
// FO: 0x006FE760 | RVA: 0x006FF360 | VA: 0x00AFF360 | address: VERIFIED
// 1.1.0 FO: 0x006FFAB0 | RVA: 0x007006B0 | VA: 0x00B006B0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87BCD4_plusPi_6FF360()
{
  flt_87BCD4 = flt_81E3E8 + 3.141592741012573;
}
// 81E3E8: using guessed type float flt_81E3E8;
// 87BCD4: using guessed type float flt_87BCD4;

