// st6/r600.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 2 | FO 0x0039A660 .. 0x006FE3C0

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_81DFD4 = 1.5707964; // weak | EXE VA 0x00C1A76C (1.1.0: 0x00C1DFD4) VERIFIED
int g_R600_work; // weak | EXE VA 0x00C782F4 (1.1.0: 0x00C7BB74) VERIFIED
float flt_87BB78; // weak | EXE VA 0x00C782F8 (1.1.0: 0x00C7BB78) VERIFIED

//======================================================================
// R600Init
// FO: 0x0039A660 | RVA: 0x0039B260 | VA: 0x0079B260 | address: VERIFIED
// 1.1.0 FO: 0x0039B780 | RVA: 0x0039C380 | VA: 0x0079C380 | code: same
// address taken by: prologSt6
//======================================================================
void __cdecl R600Init()
{
  g_R600_work = (int)mem_calloc(1u, 0, 0, 1, 0xDu);
}
// 87BB74: using guessed type int g_R600_work;

//======================================================================
// dynInit_flt_87BB78_plusPi_6FEFC0
// FO: 0x006FE3C0 | RVA: 0x006FEFC0 | VA: 0x00AFEFC0 | address: VERIFIED
// 1.1.0 FO: 0x006FF710 | RVA: 0x00700310 | VA: 0x00B00310 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87BB78_plusPi_6FEFC0()
{
  flt_87BB78 = flt_81DFD4 + 3.141592741012573;
}
// 81DFD4: using guessed type float flt_81DFD4;
// 87BB78: using guessed type float flt_87BB78;

