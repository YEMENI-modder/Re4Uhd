// st6/r608.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 2 | FO 0x0039A7E0 .. 0x006FE4C0

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_81E0F4 = 1.5707964; // weak | EXE VA 0x00C1A88C (1.1.0: 0x00C1E0F4) VERIFIED
int g_R608_work; // weak | EXE VA 0x00C78354 (1.1.0: 0x00C7BBD4) VERIFIED
float flt_87BBD8; // weak | EXE VA 0x00C78358 (1.1.0: 0x00C7BBD8) VERIFIED

//======================================================================
// R608Init
// FO: 0x0039A7E0 | RVA: 0x0039B3E0 | VA: 0x0079B3E0 | address: VERIFIED
// 1.1.0 FO: 0x0039B900 | RVA: 0x0039C500 | VA: 0x0079C500 | code: same
// address taken by: prologSt6
//======================================================================
void __cdecl R608Init()
{
  g_R608_work = (int)mem_calloc(1u, 0, 0, 1, 0xDu);
}
// 87BBD4: using guessed type int g_R608_work;

//======================================================================
// dynInit_flt_87BBD8_plusPi_6FF0C0
// FO: 0x006FE4C0 | RVA: 0x006FF0C0 | VA: 0x00AFF0C0 | address: VERIFIED
// 1.1.0 FO: 0x006FF810 | RVA: 0x00700410 | VA: 0x00B00410 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87BBD8_plusPi_6FF0C0()
{
  flt_87BBD8 = flt_81E0F4 + 3.141592741012573;
}
// 81E0F4: using guessed type float flt_81E0F4;
// 87BBD8: using guessed type float flt_87BBD8;

