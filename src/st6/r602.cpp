// st6/r602.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 2 | FO 0x0039A6C0 .. 0x006FE400

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_81E01C = 1.5707964; // weak | EXE VA 0x00C1A7B4 (1.1.0: 0x00C1E01C) VERIFIED
int g_R602_work; // weak | EXE VA 0x00C7830C (1.1.0: 0x00C7BB8C) VERIFIED
float flt_87BB90; // weak | EXE VA 0x00C78310 (1.1.0: 0x00C7BB90) VERIFIED

//======================================================================
// R602Init
// FO: 0x0039A6C0 | RVA: 0x0039B2C0 | VA: 0x0079B2C0 | address: VERIFIED
// 1.1.0 FO: 0x0039B7E0 | RVA: 0x0039C3E0 | VA: 0x0079C3E0 | code: same
// address taken by: prologSt6
//======================================================================
void __cdecl R602Init()
{
  g_R602_work = (int)mem_calloc(1u, 0, 0, 1, 0xDu);
}
// 87BB8C: using guessed type int g_R602_work;

//======================================================================
// dynInit_flt_87BB90_plusPi_6FF000
// FO: 0x006FE400 | RVA: 0x006FF000 | VA: 0x00AFF000 | address: VERIFIED
// 1.1.0 FO: 0x006FF750 | RVA: 0x00700350 | VA: 0x00B00350 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87BB90_plusPi_6FF000()
{
  flt_87BB90 = flt_81E01C + 3.141592741012573;
}
// 81E01C: using guessed type float flt_81E01C;
// 87BB90: using guessed type float flt_87BB90;

