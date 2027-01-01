// st6/r61a.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 2 | FO 0x0039AD00 .. 0x006FE700

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_81E37C = 1.5707964; // weak | EXE VA 0x00C1AB14 (1.1.0: 0x00C1E37C) VERIFIED
int g_R61a_work; // weak | EXE VA 0x00C7842C (1.1.0: 0x00C7BCAC) VERIFIED
float flt_87BCB0; // weak | EXE VA 0x00C78430 (1.1.0: 0x00C7BCB0) VERIFIED

//======================================================================
// R61aInit
// FO: 0x0039AD00 | RVA: 0x0039B900 | VA: 0x0079B900 | address: VERIFIED
// 1.1.0 FO: 0x0039BE20 | RVA: 0x0039CA20 | VA: 0x0079CA20 | code: same
// address taken by: prologSt6
//======================================================================
void __cdecl R61aInit()
{
  g_R61a_work = (int)mem_calloc(1u, 0, 0, 1, 0xDu);
}
// 87BCAC: using guessed type int g_R61a_work;

//======================================================================
// dynInit_flt_87BCB0_plusPi_6FF300
// FO: 0x006FE700 | RVA: 0x006FF300 | VA: 0x00AFF300 | address: VERIFIED
// 1.1.0 FO: 0x006FFA50 | RVA: 0x00700650 | VA: 0x00B00650 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87BCB0_plusPi_6FF300()
{
  flt_87BCB0 = flt_81E37C + 3.141592741012573;
}
// 81E37C: using guessed type float flt_81E37C;
// 87BCB0: using guessed type float flt_87BCB0;

