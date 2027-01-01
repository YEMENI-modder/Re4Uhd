// st3/r31d.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 4 | FO 0x00415A70 .. 0x006FF100

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_82039C = 1.5707964; // weak | EXE VA 0x00C1CB34 (1.1.0: 0x00C2039C) VERIFIED
int g_R31d_work; // weak | EXE VA 0x00C78A9C (1.1.0: 0x00C7C31C) VERIFIED
float flt_87C320; // weak | EXE VA 0x00C78AA0 (1.1.0: 0x00C7C320) VERIFIED

//======================================================================
// r31d_ShelfOpen
// FO: 0x00415A70 | RVA: 0x00416670 | VA: 0x00816670 | address: VERIFIED
// 1.1.0 FO: 0x00416C90 | RVA: 0x00417890 | VA: 0x00817890 | code: same
// address taken by: R31dInit
//======================================================================
void r31d_ShelfOpen()
{
  OpenBoxMain(OpenBoxLR, 0, 0x1A, 0x35, 0x36, 0xFFFFFFFF);
}

//======================================================================
// r31d_ShelfOpened
// FO: 0x00415A90 | RVA: 0x00416690 | VA: 0x00816690 | address: VERIFIED
// 1.1.0 FO: 0x00416CB0 | RVA: 0x004178B0 | VA: 0x008178B0 | code: same
// address taken by: R31dInit
//======================================================================
void r31d_ShelfOpened()
{
  OpenBoxMain(OpenBoxLR, 1, 0x1A, 0x35, 0x36, 0xFFFFFFFF);
}

//======================================================================
// R31dInit
// FO: 0x00415AB0 | RVA: 0x004166B0 | VA: 0x008166B0 | address: VERIFIED
// 1.1.0 FO: 0x00416CD0 | RVA: 0x004178D0 | VA: 0x008178D0 | code: same
// address taken by: prologSt3
//======================================================================
void __cdecl R31dInit()
{
  g_R31d_work = (int)mem_calloc(1u, 0, 0, 1, 0xDu);
  SceSetItemEvent(7, 0x85, 0, 2, r31d_ShelfOpen, r31d_ShelfOpened, (void *)0x35, 0);
}
// 87C31C: using guessed type int g_R31d_work;

//======================================================================
// dynInit_flt_87C320_plusPi_6FFD00
// FO: 0x006FF100 | RVA: 0x006FFD00 | VA: 0x00AFFD00 | address: VERIFIED
// 1.1.0 FO: 0x00700450 | RVA: 0x00701050 | VA: 0x00B01050 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87C320_plusPi_6FFD00()
{
  flt_87C320 = flt_82039C + 3.141592741012573;
}
// 82039C: using guessed type float flt_82039C;
// 87C320: using guessed type float flt_87C320;

