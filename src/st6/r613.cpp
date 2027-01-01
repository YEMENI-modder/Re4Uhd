// st6/r613.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 2 | FO 0x0039ABB0 .. 0x006FE620

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_81E280 = 1.5707964; // weak | EXE VA 0x00C1AA18 (1.1.0: 0x00C1E280) VERIFIED
int g_R613_work; // weak | EXE VA 0x00C783D8 (1.1.0: 0x00C7BC58) VERIFIED
float flt_87BC5C; // weak | EXE VA 0x00C783DC (1.1.0: 0x00C7BC5C) VERIFIED

//======================================================================
// R613Init
// FO: 0x0039ABB0 | RVA: 0x0039B7B0 | VA: 0x0079B7B0 | address: VERIFIED
// 1.1.0 FO: 0x0039BCD0 | RVA: 0x0039C8D0 | VA: 0x0079C8D0 | code: same
// address taken by: prologSt6
//======================================================================
void __cdecl R613Init()
{
  g_R613_work = (int)mem_calloc(1u, 0, 0, 1, 0xDu);
}
// 87BC58: using guessed type int g_R613_work;

//======================================================================
// dynInit_flt_87BC5C_plusPi_6FF220
// FO: 0x006FE620 | RVA: 0x006FF220 | VA: 0x00AFF220 | address: VERIFIED
// 1.1.0 FO: 0x006FF970 | RVA: 0x00700570 | VA: 0x00B00570 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87BC5C_plusPi_6FF220()
{
  flt_87BC5C = flt_81E280 + 3.141592741012573;
}
// 81E280: using guessed type float flt_81E280;
// 87BC5C: using guessed type float flt_87BC5C;

