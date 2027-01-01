// st4/r410.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 4 | FO 0x003E4EF0 .. 0x006FEE20

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_81F438 = 1.5707964; // weak | EXE VA 0x00C1BBD0 (1.1.0: 0x00C1F438) VERIFIED
int g_R410_work; // weak | EXE VA 0x00C78888 (1.1.0: 0x00C7C108) VERIFIED
float flt_87C10C; // weak | EXE VA 0x00C7888C (1.1.0: 0x00C7C10C) VERIFIED

//======================================================================
// r410_ItemBoxOpen
// FO: 0x003E4EF0 | RVA: 0x003E5AF0 | VA: 0x007E5AF0 | address: VERIFIED
// 1.1.0 FO: 0x003E6090 | RVA: 0x003E6C90 | VA: 0x007E6C90 | code: same
// address taken by: R410Init
//======================================================================
void __cdecl r410_ItemBoxOpen(int smdId0)
{
  if ( smdId0 == 0xF )
    OpenBoxMain(OpenBoxLR, 0, 6, 0xF, 0x10, 0xFFFFFFFF);
  else
    OpenBoxMain(OpenBoxPartsUpZP, 0, 0x18, smdId0, 0xFFFFFFFF, 0xFFFFFFFF);
}

//======================================================================
// r410_ItemBoxOpened
// FO: 0x003E4F30 | RVA: 0x003E5B30 | VA: 0x007E5B30 | address: VERIFIED
// 1.1.0 FO: 0x003E60D0 | RVA: 0x003E6CD0 | VA: 0x007E6CD0 | code: same
// address taken by: R410Init
//======================================================================
void __cdecl r410_ItemBoxOpened(int smdId0)
{
  if ( smdId0 == 0xF )
    OpenBoxMain(OpenBoxLR, 1, 6, 0xF, 0x10, 0xFFFFFFFF);
  else
    OpenBoxMain(OpenBoxPartsUpZP, 1, 0x18, smdId0, 0xFFFFFFFF, 0xFFFFFFFF);
}

//======================================================================
// R410Init
// FO: 0x003E4F70 | RVA: 0x003E5B70 | VA: 0x007E5B70 | address: VERIFIED
// 1.1.0 FO: 0x003E6110 | RVA: 0x003E6D10 | VA: 0x007E6D10 | code: same
// address taken by: prologSt4
//======================================================================
void __cdecl R410Init()
{
  g_R410_work = (int)mem_calloc(1u, 0, 0, 1, 0xDu);
  SceSetItemEvent(2, 0x82, 0, 3, r410_ItemBoxOpen, r410_ItemBoxOpened, (void *)0xF, 0);
  SceSetItemEvent(3, 0x80, 1u, 4, r410_ItemBoxOpen, r410_ItemBoxOpened, (void *)0x14, 0);
}
// 87C108: using guessed type int g_R410_work;

//======================================================================
// dynInit_flt_87C10C_plusPi_6FFA20
// FO: 0x006FEE20 | RVA: 0x006FFA20 | VA: 0x00AFFA20 | address: VERIFIED
// 1.1.0 FO: 0x00700170 | RVA: 0x00700D70 | VA: 0x00B00D70 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87C10C_plusPi_6FFA20()
{
  flt_87C10C = flt_81F438 + 3.141592741012573;
}
// 81F438: using guessed type float flt_81F438;
// 87C10C: using guessed type float flt_87C10C;

