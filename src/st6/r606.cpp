// st6/r606.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 2 | FO 0x0039A780 .. 0x006FE480

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_81E0AC = 1.5707964; // weak | EXE VA 0x00C1A844 (1.1.0: 0x00C1E0AC) VERIFIED
int g_R606_work; // weak | EXE VA 0x00C7833C (1.1.0: 0x00C7BBBC) VERIFIED
float flt_87BBC0; // weak | EXE VA 0x00C78340 (1.1.0: 0x00C7BBC0) VERIFIED

//======================================================================
// R606Init
// FO: 0x0039A780 | RVA: 0x0039B380 | VA: 0x0079B380 | address: VERIFIED
// 1.1.0 FO: 0x0039B8A0 | RVA: 0x0039C4A0 | VA: 0x0079C4A0 | code: same
// address taken by: prologSt6
//======================================================================
void __cdecl R606Init()
{
  g_R606_work = (int)mem_calloc(1u, 0, 0, 1, 0xDu);
}
// 87BBBC: using guessed type int g_R606_work;

//======================================================================
// dynInit_flt_87BBC0_plusPi_6FF080
// FO: 0x006FE480 | RVA: 0x006FF080 | VA: 0x00AFF080 | address: VERIFIED
// 1.1.0 FO: 0x006FF7D0 | RVA: 0x007003D0 | VA: 0x00B003D0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87BBC0_plusPi_6FF080()
{
  flt_87BBC0 = flt_81E0AC + 3.141592741012573;
}
// 81E0AC: using guessed type float flt_81E0AC;
// 87BBC0: using guessed type float flt_87BBC0;

