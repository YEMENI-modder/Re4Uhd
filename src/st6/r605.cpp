// st6/r605.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 2 | FO 0x0039A750 .. 0x006FE460

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_81E088 = 1.5707964; // weak | EXE VA 0x00C1A820 (1.1.0: 0x00C1E088) VERIFIED
int g_R605_work; // weak | EXE VA 0x00C78330 (1.1.0: 0x00C7BBB0) VERIFIED
float flt_87BBB4; // weak | EXE VA 0x00C78334 (1.1.0: 0x00C7BBB4) VERIFIED

//======================================================================
// R605Init
// FO: 0x0039A750 | RVA: 0x0039B350 | VA: 0x0079B350 | address: VERIFIED
// 1.1.0 FO: 0x0039B870 | RVA: 0x0039C470 | VA: 0x0079C470 | code: same
// address taken by: prologSt6
//======================================================================
void __cdecl R605Init()
{
  g_R605_work = (int)mem_calloc(1u, 0, 0, 1, 0xDu);
}
// 87BBB0: using guessed type int g_R605_work;

//======================================================================
// dynInit_flt_87BBB4_plusPi_6FF060
// FO: 0x006FE460 | RVA: 0x006FF060 | VA: 0x00AFF060 | address: VERIFIED
// 1.1.0 FO: 0x006FF7B0 | RVA: 0x007003B0 | VA: 0x00B003B0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87BBB4_plusPi_6FF060()
{
  flt_87BBB4 = flt_81E088 + 3.141592741012573;
}
// 81E088: using guessed type float flt_81E088;
// 87BBB4: using guessed type float flt_87BBB4;

