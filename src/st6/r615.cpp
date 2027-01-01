// st6/r615.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 2 | FO 0x0039AC10 .. 0x006FE660

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_81E2C8 = 1.5707964; // weak | EXE VA 0x00C1AA60 (1.1.0: 0x00C1E2C8) VERIFIED
int g_R615_work; // weak | EXE VA 0x00C783F0 (1.1.0: 0x00C7BC70) VERIFIED
float flt_87BC74; // weak | EXE VA 0x00C783F4 (1.1.0: 0x00C7BC74) VERIFIED

//======================================================================
// R615Init
// FO: 0x0039AC10 | RVA: 0x0039B810 | VA: 0x0079B810 | address: VERIFIED
// 1.1.0 FO: 0x0039BD30 | RVA: 0x0039C930 | VA: 0x0079C930 | code: same
// address taken by: prologSt6
//======================================================================
void __cdecl R615Init()
{
  g_R615_work = (int)mem_calloc(1u, 0, 0, 1, 0xDu);
}
// 87BC70: using guessed type int g_R615_work;

//======================================================================
// dynInit_flt_87BC74_plusPi_6FF260
// FO: 0x006FE660 | RVA: 0x006FF260 | VA: 0x00AFF260 | address: VERIFIED
// 1.1.0 FO: 0x006FF9B0 | RVA: 0x007005B0 | VA: 0x00B005B0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87BC74_plusPi_6FF260()
{
  flt_87BC74 = flt_81E2C8 + 3.141592741012573;
}
// 81E2C8: using guessed type float flt_81E2C8;
// 87BC74: using guessed type float flt_87BC74;

