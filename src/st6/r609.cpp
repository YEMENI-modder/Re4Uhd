// st6/r609.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 2 | FO 0x0039A810 .. 0x006FE4E0

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_81E118 = 1.5707964; // weak | EXE VA 0x00C1A8B0 (1.1.0: 0x00C1E118) VERIFIED
int g_R609_work; // weak | EXE VA 0x00C78360 (1.1.0: 0x00C7BBE0) VERIFIED
float flt_87BBE4; // weak | EXE VA 0x00C78364 (1.1.0: 0x00C7BBE4) VERIFIED

//======================================================================
// R609Init
// FO: 0x0039A810 | RVA: 0x0039B410 | VA: 0x0079B410 | address: VERIFIED
// 1.1.0 FO: 0x0039B930 | RVA: 0x0039C530 | VA: 0x0079C530 | code: same
// address taken by: prologSt6
//======================================================================
void __cdecl R609Init()
{
  g_R609_work = (int)mem_calloc(1u, 0, 0, 1, 0xDu);
}
// 87BBE0: using guessed type int g_R609_work;

//======================================================================
// dynInit_flt_87BBE4_plusPi_6FF0E0
// FO: 0x006FE4E0 | RVA: 0x006FF0E0 | VA: 0x00AFF0E0 | address: VERIFIED
// 1.1.0 FO: 0x006FF830 | RVA: 0x00700430 | VA: 0x00B00430 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87BBE4_plusPi_6FF0E0()
{
  flt_87BBE4 = flt_81E118 + 3.141592741012573;
}
// 81E118: using guessed type float flt_81E118;
// 87BBE4: using guessed type float flt_87BBE4;

