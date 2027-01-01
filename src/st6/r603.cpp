// st6/r603.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 2 | FO 0x0039A6F0 .. 0x006FE420

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_81E040 = 1.5707964; // weak | EXE VA 0x00C1A7D8 (1.1.0: 0x00C1E040) VERIFIED
int g_R603_work; // weak | EXE VA 0x00C78318 (1.1.0: 0x00C7BB98) VERIFIED
float flt_87BB9C; // weak | EXE VA 0x00C7831C (1.1.0: 0x00C7BB9C) VERIFIED

//======================================================================
// R603Init
// FO: 0x0039A6F0 | RVA: 0x0039B2F0 | VA: 0x0079B2F0 | address: VERIFIED
// 1.1.0 FO: 0x0039B810 | RVA: 0x0039C410 | VA: 0x0079C410 | code: same
// address taken by: prologSt6
//======================================================================
void __cdecl R603Init()
{
  g_R603_work = (int)mem_calloc(1u, 0, 0, 1, 0xDu);
}
// 87BB98: using guessed type int g_R603_work;

//======================================================================
// dynInit_flt_87BB9C_plusPi_6FF020
// FO: 0x006FE420 | RVA: 0x006FF020 | VA: 0x00AFF020 | address: VERIFIED
// 1.1.0 FO: 0x006FF770 | RVA: 0x00700370 | VA: 0x00B00370 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87BB9C_plusPi_6FF020()
{
  flt_87BB9C = flt_81E040 + 3.141592741012573;
}
// 81E040: using guessed type float flt_81E040;
// 87BB9C: using guessed type float flt_87BB9C;

