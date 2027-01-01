// st6/r611.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 2 | FO 0x0039AB50 .. 0x006FE5E0

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_81E238 = 1.5707964; // weak | EXE VA 0x00C1A9D0 (1.1.0: 0x00C1E238) VERIFIED
int g_R611_work; // weak | EXE VA 0x00C783C0 (1.1.0: 0x00C7BC40) VERIFIED
float flt_87BC44; // weak | EXE VA 0x00C783C4 (1.1.0: 0x00C7BC44) VERIFIED

//======================================================================
// R611Init
// FO: 0x0039AB50 | RVA: 0x0039B750 | VA: 0x0079B750 | address: VERIFIED
// 1.1.0 FO: 0x0039BC70 | RVA: 0x0039C870 | VA: 0x0079C870 | code: same
// address taken by: prologSt6
//======================================================================
void __cdecl R611Init()
{
  g_R611_work = (int)mem_calloc(1u, 0, 0, 1, 0xDu);
}
// 87BC40: using guessed type int g_R611_work;

//======================================================================
// dynInit_flt_87BC44_plusPi_6FF1E0
// FO: 0x006FE5E0 | RVA: 0x006FF1E0 | VA: 0x00AFF1E0 | address: VERIFIED
// 1.1.0 FO: 0x006FF930 | RVA: 0x00700530 | VA: 0x00B00530 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87BC44_plusPi_6FF1E0()
{
  flt_87BC44 = flt_81E238 + 3.141592741012573;
}
// 81E238: using guessed type float flt_81E238;
// 87BC44: using guessed type float flt_87BC44;

