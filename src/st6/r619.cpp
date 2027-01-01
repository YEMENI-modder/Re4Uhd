// st6/r619.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 2 | FO 0x0039ACD0 .. 0x006FE6E0

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_81E358 = 1.5707964; // weak | EXE VA 0x00C1AAF0 (1.1.0: 0x00C1E358) VERIFIED
int g_R619_work; // weak | EXE VA 0x00C78420 (1.1.0: 0x00C7BCA0) VERIFIED
float flt_87BCA4; // weak | EXE VA 0x00C78424 (1.1.0: 0x00C7BCA4) VERIFIED

//======================================================================
// R619Init
// FO: 0x0039ACD0 | RVA: 0x0039B8D0 | VA: 0x0079B8D0 | address: VERIFIED
// 1.1.0 FO: 0x0039BDF0 | RVA: 0x0039C9F0 | VA: 0x0079C9F0 | code: same
// address taken by: prologSt6
//======================================================================
void __cdecl R619Init()
{
  g_R619_work = (int)mem_calloc(1u, 0, 0, 1, 0xDu);
}
// 87BCA0: using guessed type int g_R619_work;

//======================================================================
// dynInit_flt_87BCA4_plusPi_6FF2E0
// FO: 0x006FE6E0 | RVA: 0x006FF2E0 | VA: 0x00AFF2E0 | address: VERIFIED
// 1.1.0 FO: 0x006FFA30 | RVA: 0x00700630 | VA: 0x00B00630 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87BCA4_plusPi_6FF2E0()
{
  flt_87BCA4 = flt_81E358 + 3.141592741012573;
}
// 81E358: using guessed type float flt_81E358;
// 87BCA4: using guessed type float flt_87BCA4;

