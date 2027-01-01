// st6/r612.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 2 | FO 0x0039AB80 .. 0x006FE600

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_81E25C = 1.5707964; // weak | EXE VA 0x00C1A9F4 (1.1.0: 0x00C1E25C) VERIFIED
int g_R612_work; // weak | EXE VA 0x00C783CC (1.1.0: 0x00C7BC4C) VERIFIED
float flt_87BC50; // weak | EXE VA 0x00C783D0 (1.1.0: 0x00C7BC50) VERIFIED

//======================================================================
// R612Init
// FO: 0x0039AB80 | RVA: 0x0039B780 | VA: 0x0079B780 | address: VERIFIED
// 1.1.0 FO: 0x0039BCA0 | RVA: 0x0039C8A0 | VA: 0x0079C8A0 | code: same
// address taken by: prologSt6
//======================================================================
void __cdecl R612Init()
{
  g_R612_work = (int)mem_calloc(1u, 0, 0, 1, 0xDu);
}
// 87BC4C: using guessed type int g_R612_work;

//======================================================================
// dynInit_flt_87BC50_plusPi_6FF200
// FO: 0x006FE600 | RVA: 0x006FF200 | VA: 0x00AFF200 | address: VERIFIED
// 1.1.0 FO: 0x006FF950 | RVA: 0x00700550 | VA: 0x00B00550 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87BC50_plusPi_6FF200()
{
  flt_87BC50 = flt_81E25C + 3.141592741012573;
}
// 81E25C: using guessed type float flt_81E25C;
// 87BC50: using guessed type float flt_87BC50;

