// st6/r614.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 2 | FO 0x0039ABE0 .. 0x006FE640

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_81E2A4 = 1.5707964; // weak | EXE VA 0x00C1AA3C (1.1.0: 0x00C1E2A4) VERIFIED
int g_R614_work; // weak | EXE VA 0x00C783E4 (1.1.0: 0x00C7BC64) VERIFIED
float flt_87BC68; // weak | EXE VA 0x00C783E8 (1.1.0: 0x00C7BC68) VERIFIED

//======================================================================
// R614Init
// FO: 0x0039ABE0 | RVA: 0x0039B7E0 | VA: 0x0079B7E0 | address: VERIFIED
// 1.1.0 FO: 0x0039BD00 | RVA: 0x0039C900 | VA: 0x0079C900 | code: same
// address taken by: prologSt6
//======================================================================
void __cdecl R614Init()
{
  g_R614_work = (int)mem_calloc(1u, 0, 0, 1, 0xDu);
}
// 87BC64: using guessed type int g_R614_work;

//======================================================================
// dynInit_flt_87BC68_plusPi_6FF240
// FO: 0x006FE640 | RVA: 0x006FF240 | VA: 0x00AFF240 | address: VERIFIED
// 1.1.0 FO: 0x006FF990 | RVA: 0x00700590 | VA: 0x00B00590 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87BC68_plusPi_6FF240()
{
  flt_87BC68 = flt_81E2A4 + 3.141592741012573;
}
// 81E2A4: using guessed type float flt_81E2A4;
// 87BC68: using guessed type float flt_87BC68;

