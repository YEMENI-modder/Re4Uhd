// st6/r61e.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 2 | FO 0x0039ADC0 .. 0x006FE780

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_81E40C = 1.5707964; // weak | EXE VA 0x00C1ABA4 (1.1.0: 0x00C1E40C) VERIFIED
int g_R61e_work; // weak | EXE VA 0x00C7845C (1.1.0: 0x00C7BCDC) VERIFIED
float flt_87BCE0; // weak | EXE VA 0x00C78460 (1.1.0: 0x00C7BCE0) VERIFIED

//======================================================================
// R61eInit
// FO: 0x0039ADC0 | RVA: 0x0039B9C0 | VA: 0x0079B9C0 | address: VERIFIED
// 1.1.0 FO: 0x0039BEE0 | RVA: 0x0039CAE0 | VA: 0x0079CAE0 | code: same
// address taken by: prologSt6
//======================================================================
void __cdecl R61eInit()
{
  g_R61e_work = (int)mem_calloc(1u, 0, 0, 1, 0xDu);
}
// 87BCDC: using guessed type int g_R61e_work;

//======================================================================
// dynInit_flt_87BCE0_plusPi_6FF380
// FO: 0x006FE780 | RVA: 0x006FF380 | VA: 0x00AFF380 | address: VERIFIED
// 1.1.0 FO: 0x006FFAD0 | RVA: 0x007006D0 | VA: 0x00B006D0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87BCE0_plusPi_6FF380()
{
  flt_87BCE0 = flt_81E40C + 3.141592741012573;
}
// 81E40C: using guessed type float flt_81E40C;
// 87BCE0: using guessed type float flt_87BCE0;

