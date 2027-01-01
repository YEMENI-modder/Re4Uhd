// st6/r61b.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 2 | FO 0x0039AD30 .. 0x006FE720

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_81E3A0 = 1.5707964; // weak | EXE VA 0x00C1AB38 (1.1.0: 0x00C1E3A0) VERIFIED
int g_R61b_work; // weak | EXE VA 0x00C78438 (1.1.0: 0x00C7BCB8) VERIFIED
float flt_87BCBC; // weak | EXE VA 0x00C7843C (1.1.0: 0x00C7BCBC) VERIFIED

//======================================================================
// R61bInit
// FO: 0x0039AD30 | RVA: 0x0039B930 | VA: 0x0079B930 | address: VERIFIED
// 1.1.0 FO: 0x0039BE50 | RVA: 0x0039CA50 | VA: 0x0079CA50 | code: same
// address taken by: prologSt6
//======================================================================
void __cdecl R61bInit()
{
  g_R61b_work = (int)mem_calloc(1u, 0, 0, 1, 0xDu);
}
// 87BCB8: using guessed type int g_R61b_work;

//======================================================================
// dynInit_flt_87BCBC_plusPi_6FF320
// FO: 0x006FE720 | RVA: 0x006FF320 | VA: 0x00AFF320 | address: VERIFIED
// 1.1.0 FO: 0x006FFA70 | RVA: 0x00700670 | VA: 0x00B00670 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87BCBC_plusPi_6FF320()
{
  flt_87BCBC = flt_81E3A0 + 3.141592741012573;
}
// 81E3A0: using guessed type float flt_81E3A0;
// 87BCBC: using guessed type float flt_87BCBC;

