// st7/r700.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 2 | FO 0x0039A570 .. 0x006FE380

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_81DF8C = 1.5707964; // weak | EXE VA 0x00C1A724 (1.1.0: 0x00C1DF8C) VERIFIED
float flt_87BB68; // weak | EXE VA 0x00C782E8 (1.1.0: 0x00C7BB68) VERIFIED

//======================================================================
// R700Init
// FO: 0x0039A570 | RVA: 0x0039B170 | VA: 0x0079B170 | address: VERIFIED
// 1.1.0 FO: 0x0039B690 | RVA: 0x0039C290 | VA: 0x0079C290 | code: same
// address taken by: prologSt7, st7_setTbl
//======================================================================
void __cdecl R700Init()
{
  g_R700_work = (int)mem_calloc(1u, 0, 0, 1, 0xDu);
}
// 87BB64: using guessed type int g_R700_work;

//======================================================================
// dynInit_flt_87BB68_plusPi_6FEF80
// FO: 0x006FE380 | RVA: 0x006FEF80 | VA: 0x00AFEF80 | address: VERIFIED
// 1.1.0 FO: 0x006FF6D0 | RVA: 0x007002D0 | VA: 0x00B002D0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87BB68_plusPi_6FEF80()
{
  flt_87BB68 = flt_81DF8C + 3.141592741012573;
}
// 81DF8C: using guessed type float flt_81DF8C;
// 87BB68: using guessed type float flt_87BB68;

