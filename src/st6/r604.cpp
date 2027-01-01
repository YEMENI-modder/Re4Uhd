// st6/r604.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 2 | FO 0x0039A720 .. 0x006FE440

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_81E064 = 1.5707964; // weak | EXE VA 0x00C1A7FC (1.1.0: 0x00C1E064) VERIFIED
int g_R604_work; // weak | EXE VA 0x00C78324 (1.1.0: 0x00C7BBA4) VERIFIED
float flt_87BBA8; // weak | EXE VA 0x00C78328 (1.1.0: 0x00C7BBA8) VERIFIED

//======================================================================
// R604Init
// FO: 0x0039A720 | RVA: 0x0039B320 | VA: 0x0079B320 | address: VERIFIED
// 1.1.0 FO: 0x0039B840 | RVA: 0x0039C440 | VA: 0x0079C440 | code: same
// address taken by: prologSt6
//======================================================================
void __cdecl R604Init()
{
  g_R604_work = (int)mem_calloc(1u, 0, 0, 1, 0xDu);
}
// 87BBA4: using guessed type int g_R604_work;

//======================================================================
// dynInit_flt_87BBA8_plusPi_6FF040
// FO: 0x006FE440 | RVA: 0x006FF040 | VA: 0x00AFF040 | address: VERIFIED
// 1.1.0 FO: 0x006FF790 | RVA: 0x00700390 | VA: 0x00B00390 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87BBA8_plusPi_6FF040()
{
  flt_87BBA8 = flt_81E064 + 3.141592741012573;
}
// 81E064: using guessed type float flt_81E064;
// 87BBA8: using guessed type float flt_87BBA8;

