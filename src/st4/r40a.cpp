// st4/r40a.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 9 | FO 0x003E0890 .. 0x006FED60

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_81F324 = 1.5707964; // weak | EXE VA 0x00C1BABC (1.1.0: 0x00C1F324) VERIFIED
int g_R40a_work; // weak | EXE VA 0x00C78834 (1.1.0: 0x00C7C0B4) VERIFIED
float flt_87C0B8; // weak | EXE VA 0x00C78838 (1.1.0: 0x00C7C0B8) VERIFIED

//======================================================================
// r40a_DuraluminCaseOpen
// FO: 0x003E0890 | RVA: 0x003E1490 | VA: 0x007E1490 | address: VERIFIED
// 1.1.0 FO: 0x003E1A30 | RVA: 0x003E2630 | VA: 0x007E2630 | code: same
// address taken by: R40aInit
//======================================================================
void __cdecl r40a_DuraluminCaseOpen(int smdId0)
{
  OpenBoxMain(OpenBoxPartsUpXP, 0, 0x18, smdId0, 0xFFFFFFFF, 0xFFFFFFFF);
}

//======================================================================
// r40a_DuraluminCaseOpened
// FO: 0x003E08C0 | RVA: 0x003E14C0 | VA: 0x007E14C0 | address: VERIFIED
// 1.1.0 FO: 0x003E1A60 | RVA: 0x003E2660 | VA: 0x007E2660 | code: same
// address taken by: R40aInit
//======================================================================
void __cdecl r40a_DuraluminCaseOpened(int smdId0)
{
  OpenBoxMain(OpenBoxPartsUpXP, 1, 0xFFFFFFFF, smdId0, 0xFFFFFFFF, 0xFFFFFFFF);
}

//======================================================================
// r40a_TanaOpen
// FO: 0x003E08F0 | RVA: 0x003E14F0 | VA: 0x007E14F0 | address: VERIFIED
// 1.1.0 FO: 0x003E1A90 | RVA: 0x003E2690 | VA: 0x007E2690 | code: same
// address taken by: R40aInit
//======================================================================
void __cdecl r40a_TanaOpen(int a1)
{
  if ( a1 == 0x19 )
    OpenBoxMain(OpenBoxLR, 0, 3, 0x19, 0x1A, 0xFFFFFFFF);
  else
    OpenBoxMain(OpenBoxLR, 0, 3, 0x1B, 0x1C, 0xFFFFFFFF);
}

//======================================================================
// r40a_TanaOpened
// FO: 0x003E0930 | RVA: 0x003E1530 | VA: 0x007E1530 | address: VERIFIED
// 1.1.0 FO: 0x003E1AD0 | RVA: 0x003E26D0 | VA: 0x007E26D0 | code: same
// address taken by: R40aInit
//======================================================================
void __cdecl r40a_TanaOpened(int a1)
{
  if ( a1 == 0x19 )
    OpenBoxMain(OpenBoxLR, 1, 0xFFFFFFFF, 0x19, 0x1A, 0xFFFFFFFF);
  else
    OpenBoxMain(OpenBoxLR, 1, 0xFFFFFFFF, 0x1B, 0x1C, 0xFFFFFFFF);
}

//======================================================================
// r40a_em_set
// FO: 0x003E0980 | RVA: 0x003E1580 | VA: 0x007E1580 | address: VERIFIED
// 1.1.0 FO: 0x003E1B20 | RVA: 0x003E2720 | VA: 0x007E2720 | code: same
// address taken by: R40aInit
//======================================================================
unsigned int r40a_em_set()
{
  Flags_ITEM_SET_0 v0; // ecx
  unsigned int result; // eax

  v0 = pG->Flags_ITEM_SET_0_528C[0];
  result = (v0 & 8) != 0;
  if ( (v0 & 4) != 0 )
    ++result;
  if ( result >= 2 )
  {
    setEm(0x6Cu, 0xFFFFFFFF, 1, 1, 1);
    setEm(0x6Du, 0xFFFFFFFF, 1, 1, 1);
    setEm(0x6Eu, 0xFFFFFFFF, 1, 1, 1);
    setEm(0x6Fu, 0xFFFFFFFF, 1, 1, 1);
    setEm(0x70u, 0xFFFFFFFF, 1, 1, 1);
    return (unsigned int)setEm(0x71u, 0xFFFFFFFF, 1, 1, 1);
  }
  return result;
}

//======================================================================
// r40a_em_set2
// FO: 0x003E0A30 | RVA: 0x003E1630 | VA: 0x007E1630 | address: VERIFIED
// 1.1.0 FO: 0x003E1BD0 | RVA: 0x003E27D0 | VA: 0x007E27D0 | code: same
// address taken by: R40aInit
//======================================================================
void __cdecl r40a_em_set2()
{
  int v0; // esi

  v0 = 0;
  do
  {
    if ( SceAtItemFlgCk_0(0x88u) )
      ++v0;
    SceSleep(1u);
  }
  while ( !v0 );
  setEm(0x6Cu, 0xFFFFFFFF, 1, 1, 1);
  setEm(0x6Du, 0xFFFFFFFF, 1, 1, 1);
  setEm(0x6Eu, 0xFFFFFFFF, 1, 1, 1);
  setEm(0x6Fu, 0xFFFFFFFF, 1, 1, 1);
  setEm(0x70u, 0xFFFFFFFF, 1, 1, 1);
  setEm(0x71u, 0xFFFFFFFF, 1, 1, 1);
}

//======================================================================
// r40a_first_init
// FO: 0x003E0AE0 | RVA: 0x003E16E0 | VA: 0x007E16E0 | address: VERIFIED
// 1.1.0 FO: 0x003E1C80 | RVA: 0x003E2880 | VA: 0x007E2880 | code: same
// address taken by: R40aInit
//======================================================================
void __cdecl r40a_first_init()
{
  float v0; // esi
  float y; // [esp+10h] [ebp-18h]
  Vec newPos; // [esp+18h] [ebp-10h] BYREF

  SceEventStart(0);
  SceSleep(1u);
  y = pPL->pos_94.y;
  ((void (__stdcall *)(int))pPL->setNoSuspend)(1);
  newPos.x = 773.0;
  newPos.y = 4010.0;
  newPos.z = 939.0;
  cModel::setPos(pPL, &newPos);
  newPos.x = 0.0;
  newPos.y = 1.59;
  newPos.z = 0.0;
  cModel::setAng(pPL, &newPos);
  EstSet_0(pPL, 0xFFFFFFFF, 0, 0, 1u, 4u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
  MotionSetCore(
    pPL,
    &pPL->Motion_1D8,
    (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x21]),
    0,
    0xFu,
    (MOTION_FLAGS_mb)0x201u,
    0.0,
    0);
  *(_QWORD *)&newPos.y = (__int64)MotionGetMaxFrame(&pPL->Motion_1D8);
  v0 = newPos.y;
  SceSleep(0x1Eu);
  SndCall(5u, 0x14u, &pPL->pos_94, 0, 0, 0);
  SceSleep(LODWORD(v0) - 0x1E);
  pPL->setNoSuspend(pPL, 0);
  pPL->pos_94.y = y;
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
}

//======================================================================
// R40aInit
// FO: 0x003E0CC0 | RVA: 0x003E18C0 | VA: 0x007E18C0 | address: VERIFIED
// 1.1.0 FO: 0x003E1E60 | RVA: 0x003E2A60 | VA: 0x007E2A60 | code: same
// address taken by: prologSt4
//======================================================================
void __cdecl R40aInit()
{
  char v0[12]; // [esp+0h] [ebp-Ch] BYREF

  g_R40a_work = (int)mem_calloc(1u, 0, 0, 1, 0xDu);
  EmReadSearch(0x1Fu, 0, 0);
  SceAtDataSet_exec(5u, SCE_LEVEL_ANY, 0, r40a_em_set, 0, 1u);
  SceExec(0x14u, r40a_em_set2, 0, 0, SCE_PRIO_2, 0);
  if ( pG->prevRoomId_4FB0 == 0x407 )
  {
    cEmWrap::cEmWrap((cEmWrap *)v0);
    cEmWrap::setEm((cEmWrap *)v0, 0x65u, 0xFFFFFFFF, 1, 1, 1);
    cEmWrap::setFlag((cEmWrap *)v0, 1);
  }
  if ( pG->prevRoomId_4FB0 == 0x406 )
    SceExec(0x14u, r40a_first_init, 0, 0, SCE_PRIO_2, 0);
  SceSetItemEvent(8, 0x80, 1u, 9, r40a_DuraluminCaseOpen, r40a_DuraluminCaseOpened, (void *)0x17, 0);
  SceSetItemEvent(9, 0x87, 2u, 8, r40a_TanaOpen, r40a_TanaOpened, (void *)0x19, 0);
  SceSetItemEvent(0xA, 0x83, 3u, 7, r40a_TanaOpen, r40a_TanaOpened, (void *)0x1B, 0);
}
// 87C0B4: using guessed type int g_R40a_work;

//======================================================================
// dynInit_flt_87C0B8_plusPi_6FF960
// FO: 0x006FED60 | RVA: 0x006FF960 | VA: 0x00AFF960 | address: VERIFIED
// 1.1.0 FO: 0x007000B0 | RVA: 0x00700CB0 | VA: 0x00B00CB0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87C0B8_plusPi_6FF960()
{
  flt_87C0B8 = flt_81F324 + 3.141592741012573;
}
// 81F324: using guessed type float flt_81F324;
// 87C0B8: using guessed type float flt_87C0B8;

