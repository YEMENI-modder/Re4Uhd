// st6/r618.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 2 | FO 0x0039ACA0 .. 0x006FE6C0

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_81E334 = 1.5707964; // weak | EXE VA 0x00C1AACC (1.1.0: 0x00C1E334) VERIFIED
int g_R618_work; // weak | EXE VA 0x00C78414 (1.1.0: 0x00C7BC94) VERIFIED
float flt_87BC98; // weak | EXE VA 0x00C78418 (1.1.0: 0x00C7BC98) VERIFIED

//======================================================================
// R618Init
// FO: 0x0039ACA0 | RVA: 0x0039B8A0 | VA: 0x0079B8A0 | address: VERIFIED
// 1.1.0 FO: 0x0039BDC0 | RVA: 0x0039C9C0 | VA: 0x0079C9C0 | code: same
// address taken by: prologSt6
//======================================================================
void __cdecl R618Init()
{
  g_R618_work = (int)mem_calloc(1u, 0, 0, 1, 0xDu);
}
// 87BC94: using guessed type int g_R618_work;

//======================================================================
// dynInit_flt_87BC98_plusPi_6FF2C0
// FO: 0x006FE6C0 | RVA: 0x006FF2C0 | VA: 0x00AFF2C0 | address: VERIFIED
// 1.1.0 FO: 0x006FFA10 | RVA: 0x00700610 | VA: 0x00B00610 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87BC98_plusPi_6FF2C0()
{
  flt_87BC98 = flt_81E334 + 3.141592741012573;
}
// 81E334: using guessed type float flt_81E334;
// 87BC98: using guessed type float flt_87BC98;

