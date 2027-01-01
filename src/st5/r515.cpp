// st5/r515.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 6 | FO 0x003C05F0 .. 0x006FEA80

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_81ED40 = 1.5707964; // weak | EXE VA 0x00C1B4D8 (1.1.0: 0x00C1ED40) VERIFIED
int g_R515_work; // weak | EXE VA 0x00C785FC (1.1.0: 0x00C7BE7C) VERIFIED
float flt_87BE80; // weak | EXE VA 0x00C78600 (1.1.0: 0x00C7BE80) VERIFIED

//======================================================================
// r515_DuraluminCaseOpen
// FO: 0x003C05F0 | RVA: 0x003C11F0 | VA: 0x007C11F0 | address: VERIFIED
// 1.1.0 FO: 0x003C1710 | RVA: 0x003C2310 | VA: 0x007C2310 | code: same
// address taken by: R515Init
//======================================================================
void __cdecl r515_DuraluminCaseOpen(int smdId0)
{
  OpenBoxMain(OpenBoxPartsUpXP, 0, 0x18, smdId0, 0xFFFFFFFF, 0xFFFFFFFF);
}

//======================================================================
// r515_DuraluminCaseOpened
// FO: 0x003C0620 | RVA: 0x003C1220 | VA: 0x007C1220 | address: VERIFIED
// 1.1.0 FO: 0x003C1740 | RVA: 0x003C2340 | VA: 0x007C2340 | code: same
// address taken by: R515Init
//======================================================================
void __cdecl r515_DuraluminCaseOpened(int smdId0)
{
  OpenBoxMain(OpenBoxPartsUpXP, 1, 0xFFFFFFFF, smdId0, 0xFFFFFFFF, 0xFFFFFFFF);
  SceExit();
}

//======================================================================
// r515_TanaOpen
// FO: 0x003C0650 | RVA: 0x003C1250 | VA: 0x007C1250 | address: VERIFIED
// 1.1.0 FO: 0x003C1770 | RVA: 0x003C2370 | VA: 0x007C2370 | code: same
// address taken by: R515Init
//======================================================================
void __cdecl r515_TanaOpen(int idx)
{
  cObjScr *ObjPtr; // eax
  int v3; // edi
  cObjScr *v4; // eax
  float idxa; // [esp+10h] [ebp+8h]

  ObjPtr = SmdGetObjPtr(idx);
  ObjPtr->be_flag_4 |= 0x20u;
  SndCall(6u, 0x1Bu, 0, 0, 0, 0);
  idxa = 26.666666;
  if ( idx == 0x1F )
    idxa = -26.666666;
  v3 = 0x1E;
  do
  {
    v4 = SmdGetObjPtr(idx);
    v4->pos_94.x = v4->pos_94.x - idxa;
    SceSleep(1u);
    --v3;
  }
  while ( v3 );
}

//======================================================================
// r515_TanaOpened
// FO: 0x003C06E0 | RVA: 0x003C12E0 | VA: 0x007C12E0 | address: VERIFIED
// 1.1.0 FO: 0x003C1800 | RVA: 0x003C2400 | VA: 0x007C2400 | code: same
// address taken by: R515Init
//======================================================================
void __cdecl r515_TanaOpened(int idx)
{
  cObjScr *ObjPtr; // eax
  int v3; // edi
  cObjScr *v4; // eax
  float idxa; // [esp+10h] [ebp+8h]

  ObjPtr = SmdGetObjPtr(idx);
  ObjPtr->be_flag_4 |= 0x20u;
  idxa = 26.666666;
  if ( idx == 0x1F )
    idxa = -26.666666;
  v3 = 0x1E;
  do
  {
    v4 = SmdGetObjPtr(idx);
    --v3;
    v4->pos_94.x = v4->pos_94.x - idxa;
  }
  while ( v3 );
  SceExit();
}

//======================================================================
// R515Init
// FO: 0x003C0750 | RVA: 0x003C1350 | VA: 0x007C1350 | address: VERIFIED
// 1.1.0 FO: 0x003C1870 | RVA: 0x003C2470 | VA: 0x007C2470 | code: same
// address taken by: prologSt5
//======================================================================
void __cdecl R515Init()
{
  g_R515_work = (int)mem_calloc(1u, 0, 0, 1, 0xDu);
  SceSetItemEvent(4, 0x83, 1u, 4, r515_DuraluminCaseOpen, r515_DuraluminCaseOpened, (void *)0x14, 0);
  SceSetItemEvent(3, 0x82, 3u, 3, r515_TanaOpen, r515_TanaOpened, (void *)0x1F, 0);
  SceSetItemEvent(2, 0x84, 2u, 2, r515_TanaOpen, r515_TanaOpened, (void *)0x22, 0);
  SmdSetTrans(4, 0);
  SmdSetTrans(0x1B, 0);
}
// 87BE7C: using guessed type int g_R515_work;

//======================================================================
// dynInit_flt_87BE80_plusPi_6FF680
// FO: 0x006FEA80 | RVA: 0x006FF680 | VA: 0x00AFF680 | address: VERIFIED
// 1.1.0 FO: 0x006FFDD0 | RVA: 0x007009D0 | VA: 0x00B009D0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87BE80_plusPi_6FF680()
{
  flt_87BE80 = flt_81ED40 + 3.141592741012573;
}
// 81ED40: using guessed type float flt_81ED40;
// 87BE80: using guessed type float flt_87BE80;

