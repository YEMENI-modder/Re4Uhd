// st3/r312.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 6 | FO 0x004243F0 .. 0x006FF1F0

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_820488 = 1.5707964; // weak | EXE VA 0x00C1CC20 (1.1.0: 0x00C20488) VERIFIED
float flt_87C388; // weak | EXE VA 0x00C78B08 (1.1.0: 0x00C7C388) VERIFIED

//======================================================================
// OpenedBoxTreasure_r312
// FO: 0x004243F0 | RVA: 0x00424FF0 | VA: 0x00824FF0 | address: VERIFIED
// 1.1.0 FO: 0x00425610 | RVA: 0x00426210 | VA: 0x00826210 | code: same
// address taken by: R312Init
//======================================================================
void __cdecl OpenedBoxTreasure_r312(int a1)
{
  if ( a1 == 0x82 )
    OpenBoxMain(OpenBoxL, 1, 0x1C, 0x38, 0xFFFFFFFF, 0xFFFFFFFF);
}

//======================================================================
// OpenBoxTreasure_r312
// FO: 0x00424420 | RVA: 0x00425020 | VA: 0x00825020 | address: VERIFIED
// 1.1.0 FO: 0x00425640 | RVA: 0x00426240 | VA: 0x00826240 | code: same
// address taken by: R312Init
//======================================================================
void __cdecl OpenBoxTreasure_r312(int a1)
{
  if ( a1 == 0x82 )
    OpenBoxMain(OpenBoxL, 0, 0x1C, 0x38, 0xFFFFFFFF, 0xFFFFFFFF);
}

//======================================================================
// R312Init
// FO: 0x00424450 | RVA: 0x00425050 | VA: 0x00825050 | address: VERIFIED
// 1.1.0 FO: 0x00425670 | RVA: 0x00426270 | VA: 0x00826270 | code: same
// address taken by: prologSt3
//======================================================================
void __cdecl R312Init()
{
  g_R312_work = (int)mem_calloc(1u, 0, 0, 1, 0xDu);
  SceSetItemEvent(6, 0x82, 2u, 5, OpenBoxTreasure_r312, OpenedBoxTreasure_r312, (void *)0x82, 0);
}
// 87C384: using guessed type int g_R312_work;

//======================================================================
// noxref_4262C0
// FO: 0x004244A0 | RVA: 0x004250A0 | VA: 0x008250A0 | address: VERIFIED
// 1.1.0 FO: 0x004256C0 | RVA: 0x004262C0 | VA: 0x008262C0 | code: same
// called by: nobody found
//======================================================================
cEm *__usercall noxref_4262C0@<eax>(int a1@<esi>, int a2)
{
  if ( SceCountEmAlive(0x10, 0x20) < 6 || !a2 )
    cEmWrap::setEm(&g_R334_work->emWrap_8[a1], a1 + 0x78, 6, 0, 1, 1);
  return cEmWrap::getPtr(&g_R334_work->emWrap_8[a1]);
}

//======================================================================
// EmHitUpdate_mb
// FO: 0x00424630 | RVA: 0x00425230 | VA: 0x00825230 | address: VERIFIED
// 1.1.0 FO: 0x00425850 | RVA: 0x00426450 | VA: 0x00826450 | code: same
// called by: nobody found
//======================================================================
void __usercall EmHitUpdate_mb(cModel *a1@<esi>)
{
  RotMatrix(a1->mat_C, &a1->ang_A0);
  TransMatrix(a1->mat_C, &a1->pos_94);
  ScaleMatrix(a1->mat_C, &a1->scale_AC);
  cModel::partsMatCalc(a1);
  cModel::partsWorldCalc(a1);
}

//======================================================================
// dynInit_flt_87C388_plusPi_6FFDF0
// FO: 0x006FF1F0 | RVA: 0x006FFDF0 | VA: 0x00AFFDF0 | address: VERIFIED
// 1.1.0 FO: 0x00700540 | RVA: 0x00701140 | VA: 0x00B01140 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87C388_plusPi_6FFDF0()
{
  flt_87C388 = flt_820488 + 3.141592741012573;
}
// 820488: using guessed type float flt_820488;
// 87C388: using guessed type float flt_87C388;

