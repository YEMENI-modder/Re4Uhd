// st3/r328.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 2 | FO 0x003F2E20 .. 0x006FEF20

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_81F81C = 1.5707964; // weak | EXE VA 0x00C1BFB4 (1.1.0: 0x00C1F81C) VERIFIED
int g_R328_work; // weak | EXE VA 0x00C7890C (1.1.0: 0x00C7C18C) VERIFIED
float flt_87C190; // weak | EXE VA 0x00C78910 (1.1.0: 0x00C7C190) VERIFIED

//======================================================================
// R328Init
// FO: 0x003F2E20 | RVA: 0x003F3A20 | VA: 0x007F3A20 | address: VERIFIED
// 1.1.0 FO: 0x003F3FC0 | RVA: 0x003F4BC0 | VA: 0x007F4BC0 | code: same
// address taken by: prologSt3
//======================================================================
void __cdecl R328Init()
{
  g_R328_work = (int)mem_calloc(1u, 0, 0, 1, 0xDu);
}
// 87C18C: using guessed type int g_R328_work;

//======================================================================
// dynInit_flt_87C190_plusPi_6FFB20
// FO: 0x006FEF20 | RVA: 0x006FFB20 | VA: 0x00AFFB20 | address: VERIFIED
// 1.1.0 FO: 0x00700270 | RVA: 0x00700E70 | VA: 0x00B00E70 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87C190_plusPi_6FFB20()
{
  flt_87C190 = flt_81F81C + 3.141592741012573;
}
// 81F81C: using guessed type float flt_81F81C;
// 87C190: using guessed type float flt_87C190;

