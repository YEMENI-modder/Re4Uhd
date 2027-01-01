// st5/r511.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 2 | FO 0x003B5680 .. 0x006FEA00

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_81E8B4 = 1.5707964; // weak | EXE VA 0x00C1B04C (1.1.0: 0x00C1E8B4) VERIFIED
int g_R511_work; // weak | EXE VA 0x00C785A4 (1.1.0: 0x00C7BE24) VERIFIED
float flt_87BE28; // weak | EXE VA 0x00C785A8 (1.1.0: 0x00C7BE28) VERIFIED

//======================================================================
// R511Init
// FO: 0x003B5680 | RVA: 0x003B6280 | VA: 0x007B6280 | address: VERIFIED
// 1.1.0 FO: 0x003B67A0 | RVA: 0x003B73A0 | VA: 0x007B73A0 | code: same
// address taken by: prologSt5
//======================================================================
void __cdecl R511Init()
{
  g_R511_work = (int)mem_calloc(1u, 0, 0, 1, 0xDu);
}
// 87BE24: using guessed type int g_R511_work;

//======================================================================
// dynInit_flt_87BE28_plusPi_6FF600
// FO: 0x006FEA00 | RVA: 0x006FF600 | VA: 0x00AFF600 | address: VERIFIED
// 1.1.0 FO: 0x006FFD50 | RVA: 0x00700950 | VA: 0x00B00950 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87BE28_plusPi_6FF600()
{
  flt_87BE28 = flt_81E8B4 + 3.141592741012573;
}
// 81E8B4: using guessed type float flt_81E8B4;
// 87BE28: using guessed type float flt_87BE28;

