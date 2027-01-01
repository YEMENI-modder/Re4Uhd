// st6/r601.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 2 | FO 0x0039A690 .. 0x006FE3E0

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_81DFF8 = 1.5707964; // weak | EXE VA 0x00C1A790 (1.1.0: 0x00C1DFF8) VERIFIED
int g_R601_work; // weak | EXE VA 0x00C78300 (1.1.0: 0x00C7BB80) VERIFIED
float flt_87BB84; // weak | EXE VA 0x00C78304 (1.1.0: 0x00C7BB84) VERIFIED

//======================================================================
// R601Init
// FO: 0x0039A690 | RVA: 0x0039B290 | VA: 0x0079B290 | address: VERIFIED
// 1.1.0 FO: 0x0039B7B0 | RVA: 0x0039C3B0 | VA: 0x0079C3B0 | code: same
// address taken by: prologSt6
//======================================================================
void __cdecl R601Init()
{
  g_R601_work = (int)mem_calloc(1u, 0, 0, 1, 0xDu);
}
// 87BB80: using guessed type int g_R601_work;

//======================================================================
// dynInit_flt_87BB84_plusPi_6FEFE0
// FO: 0x006FE3E0 | RVA: 0x006FEFE0 | VA: 0x00AFEFE0 | address: VERIFIED
// 1.1.0 FO: 0x006FF730 | RVA: 0x00700330 | VA: 0x00B00330 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87BB84_plusPi_6FEFE0()
{
  flt_87BB84 = flt_81DFF8 + 3.141592741012573;
}
// 81DFF8: using guessed type float flt_81DFF8;
// 87BB84: using guessed type float flt_87BB84;

