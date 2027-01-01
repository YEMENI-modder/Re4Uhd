// st3/r306.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 11 | FO 0x00435650 .. 0x006FF3B0

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_820678 = 1.5707964; // weak | EXE VA 0x00C1CE10 (1.1.0: 0x00C20678) VERIFIED
R306_WORK_mb *g_R306_work; // EXE VA 0x00C78C38 (1.1.0: 0x00C7C4B8) LIKELY
float flt_87C4BC; // weak | EXE VA 0x00C78C3C (1.1.0: 0x00C7C4BC) VERIFIED

//======================================================================
// r306_DuraluminCaseOpen
// FO: 0x00435650 | RVA: 0x00436250 | VA: 0x00836250 | address: VERIFIED
// 1.1.0 FO: 0x00436870 | RVA: 0x00437470 | VA: 0x00837470 | code: same
// address taken by: R306Init
//======================================================================
void __cdecl r306_DuraluminCaseOpen(int smdId0)
{
  OpenBoxMain(OpenBoxPartsUpXP, 0, 0x18, smdId0, 0xFFFFFFFF, 0xFFFFFFFF);
}

//======================================================================
// r306_DuraluminCaseOpened
// FO: 0x00435680 | RVA: 0x00436280 | VA: 0x00836280 | address: VERIFIED
// 1.1.0 FO: 0x004368A0 | RVA: 0x004374A0 | VA: 0x008374A0 | code: same
// address taken by: R306Init
//======================================================================
void __cdecl r306_DuraluminCaseOpened(int smdId0)
{
  OpenBoxMain(OpenBoxPartsUpXP, 1, 0xFFFFFFFF, smdId0, 0xFFFFFFFF, 0xFFFFFFFF);
}

//======================================================================
// r306_TanaOpen
// FO: 0x004356B0 | RVA: 0x004362B0 | VA: 0x008362B0 | address: VERIFIED
// 1.1.0 FO: 0x004368D0 | RVA: 0x004374D0 | VA: 0x008374D0 | code: same
// address taken by: R306Init
//======================================================================
void __cdecl r306_TanaOpen(int no)
{
  if ( no == 0x19 )
    OpenBoxMain(OpenBoxLR, 0, 3, 0x19, 0x1A, 0xFFFFFFFF);
  else
    OpenBoxMain(OpenBoxLR, 0, 3, 0x1B, 0x1C, 0xFFFFFFFF);
}

//======================================================================
// r306_TanaOpened
// FO: 0x004356F0 | RVA: 0x004362F0 | VA: 0x008362F0 | address: VERIFIED
// 1.1.0 FO: 0x00436910 | RVA: 0x00437510 | VA: 0x00837510 | code: same
// address taken by: R306Init
//======================================================================
void __cdecl r306_TanaOpened(int no)
{
  if ( no == 0x19 )
    OpenBoxMain(OpenBoxLR, 1, 0xFFFFFFFF, 0x19, 0x1A, 0xFFFFFFFF);
  else
    OpenBoxMain(OpenBoxLR, 1, 0xFFFFFFFF, 0x1B, 0x1C, 0xFFFFFFFF);
}

//======================================================================
// r306_StrCheck
// FO: 0x00435740 | RVA: 0x00436340 | VA: 0x00836340 | address: VERIFIED
// 1.1.0 FO: 0x00436960 | RVA: 0x00437560 | VA: 0x00837560 | code: same
// address taken by: R306Init
//======================================================================
void __cdecl __noreturn r306_StrCheck()
{
  char i; // bl

  for ( i = 0; ; i = 1 )
  {
    while ( SceCkFindPL(0) != 1 )
    {
      if ( i == 1 )
      {
        SndRoomStrStop(3);
        i = 0;
      }
LABEL_7:
      SceSleep(1u);
    }
    if ( i )
      goto LABEL_7;
    SndRoomStrStart(1u, 0, 1);
    SceSleep(1u);
  }
}

//======================================================================
// r306_checkDoor308KeyUse
// FO: 0x004357B0 | RVA: 0x004363B0 | VA: 0x008363B0 | address: VERIFIED
// 1.1.0 FO: 0x004369D0 | RVA: 0x004375D0 | VA: 0x008375D0 | code: same
// address taken by: R306Init
//======================================================================
void __cdecl __noreturn r306_checkDoor308KeyUse()
{
  while ( 1 )
  {
    while ( !cItemMgr::check(&ItemMgr, 0x84u) )
      SceSleep(1u);
    if ( (pG->Flags_ROOM_0_174[2] & 0x80000000) == 0 )
    {
      SceMesSet(2u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
    }
    else
    {
      SndCall(6u, 4u, 0, 0, 0, 0);
      SceMesSet(4u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
      pG->Flags_KEY_LOCK_0_52EC[0] |= KYF_R306_TO_R308_DOOR;
      SceAtDataReset(4u);
      SceAtSetEnable(6u, 0);
    }
  }
}

//======================================================================
// r306_checkDoor308
// FO: 0x004358B0 | RVA: 0x004364B0 | VA: 0x008364B0 | address: VERIFIED
// 1.1.0 FO: 0x00436AD0 | RVA: 0x004376D0 | VA: 0x008376D0 | code: same
// address taken by: R306Init
//======================================================================
void __cdecl r306_checkDoor308()
{
  SndCall(6u, 5u, 0, 0, 0, 0);
  SceUpCut(3, 5, 0xFFFFFFFF, UP_CUT_ATTR_NONE);
  if ( cItemMgr::num_0(&ItemMgr, 0x84u) )
    SubScreenOpen(SS_OPEN_ITEM, SS_ATTR_EVENT);
}

//======================================================================
// r306_checkDoor30bKeyUse
// FO: 0x00435910 | RVA: 0x00436510 | VA: 0x00836510 | address: VERIFIED
// 1.1.0 FO: 0x00436B30 | RVA: 0x00437730 | VA: 0x00837730 | code: same
// address taken by: R306Init
//======================================================================
void __cdecl r306_checkDoor30bKeyUse()
{
  while ( !cItemMgr::check(&ItemMgr, 0x92u) )
    SceSleep(1u);
  cItemMgr::dump(&ItemMgr, 0x92u);
  SndCall(6u, 4u, 0, 0, 0, 0);
  SceMesSet(1u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  pG->Flags_KEY_LOCK_0_52EC[0] |= KYF_R306_TO_R30B_DOOR;
  SceAtDataReset(5u);
}

//======================================================================
// r306_checkDoor30b
// FO: 0x004359D0 | RVA: 0x004365D0 | VA: 0x008365D0 | address: VERIFIED
// 1.1.0 FO: 0x00436BF0 | RVA: 0x004377F0 | VA: 0x008377F0 | code: same
// address taken by: R306Init
//======================================================================
void __cdecl r306_checkDoor30b()
{
  SndCall(6u, 5u, 0, 0, 0, 0);
  SceUpCut(0, 6, 0xFFFFFFFF, UP_CUT_ATTR_NONE);
  if ( cItemMgr::num_0(&ItemMgr, 0x84u) || cItemMgr::num_0(&ItemMgr, 0x92u) )
    SubScreenOpen(SS_OPEN_ITEM, SS_ATTR_EVENT);
}

//======================================================================
// R306Init
// FO: 0x00435A40 | RVA: 0x00436640 | VA: 0x00836640 | address: VERIFIED
// 1.1.0 FO: 0x00436C60 | RVA: 0x00437860 | VA: 0x00837860 | code: same
// address taken by: prologSt3
//======================================================================
void __cdecl R306Init()
{
  float v0; // [esp+0h] [ebp-20h]
  float v1; // [esp+0h] [ebp-20h]
  Vec v2; // [esp+4h] [ebp-1Ch] BYREF
  Vec v3; // [esp+10h] [ebp-10h] BYREF

  g_R306_work = (R306_WORK_mb *)mem_calloc(0x20u, 0, 0, 1, 0xDu);
  if ( getRoomEtcDoor(0x14u, &g_R306_work->emDoor_0, 1) && getRoomEtcDoor(0x15u, &g_R306_work->emDoor_4, 1) )
    cEmDoor::setDoor(g_R306_work->emDoor_0, g_R306_work->emDoor_4);
  if ( (pG->Flags_KEY_LOCK_0_52EC[0] & KYF_R306_TO_R308_DOOR) != 0 )
    SceAtSetEnable(6u, 0);
  else
    SceAtDataSet_exec(4u, SCE_LEVEL_ANY, 0, r306_checkDoor308, 0, 1u);
  SceExec(0x14u, r306_checkDoor308KeyUse, 0, 0, SCE_PRIO_2, 0);
  if ( (pG->Flags_KEY_LOCK_0_52EC[0] & KYF_R306_TO_R30B_DOOR) == 0 )
  {
    SceAtDataSet_exec(5u, SCE_LEVEL_ANY, 0, r306_checkDoor30b, 0, 1u);
    SceExec(0x14u, r306_checkDoor30bKeyUse, 0, 0, SCE_PRIO_2, 0);
  }
  if ( (pG->Flags_ITEM_SET_0_528C[0] & ITF_R308_THERMO_RIFLE) != 0 )
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 1u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
  else
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
  if ( (pG->Flags_SCENARIO_1_52D0[0] & SCF_R307_REGENERATER_APPEAR) != 0 )
  {
    cEmWrap::setEm(&g_R306_work->emWrap_8, 0x30u, 6, 0, 1, 1);
    cEmWrap::setEm(&g_R306_work->emWrap_14, 0x31u, 6, 0, 1, 1);
    if ( pG->prevRoomId_4FB0 == 0x30B )
    {
      v3.x = (double)pG->Em_list_5410[0x2E].s_pos_C.x * 10.0;
      v3.y = (double)pG->Em_list_5410[0x2E].s_pos_C.y * 10.0;
      v3.z = 10.0 * (double)pG->Em_list_5410[0x2E].s_pos_C.z;
      v0 = (float)(0x168 * pG->Em_list_5410[0x2E].s_ang_12.y / 0x8000);
      cEmWrap::setPos(&g_R306_work->emWrap_8, &v3);
      v2.x = 0.0;
      v2.y = v0;
      v2.z = 0.0;
      cEmWrap::setAng(&g_R306_work->emWrap_8, &v2);
      v3.x = (double)pG->Em_list_5410[0x2F].s_pos_C.x * 10.0;
      v3.y = (double)pG->Em_list_5410[0x2F].s_pos_C.y * 10.0;
      v3.z = 10.0 * (double)pG->Em_list_5410[0x2F].s_pos_C.z;
      v1 = (float)(0x168 * pG->Em_list_5410[0x2F].s_ang_12.y / 0x8000);
      cEmWrap::setPos(&g_R306_work->emWrap_14, &v3);
      v2.x = 0.0;
      v2.y = v1;
      v2.z = 0.0;
      cEmWrap::setAng(&g_R306_work->emWrap_8, &v2);
    }
    SndBgmTblSet(0x306u, 1u);
    SceExec(0x14u, r306_StrCheck, 0, 0, SCE_PRIO_2, 0);
  }
  else
  {
    SndRoomStrStart(1u, 0, 1);
  }
  SceSetItemEvent(0xB, 0x80, 0, 9, r306_DuraluminCaseOpen, r306_DuraluminCaseOpened, (void *)0x17, 0);
  SceSetItemEvent(0xC, 0x84, 1u, 8, r306_TanaOpen, r306_TanaOpened, (void *)0x19, 0);
  SceSetItemEvent(0xD, 0x83, 2u, 7, r306_TanaOpen, r306_TanaOpened, (void *)0x1B, 0);
}

//======================================================================
// dynInit_flt_87C4BC_plusPi_6FFFB0
// FO: 0x006FF3B0 | RVA: 0x006FFFB0 | VA: 0x00AFFFB0 | address: VERIFIED
// 1.1.0 FO: 0x00700700 | RVA: 0x00701300 | VA: 0x00B01300 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87C4BC_plusPi_6FFFB0()
{
  flt_87C4BC = flt_820678 + 3.141592741012573;
}
// 820678: using guessed type float flt_820678;
// 87C4BC: using guessed type float flt_87C4BC;

