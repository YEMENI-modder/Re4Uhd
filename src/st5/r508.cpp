// st5/r508.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 24 | FO 0x003AC2B0 .. 0x006FE8E0

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_81E684 = 1.5707964; // weak | EXE VA 0x00C1AE1C (1.1.0: 0x00C1E684) VERIFIED
R508_WORK_mb *g_R508_work; // EXE VA 0x00C784E0 (1.1.0: 0x00C7BD60) LIKELY
float flt_87BD64; // weak | EXE VA 0x00C784E4 (1.1.0: 0x00C7BD64) VERIFIED

//======================================================================
// R504_Event_Function_DFD0
// FO: 0x003AC2B0 | RVA: 0x003ACEB0 | VA: 0x007ACEB0 | address: VERIFIED
// 1.1.0 FO: 0x003AD3D0 | RVA: 0x003ADFD0 | VA: 0x007ADFD0 | code: same
// address taken by: Evt_R608S00_Func
//======================================================================
void __stdcall R504_Event_Function_DFD0()
{
  pG->Flags_ROOM_0_174[0] |= 0x80000000;
}

//======================================================================
// R508_ActivateGondolaObjects
// FO: 0x003AC2E0 | RVA: 0x003ACEE0 | VA: 0x007ACEE0 | address: VERIFIED
// 1.1.0 FO: 0x003AD400 | RVA: 0x003AE000 | VA: 0x007AE000 | code: same
// called by: R504_Event_Function_E130, R508Init, R508_GondolaActivationSequence
//======================================================================
int R508_ActivateGondolaObjects()
{
  ROOM_SAVE_DATA *roomSavePtr; // eax
  R508_WORK_mb *R508_workPtr; // eax
  int partIndex; // eax
  int i; // edi
  cObjScr *ObjPtr; // eax
  int v5; // edi
  int *v6; // eax
  cObjScr *j; // eax
  cModelInfo *pModelInfo_15C; // edx
  int result; // eax

  roomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  roomSavePtr->save_flg_4[0] |= 0x800000u;
  R508_workPtr = g_R508_work;
  g_R508_work->ObjGondolaPtr_4[0]->be_flag_4 |= 0x20u;
  R508_workPtr->ObjGondolaPtr_4[1]->be_flag_4 |= 0x20u;
  R508_workPtr->ObjGondolaPtr_4[2]->be_flag_4 |= 0x20u;
  R508_workPtr->ObjGondolaPtr_4[3]->be_flag_4 |= 0x20u;
  R508_workPtr->ObjGondolaPtr_4[4]->be_flag_4 |= 0x20u;
  R508_workPtr->ObjGondolaPtr_4[5]->be_flag_4 |= 0x20u;
  R508_workPtr->ObjGondolaPtr_4[6]->be_flag_4 |= 0x20u;
  R508_workPtr->ObjGondolaPtr_4[7]->be_flag_4 |= 0x20u;
  R508_workPtr->ObjGondolaPtr_4[8]->be_flag_4 |= 0x20u;
  R508_workPtr->ObjGondolaPtr_4[9]->be_flag_4 |= 0x20u;
  partIndex = gondra_parts;
  for ( i = 0; partIndex != 0xFFFFFFFF; ++i )
  {
    ObjPtr = SmdGetObjPtr(partIndex);
    ObjPtr->be_flag_4 |= 0x20u;
    partIndex = dword_81E650[i];
  }
  v5 = 0;
  if ( gondra_gparts[0] != 0xFFFFFFFF )
  {
    v6 = gondra_gparts;
    do
    {
      for ( j = SmdGetGroupObjPtr(*v6); j; j = SmdGetGroupNext(j) )
        j->be_flag_4 |= 0x20u;
      v6 = &gondra_gparts[++v5];
    }
    while ( *v6 != 0xFFFFFFFF );
  }
  pModelInfo_15C = SmdGetObjPtr(9)->pModelInfo_15C;
  result = 1;
  pModelInfo_15C->texanm_info_E8.flg_0 = 1;
  return result;
}
// 81E650: using guessed type int dword_81E650[7];
// 81E66C: using guessed type int gondra_gparts[6];

//======================================================================
// R504_Event_Function_E130
// FO: 0x003AC410 | RVA: 0x003AD010 | VA: 0x007AD010 | address: VERIFIED
// 1.1.0 FO: 0x003AD530 | RVA: 0x003AE130 | VA: 0x007AE130 | code: same
// address taken by: R508_GondolaActivationSequence
//======================================================================
void callcnv_33 R504_Event_Function_E130(void *a1)
{
  int i; // esi

  if ( !a1 )
  {
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 3u, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
    R508_ActivateGondolaObjects();
    SeAtSetOnOff(0, 1u);
    SeAtSetOnOff(1u, 1u);
    SeAtSetOnOff(2u, 1u);
    SeAtSetOnOff(3u, 1u);
  }
  CameraControl::Comeback(&CamCtrl, 0);
  for ( i = 0; i < 0xA; ++i )
    g_R508_work->ObjGondolaPtr_4[i]->setNoSuspend(g_R508_work->ObjGondolaPtr_4[i], 0);
  SceEventEnd(0);
  SceExit();
}

//======================================================================
// R504_Event_Function_E1E0
// FO: 0x003AC4C0 | RVA: 0x003AD0C0 | VA: 0x007AD0C0 | address: VERIFIED
// 1.1.0 FO: 0x003AD5E0 | RVA: 0x003AE1E0 | VA: 0x007AE1E0 | code: same
// address taken by: R508Init
//======================================================================
void __cdecl R504_Event_Function_E1E0()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  while ( !cItemMgr::check(&ItemMgr, 0x81u) )
    SceSleep(1u);
  pG->Flags_KEY_LOCK_4_52FC[0] |= KYF_ST5_02;
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x400000u;
  SceAtDataReset(1u);
  RoomSeCall(1u, 0, 0, 0, 0);
  SceMesSet(3u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  SceExit();
}

//======================================================================
// R504_Event_Function_E2B0
// FO: 0x003AC590 | RVA: 0x003AD190 | VA: 0x007AD190 | address: VERIFIED
// 1.1.0 FO: 0x003AD6B0 | RVA: 0x003AE2B0 | VA: 0x007AE2B0 | code: same
// address taken by: R508Init
//======================================================================
void R504_Event_Function_E2B0()
{
  SceMesSet(1u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  if ( cItemMgr::num_0(&ItemMgr, 0x8Eu) == 1 )
  {
    FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
    SubScreenOpen(SS_OPEN_ITEM, SS_ATTR_EVENT);
  }
  SceExit();
}

//======================================================================
// R508_useItemPrompt_3AD230
// FO: 0x003AC630 | RVA: 0x003AD230 | VA: 0x007AD230 | address: VERIFIED
// 1.1.0 FO: 0x003AD750 | RVA: 0x003AE350 | VA: 0x007AE350 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R508Init
//======================================================================
void R508_useItemPrompt_3AD230()
{
  RoomSeCall(0, 0, 0, 0, 0);
  SceMesSet(2u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  if ( cItemMgr::num_0(&ItemMgr, 0x81u) == 1 )
  {
    FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
    SubScreenOpen(SS_OPEN_ITEM, SS_ATTR_EVENT);
  }
  SceExit();
}

//======================================================================
// r508_LockerOpen_mb
// FO: 0x003AC6E0 | RVA: 0x003AD2E0 | VA: 0x007AD2E0 | address: VERIFIED
// 1.1.0 FO: 0x003AD800 | RVA: 0x003AE400 | VA: 0x007AE400 | code: same
// address taken by: R508Init
//======================================================================
void __cdecl r508_LockerOpen_mb(int smdId1)
{
  OpenBoxMain(OpenBoxLR, 0, 0x1C, 0xFFFFFFFF, smdId1, 0xFFFFFFFF);
}

//======================================================================
// r508_LockerOpened_mb
// FO: 0x003AC710 | RVA: 0x003AD310 | VA: 0x007AD310 | address: VERIFIED
// 1.1.0 FO: 0x003AD830 | RVA: 0x003AE430 | VA: 0x007AE430 | code: same
// address taken by: R508Init
//======================================================================
void __cdecl r508_LockerOpened_mb(int smdId1)
{
  OpenBoxMain(OpenBoxLR, 1, 0x1C, 0xFFFFFFFF, smdId1, 0xFFFFFFFF);
  SceExit();
}

//======================================================================
// r508_TreasureBoxOpen_mb
// FO: 0x003AC740 | RVA: 0x003AD340 | VA: 0x007AD340 | address: VERIFIED
// 1.1.0 FO: 0x003AD860 | RVA: 0x003AE460 | VA: 0x007AE460 | code: same
// address taken by: R508Init
//======================================================================
void __cdecl r508_TreasureBoxOpen_mb(int smdId0)
{
  OpenBoxMain(OpenBoxUpXP, 0, 0x5B, smdId0, 0xFFFFFFFF, 0xFFFFFFFF);
}

//======================================================================
// r508_TreasureBoxOpened_mb
// FO: 0x003AC770 | RVA: 0x003AD370 | VA: 0x007AD370 | address: VERIFIED
// 1.1.0 FO: 0x003AD890 | RVA: 0x003AE490 | VA: 0x007AE490 | code: same
// address taken by: R508Init
//======================================================================
void __cdecl r508_TreasureBoxOpened_mb(int smdId0)
{
  OpenBoxMain(OpenBoxUpXP, 1, 0x5B, smdId0, 0xFFFFFFFF, 0xFFFFFFFF);
  SceExit();
}

//======================================================================
// R504_Event_Function_E4C0
// FO: 0x003AC7A0 | RVA: 0x003AD3A0 | VA: 0x007AD3A0 | address: VERIFIED
// 1.1.0 FO: 0x003AD8C0 | RVA: 0x003AE4C0 | VA: 0x007AE4C0 | code: same
// address taken by: R508Init
//======================================================================
void __cdecl R504_Event_Function_E4C0()
{
  R508_WORK_mb *i; // eax
  int v1; // eax
  int j; // edi
  cObjScr *ObjPtr; // eax
  int v4; // edi
  int *v5; // eax
  cObjScr *k; // eax

  for ( i = g_R508_work; g_R508_work->TimerTo60Frames_0 != 60; i = g_R508_work )
  {
    ++i->TimerTo60Frames_0;
    SceSleep(1u);
  }
  i->ObjGondolaPtr_4[0]->be_flag_4 &= ~0x20u;
  i->ObjGondolaPtr_4[1]->be_flag_4 &= ~0x20u;
  i->ObjGondolaPtr_4[2]->be_flag_4 &= ~0x20u;
  i->ObjGondolaPtr_4[3]->be_flag_4 &= ~0x20u;
  i->ObjGondolaPtr_4[4]->be_flag_4 &= ~0x20u;
  i->ObjGondolaPtr_4[5]->be_flag_4 &= ~0x20u;
  i->ObjGondolaPtr_4[6]->be_flag_4 &= ~0x20u;
  i->ObjGondolaPtr_4[7]->be_flag_4 &= ~0x20u;
  i->ObjGondolaPtr_4[8]->be_flag_4 &= ~0x20u;
  i->ObjGondolaPtr_4[9]->be_flag_4 &= ~0x20u;
  v1 = gondra_parts;
  for ( j = 0; v1 != 0xFFFFFFFF; ++j )
  {
    ObjPtr = SmdGetObjPtr(v1);
    ObjPtr->be_flag_4 &= ~0x20u;
    v1 = dword_81E650[j];
  }
  v4 = 0;
  if ( gondra_gparts[0] != 0xFFFFFFFF )
  {
    v5 = gondra_gparts;
    do
    {
      for ( k = SmdGetGroupObjPtr(*v5); k; k = SmdGetGroupNext(k) )
        k->be_flag_4 &= ~0x20u;
      v5 = &gondra_gparts[++v4];
    }
    while ( *v5 != 0xFFFFFFFF );
  }
  SmdGetObjPtr(9)->pModelInfo_15C->texanm_info_E8.flg_0 = 0;
  SceExit();
}
// 81E650: using guessed type int dword_81E650[7];
// 81E66C: using guessed type int gondra_gparts[6];

//======================================================================
// R504_Event_Function_E5F0
// FO: 0x003AC8D0 | RVA: 0x003AD4D0 | VA: 0x007AD4D0 | address: VERIFIED
// 1.1.0 FO: 0x003AD9F0 | RVA: 0x003AE5F0 | VA: 0x007AE5F0 | code: same
// address taken by: R508Init
//======================================================================
void R504_Event_Function_E5F0()
{
  int v0; // esi

  v0 = 0x56;
  do
  {
    SceSleep(1u);
    --v0;
  }
  while ( v0 );
  SceAtSetEnable(0x19u, 1);
  SceExit();
}

//======================================================================
// R504_Event_Function_E620
// FO: 0x003AC900 | RVA: 0x003AD500 | VA: 0x007AD500 | address: VERIFIED
// 1.1.0 FO: 0x003ADA20 | RVA: 0x003AE620 | VA: 0x007AE620 | code: same
// address taken by: R508Init
//======================================================================
void __cdecl R504_Event_Function_E620(Vec *pos)
{
  if ( pos == (Vec *)1 )
  {
    RoomSeCall(7u, 0, 0, 0, 0);
    SceMesSet(8u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  }
  else if ( pos )
  {
    if ( pos == (Vec *)2 )
    {
      RoomSeCall(0x11u, 0, 0, 0, 0);
      SceMesSet(7u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
    }
  }
  else
  {
    RoomSeCall(0x11u, 0, 0, 0, 0);
    SceMesSet(0, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  }
  SceExit();
}

//======================================================================
// R504_Event_Function_E720
// FO: 0x003ACA00 | RVA: 0x003AD600 | VA: 0x007AD600 | address: VERIFIED
// 1.1.0 FO: 0x003ADB20 | RVA: 0x003AE720 | VA: 0x007AE720 | code: same
// address taken by: R508EventS00_mb, r508_GondolaGetOff_mb
//======================================================================
void __cdecl __noreturn R504_Event_Function_E720()
{
  int v0; // esi

  while ( 1 )
  {
    while ( !SceCkFindPL(0) )
    {
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200000) != 0 )
        SceExit();
      SceSleep(1u);
    }
    SndRoomStrStart(1u, 3u, 1);
    while ( SceCountEmAliveGanado() )
    {
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200000) != 0 )
        break;
      SceSleep(1u);
    }
    SndRoomStrStop(3);
    v0 = 0x5A;
    do
    {
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200000) != 0 )
        SceExit();
      SceSleep(1u);
      --v0;
    }
    while ( v0 );
  }
}

//======================================================================
// R504_Event_Function_E850
// FO: 0x003ACB30 | RVA: 0x003AD730 | VA: 0x007AD730 | address: VERIFIED
// 1.1.0 FO: 0x003ADC50 | RVA: 0x003AE850 | VA: 0x007AE850 | code: same
// address taken by: R508Init
//======================================================================
void __cdecl R504_Event_Function_E850()
{
  cEmWrap *v0; // esi
  int i; // edi
  unsigned int v2; // esi
  int v3; // ebx
  cEmWrap *v4; // edi
  int v5; // ebx
  unsigned int v6; // edi
  cEmWrap *v7; // esi
  char v8[12]; // [esp+Ch] [ebp-80h] BYREF
  _BYTE v9[84]; // [esp+18h] [ebp-74h] BYREF
  _DWORD v10[7]; // [esp+6Ch] [ebp-20h]

  cEmWrap::cEmWrap((cEmWrap *)v8);
  v0 = (cEmWrap *)v9;
  for ( i = 6; i >= 0; --i )
    cEmWrap::cEmWrap(v0++);
  v2 = 0;
  v3 = 0;
  v10[0] = 2;
  v10[1] = 0;
  v10[2] = 1;
  v10[3] = 0x1D;
  v10[4] = 0x20;
  v10[5] = 0x21;
  v10[6] = 0x33;
  v4 = (cEmWrap *)v9;
  do
  {
    cEmWrap::setEm(v4, v10[v2], 0xFFFFFFFF, 1, 1, 1);
    if ( cEmWrap::isActive(v4) )
      ++v3;
    ++v2;
    ++v4;
  }
  while ( v2 < 7 );
  v5 = v3 - 4;
  v6 = 0;
  v7 = (cEmWrap *)v9;
  do
  {
    if ( v5 <= 0 )
      break;
    if ( cEmWrap::isActive(v7) )
    {
      cEmWrap::destroy(v7);
      --v5;
    }
    ++v6;
    ++v7;
  }
  while ( v6 < 7 );
  cEmWrap::setEm((cEmWrap *)v8, 0x35u, 0xFFFFFFFF, 0, 1, 1);
  cEmWrap::setEm((cEmWrap *)v8, 0x3Bu, 0xFFFFFFFF, 0, 1, 1);
  cEmWrap::setEm((cEmWrap *)v8, 0x27u, 0xFFFFFFFF, 0, 1, 1);
  cEmWrap::setEm((cEmWrap *)v8, 0x26u, 0xFFFFFFFF, 0, 1, 1);
  cEmWrap::setEm((cEmWrap *)v8, 0x25u, 0xFFFFFFFF, 0, 1, 1);
  SceExit();
}

//======================================================================
// R504_Event_Function_E9D0
// FO: 0x003ACCB0 | RVA: 0x003AD8B0 | VA: 0x007AD8B0 | address: VERIFIED
// 1.1.0 FO: 0x003ADDD0 | RVA: 0x003AE9D0 | VA: 0x007AE9D0 | code: same
// address taken by: R508Init
//======================================================================
void __cdecl __noreturn R504_Event_Function_E9D0()
{
  int i; // esi

  for ( i = 0; ; i = 1 )
  {
    while ( i )
    {
      SceExit();
LABEL_6:
      SceSleep(1u);
    }
    if ( (pG->Flags_ITEM_SET_3_5298[0] & ITF_R508_STEEL_KEY) == 0 )
      goto LABEL_6;
    pG->Flags_SCENARIO_5_52E0[0] |= SCF_R508_STEEL_KEY;
    SceSleep(1u);
  }
}

//======================================================================
// sub_3AD900
// FO: 0x003ACD00 | RVA: 0x003AD900 | VA: 0x007AD900 | address: VERIFIED
// 1.1.0 FO: 0x003ADE20 | RVA: 0x003AEA20 | VA: 0x007AEA20 | code: same
// name: UNKNOWN
// called by: nobody found
//======================================================================
int __thiscall sub_3AD900(_DWORD *this, int a2)
{
  *(this + 0x11) |= 0x10000000u;
  *(this + 0x34) = a2;
  return a2;
}

//======================================================================
// r508_GondolaGetOff_mb
// FO: 0x003ACD20 | RVA: 0x003AD920 | VA: 0x007AD920 | address: VERIFIED
// 1.1.0 FO: 0x003ADE40 | RVA: 0x003AEA40 | VA: 0x007AEA40 | code: same
// called by: r508_GondolaGetOn_mb
//======================================================================
char __fastcall r508_GondolaGetOff_mb(int a1)
{
  uint32_t *pRoom_40; // eax
  uint32_t v3; // edx
  uint32_t v4; // ebx
  uint32_t *v5; // ecx
  uint32_t v6; // edi
  uint32_t v7; // eax
  cPlayer *v8; // edi
  cObj00 *v9; // edi
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  ROOM_SAVE_DATA *v11; // eax
  ROOM_SAVE_DATA *v12; // eax
  ROOM_SAVE_DATA *v13; // eax
  int v15; // [esp+10h] [ebp-64h]
  float s_col; // [esp+18h] [ebp-5Ch]
  Vec ang; // [esp+1Ch] [ebp-58h] BYREF
  Vec pos; // [esp+28h] [ebp-4Ch] BYREF
  Vec newAng; // [esp+34h] [ebp-40h] BYREF
  Vec newPos; // [esp+40h] [ebp-34h] BYREF
  float v21; // [esp+4Ch] [ebp-28h]
  float v22; // [esp+50h] [ebp-24h]
  float v23; // [esp+54h] [ebp-20h]
  char *v24; // [esp+58h] [ebp-1Ch]
  char *v25; // [esp+5Ch] [ebp-18h]
  uint32_t *motion[4]; // [esp+60h] [ebp-14h]

  pRoom_40 = pG->pRoom_40;
  v3 = pRoom_40[0x2D];
  v4 = pRoom_40[0x2A];
  v5 = pRoom_40;
  v6 = pRoom_40[0x2C];
  v7 = pRoom_40[0x2E];
  newPos.x = 24750.641;
  newPos.y = 10254.28;
  motion[0] = (uint32_t *)((char *)v5 + v4);
  newPos.z = -35129.551;
  v21 = 24892.949;
  v22 = -18215.59;
  v15 = a1;
  v23 = -149970.91;
  v24 = (char *)v5 + v3;
  v25 = (char *)v5 + v6;
  motion[1] = (uint32_t *)((char *)v5 + v3);
  motion[2] = (uint32_t *)((char *)v5 + v6);
  motion[3] = (uint32_t *)((char *)v5 + v7);
  SceAtSetEnable(9u, 0);
  SceEventStart(0);
  SndStrReq(1, 0xE2, 0x80000003, 0, 0, 0.0);
  pPL->setNoSuspend(pPL, 1);
  s_col = -flt_81E684;
  a1 *= 0xC;
  v8 = pPL;
  cModel::setPos(pPL, (Vec *)((char *)&newPos + a1));
  newAng.x = 0.0;
  newAng.y = s_col;
  newAng.z = 0.0;
  cModel::setAng(v8, &newAng);
  cModel::motionSet(pPL, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2D]), 3u, 0, (MOTION_FLAGS_mb)0x201u, 0);
  pos.x = 0.0;
  pos.y = 0.0;
  pos.z = 0.0;
  ang.x = 0.0;
  ang.y = 0.0;
  ang.z = 0.0;
  v9 = SetObj00(
         (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x23]),
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x24],
         &pos,
         &ang);
  v9->setNoSuspend(v9, 1);
  MotSetObj00(v9, *(uint32_t **)((char *)motion + a1), 1u, 0);
  FadeSet(FADE_NO_SYSTEM, 0xFF000000, 0, 0xAu, 0, 0x80000000);
  while ( (MotionGetState(pPL) & 4) == 0 )
    SceSleep(1u);
  v9->setNoSuspend(v9, 0);
  cObjMgr::destroy(&ObjMgr, v9);
  pPL->setNoSuspend(pPL, 0);
  if ( !v15 )
  {
    newAng.x = 0.0;
    newAng.y = -0.34999999;
    newAng.z = 0.0;
    cModel::setAng(pPL, &newAng);
  }
  SceEventEnd(0);
  cObjGondola::setGetOffPL(g_R508_work->ObjGondolaPtr_4[g_R508_work->GondolaIdx_2C]);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x80000000;
  v11 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  if ( (v11->save_flg_4[0] & 0x4000000) == 0 )
  {
    v12 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    v12->save_flg_4[0] |= 0x4000000u;
    LOBYTE(v11) = cGameSave::save(&GameSave, pSaveData, 0xFFFFFFFF);
  }
  if ( v15 )
  {
    v13 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    v13->save_flg_4[0] &= ~0x200000u;
    LOBYTE(v11) = (unsigned __int8)SceExec(0x14u, R504_Event_Function_E720, 0, 0, SCE_PRIO_2, 0);
  }
  return (char)v11;
}
// 81E684: using guessed type float flt_81E684;

//======================================================================
// R508EventS00_mb
// FO: 0x003AD0D0 | RVA: 0x003ADCD0 | VA: 0x007ADCD0 | address: VERIFIED
// 1.1.0 FO: 0x003AE1F0 | RVA: 0x003AEDF0 | VA: 0x007AEDF0 | code: same
// address taken by: R508Init
//======================================================================
void __cdecl R508EventS00_mb()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  ROOM_SAVE_DATA *v1; // eax
  cPlayer *v2; // esi
  GLOBAL_WK *v3; // eax
  ROOM_SAVE_DATA *v4; // eax
  Vec newPos; // [esp+Ch] [ebp-1Ch] BYREF
  Vec newAng; // [esp+18h] [ebp-10h] BYREF

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x1000000) != 0 )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, 0x50Bu)->save_flg_4[0] & 0x40000000) != 0 )
      SndBgmTblSet(0x508u, 2u);
    else
      SndBgmTblSet(0x508u, 1u);
    if ( pG->prevRoomId_4FB0 == 0x50A )
    {
      RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      RoomSavePtr->save_flg_4[0] |= 0x200000u;
    }
    else
    {
      SceExec(0x14u, R504_Event_Function_E720, 0, 0, SCE_PRIO_2, 0);
    }
    SceExit();
  }
  SceSleep(1u);
  v1 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  v1->save_flg_4[0] |= 0x1000000u;
  newPos.x = 4100.0;
  newPos.y = -16741.0;
  v2 = pPL;
  newPos.z = -109100.0;
  cModel::setPos(pPL, &newPos);
  newAng.x = 0.0;
  newAng.y = 2.0699999;
  newAng.z = 0.0;
  cModel::setAng(v2, &newAng);
  if ( (Rnd() & 0x80u) == 0 )
    pG->Flags_ROOM_0_174[0] &= ~0x4000000u;
  else
    pG->Flags_ROOM_0_174[0] |= 0x4000000u;
  if ( (pG->Flags_SYSTEM_0_54 & SYS_START_EVT_SKIP) == 0 )
  {
    SceEventStart(0);
    pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
    EventMgr::DivEvent(&EvtMgr, 1);
    EventMgr::EvtReadExec(&EvtMgr, "event/evd/r508s00.evd", 0, 0x20u);
    v3 = pG;
    if ( (pG->Flags_ROOM_0_174[0] & 0x800000) != 0 )
    {
      EventMgr::EvtReadExec(&EvtMgr, "event/evd/r508s00c.evd", 0, 0x20u);
      v3 = pG;
    }
    v3->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
    if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) == 0 )
    {
      pG->Flags_SYSTEM_0_54 &= ~SYS_START_EVT_SKIP;
      EventMgr::EvtReadExec(&EvtMgr, "event/evd/r508s02.evd", 0, 2u);
      while ( 1 )
        SceSleep(1u);
    }
    EventMgr::EvtReadExec(&EvtMgr, "event/evd/r508s01.evd", 0, 0x20u);
    EventMgr::DivEvent(&EvtMgr, 0);
    FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
    FadeSet(FADE_NO_SCENARIO, 0xFF000000, 0, 0xFu, 0, 0x80000000);
    SceEventEnd(0);
  }
  SndBgmTblSet(0x508u, 1u);
  if ( pG->prevRoomId_4FB0 == 0x50A )
  {
    v4 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    v4->save_flg_4[0] |= 0x200000u;
  }
  else
  {
    SceExec(0x14u, R504_Event_Function_E720, 0, 0, SCE_PRIO_2, 0);
  }
  SceExit();
}

//======================================================================
// Evt_R608S00_Func
// FO: 0x003AD440 | RVA: 0x003AE040 | VA: 0x007AE040 | address: VERIFIED
// 1.1.0 FO: 0x003AE560 | RVA: 0x003AF160 | VA: 0x007AF160 | code: same
// address taken by: R508Init
//======================================================================
void __cdecl Evt_R608S00_Func(Event *pEvent)
{
  uint32_t FuncType_F0; // eax
  uint32_t v2; // eax

  FuncType_F0 = pEvent->FuncType_F0;
  if ( FuncType_F0 )
  {
    v2 = FuncType_F0 - 1;
    if ( v2 )
    {
      if ( v2 == 2 && (pEvent->StatusFlag_44 & EventFlag_Unk15) == 0 )
        pG->Flags_ROOM_0_174[0] |= 0x800000u;
    }
    else
    {
      if ( pEvent->NowCut_A0 == 3 )
      {
        Event::CancelNoSet(pEvent);
      }
      else if ( pEvent->NowCut_A0 != 4 )
      {
        return;
      }
      pG->Flags_STOP_0_170 &= ~SPF_ACTBTN;
      if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) != 0 )
      {
        Event::CancelSet(pEvent);
      }
      else
      {
        Event::ActBtnInit(pEvent);
        cActionButton::setWii(
          &ActBtn,
          ACT_GUARD,
          SCE_PRIO_5,
          R504_Event_Function_DFD0,
          0,
          ACTCTR_EXACT_KEY|ACTCTR_ENFORCE_EXEC,
          (ActionButton::DISP_FLAG)(4 - ((pG->Flags_ROOM_0_174[0] & 0x4000000) != 0)),
          DISP_0x12,
          ACT_FUNC_NORMAL,
          0);
      }
    }
  }
  else if ( (pG->Flags_ROOM_0_174[0] & 0x800000) != 0 )
  {
    pEvent->StatusFlag_44 |= EventFlag_Unk29;
    pEvent->EvtCancelCut_D0 = 2;
    Event::RunEvtCancel(pEvent, 1u);
    Event::CancelNoSet(pEvent);
  }
}

//======================================================================
// r508_GondolaGetOn_mb
// FO: 0x003AD570 | RVA: 0x003AE170 | VA: 0x007AE170 | address: VERIFIED
// 1.1.0 FO: 0x003AE690 | RVA: 0x003AF290 | VA: 0x007AF290 | code: same
// address taken by: R508Init, R508_GondolaActivationSequence
//======================================================================
void __cdecl r508_GondolaGetOn_mb(int a1)
{
  uint32_t *pRoom_40; // eax
  uint32_t v2; // esi
  uint32_t v3; // ebx
  uint32_t *v4; // ecx
  uint32_t v5; // edi
  uint32_t v6; // eax
  GLOBAL_WK *v7; // eax
  int v8; // ebx
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  cPlayer *v10; // edi
  cObj00 *v11; // edi
  R508_WORK_mb *v12; // ecx
  unsigned int i; // esi
  unsigned __int64 v14; // rax
  char *v15; // edx
  cObjGondola *v16; // ecx
  int8_t v17; // si
  R508_WORK_mb *v18; // eax
  unsigned int j; // esi
  uint16_t curRoomId_4FAC; // [esp+0h] [ebp-70h]
  int v21; // [esp+0h] [ebp-70h]
  float e_col; // [esp+14h] [ebp-5Ch]
  Vec pos; // [esp+18h] [ebp-58h] BYREF
  Vec newAng; // [esp+24h] [ebp-4Ch] BYREF
  Vec ang; // [esp+30h] [ebp-40h] BYREF
  char *v26; // [esp+3Ch] [ebp-34h]
  char *v27; // [esp+40h] [ebp-30h]
  uint32_t *motion[4]; // [esp+44h] [ebp-2Ch]
  Vec newPos; // [esp+54h] [ebp-1Ch] BYREF
  float v30; // [esp+60h] [ebp-10h]
  float v31; // [esp+64h] [ebp-Ch]
  float v32; // [esp+68h] [ebp-8h]

  pRoom_40 = pG->pRoom_40;
  v2 = pRoom_40[0x29];
  v3 = pRoom_40[0x2A];
  v4 = pRoom_40;
  v5 = pRoom_40[0x28];
  v6 = pRoom_40[0x2E];
  newPos.x = 22720.641;
  newPos.y = 10254.28;
  motion[3] = (uint32_t *)((char *)v4 + v6);
  newPos.z = -35939.129;
  v30 = 22720.641;
  v26 = (char *)v4 + v2;
  v31 = -18215.59;
  v27 = (char *)v4 + v5;
  motion[0] = (uint32_t *)((char *)v4 + v3);
  v32 = -150858.22;
  curRoomId_4FAC = pG->curRoomId_4FAC;
  motion[1] = (uint32_t *)((char *)v4 + v2);
  motion[2] = (uint32_t *)((char *)v4 + v5);
  if ( (cRoomData::getRoomSavePtr(&RoomData, curRoomId_4FAC)->save_flg_4[0] & 0x800000) == 0 )
  {
    SceMesSet(5u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
    SceExit();
  }
  v7 = pG;
  if ( (pG->Flags_STOP_0_170 & SPF_KEY) == 0 )
  {
    v8 = a1;
    if ( a1 )
    {
      RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      RoomSavePtr->save_flg_4[0] |= 0x200000u;
      v7 = pG;
    }
    v7->Flags_STOP_0_170 |= SPF_KEY;
    SceSleep(1u);
    pG->Flags_STOP_0_170 &= ~SPF_KEY;
    SceEventStart(0);
    SndStrReq(1, 0xE1, 0x80000003, 0, 0, 0.0);
    pPL->setNoSuspend(pPL, 1);
    e_col = flt_81E684;
    v10 = pPL;
    cModel::setPos(pPL, &newPos + a1);
    newAng.x = 0.0;
    newAng.y = e_col;
    newAng.z = 0.0;
    cModel::setAng(v10, &newAng);
    cModel::motionSet(pPL, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x29]), 3u, 0, (MOTION_FLAGS_mb)0x201u, 0);
    pos.x = 0.0;
    pos.y = 0.0;
    pos.z = 0.0;
    ang.x = 0.0;
    ang.y = 0.0;
    ang.z = 0.0;
    v11 = SetObj00(
            (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x23]),
            (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x24],
            &pos,
            &ang);
    v11->setNoSuspend(v11, 1);
    MotSetObj00(v11, motion[3 * a1], 1u, 0);
    while ( (MotionGetState(pPL) & 4) == 0 )
      SceSleep(1u);
    v12 = g_R508_work;
    for ( i = 0; i < 0xA; ++i )
    {
      if ( v12->ObjGondolaPtr_4[i] )
      {
        v14 = 0x1C2 * i;
        if ( v8 )
          LODWORD(v14) = v14 + 0x190;
        else
          LODWORD(v14) = v14 + 0x96;
        v21 = v14 % 0x1194;
        if ( i )
        {
          v15 = (char *)pG->pRoom_40 + pG->pRoom_40[0x26];
          v16 = v12->ObjGondolaPtr_4[i];
        }
        else
        {
          v15 = (char *)pG->pRoom_40 + pG->pRoom_40[0x25];
          v16 = v12->ObjGondolaPtr_4[0];
        }
        cObjGondola::setMoveMotion(v16, (uint32_t)v15, v21);
        g_R508_work->ObjGondolaPtr_4[i]->setNoSuspend(g_R508_work->ObjGondolaPtr_4[i], 1);
        v12 = g_R508_work;
        v8 = a1;
      }
    }
    if ( v8 )
    {
      v12->GondolaIdx_2C = 4;
      ang.x = 0.0;
      v17 = 5;
      ang.y = -flt_81E684;
      ang.z = 0.0;
    }
    else
    {
      v12->GondolaIdx_2C = 1;
      ang.x = 0.0;
      ang.y = flt_81E684;
      v17 = 6;
      ang.z = 0.0;
      SeAtSetOnOff(4u, 1u);
      v12 = g_R508_work;
    }
    cObjGondola::setRidePL(v12->ObjGondolaPtr_4[v12->GondolaIdx_2C]);
    cModel::setAng(pPL, &ang);
    CameraControl::CutCall(&CamCtrl, v17);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    FadeSet(FADE_NO_SYSTEM, 0, 0xFF000000, 0xAu, 0, 0);
    while ( (Fade[0].be_flg_18 & 1) != 0 )
      SceSleep(1u);
    v18 = g_R508_work;
    for ( j = 0; j < 0xA; ++j )
    {
      if ( v18->ObjGondolaPtr_4[j] )
      {
        v18->ObjGondolaPtr_4[j]->setNoSuspend(v18->ObjGondolaPtr_4[j], 0);
        v18 = g_R508_work;
      }
    }
    CameraControl::Comeback(&CamCtrl, 0);
    v11->setNoSuspend(v11, 0);
    cObjMgr::destroy(&ObjMgr, v11);
    SeAtSetOnOff(4u, 0);
    pPL->setNoSuspend(pPL, 0);
    SceEventEnd(0);
    r508_GondolaGetOff_mb(v8 == 0);
  }
  SceExit();
}
// 81E684: using guessed type float flt_81E684;

//======================================================================
// R508_GondolaActivationSequence
// FO: 0x003ADAC0 | RVA: 0x003AE6C0 | VA: 0x007AE6C0 | address: VERIFIED
// 1.1.0 FO: 0x003AEBE0 | RVA: 0x003AF7E0 | VA: 0x007AF7E0 | code: same
// address taken by: R508Init
//======================================================================
void __cdecl R508_GondolaActivationSequence()
{
  int gondolaIndex; // esi
  int i; // esi

  while ( !cItemMgr::check(&ItemMgr, 0x8Eu) )
    SceSleep(1u);
  SceAtSetEnable(0xFu, 0);
  SceAtSetEnable(0x10u, 0);
  SceAtSetEnable(7u, 1);
  SceAtSetEnable(8u, 1);
  SceAtDataSet_exec(7u, SCE_LEVEL_ANY, 0, r508_GondolaGetOn_mb, 0, 1u);
  SceAtDataSet_exec(8u, SCE_LEVEL_ANY, 0, r508_GondolaGetOn_mb, (void *)1, 1u);
  SceSetEventCancel(1, R504_Event_Function_E130, 0, 0xFFFFFFFF, 1);
  SceEventStart(1);
  pG->Flags_SCENARIO_6_52E4[0] |= SCF_R508_BOOT_GONDOLA;
  for ( gondolaIndex = 0; gondolaIndex < 0xA; ++gondolaIndex )
    g_R508_work->ObjGondolaPtr_4[gondolaIndex]->setNoSuspend(g_R508_work->ObjGondolaPtr_4[gondolaIndex], 1);
  CameraControl::CutCall(&CamCtrl, 0x13);
  SceSleep(0x14u);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 3u, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
  SceSleep(1u);
  RoomSeCall(0x10u, 0, 0, 0, 0);
  SceMesSet(4u, 0x20u, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  SceMesWait();
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  CameraControl::CutCall(&CamCtrl, 0x14);
  SceSleep(0x1Eu);
  R508_ActivateGondolaObjects();
  SeAtSetOnOff(0, 1u);
  SeAtSetOnOff(1u, 1u);
  SeAtSetOnOff(2u, 1u);
  SeAtSetOnOff(3u, 1u);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  CameraControl::Comeback(&CamCtrl, 0);
  for ( i = 0; i < 0xA; ++i )
    g_R508_work->ObjGondolaPtr_4[i]->setNoSuspend(g_R508_work->ObjGondolaPtr_4[i], 0);
  SceEventEnd(0);
  SceExit();
  SceExit();
}

//======================================================================
// R508Init
// FO: 0x003ADD70 | RVA: 0x003AE970 | VA: 0x007AE970 | address: VERIFIED
// 1.1.0 FO: 0x003AEE90 | RVA: 0x003AFA90 | VA: 0x007AFA90 | code: same
// address taken by: prologSt5
//======================================================================
void __cdecl R508Init()
{
  MOTION_INFO *v0; // edi
  unsigned int i; // esi
  cObjGondola *v2; // eax
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  cEmWindow *ppEm; // [esp+8h] [ebp-20h] BYREF
  Vec v5; // [esp+Ch] [ebp-1Ch] BYREF
  Vec v6; // [esp+18h] [ebp-10h] BYREF

  v5.x = 0.0;
  g_R508_work = (R508_WORK_mb *)mem_calloc(0x38u, 0, 0, 1, 0xDu);
  v5.y = -1000.0;
  v5.z = 0.0;
  v6.x = 0.0;
  v6.y = 0.0;
  v6.z = 0.0;
  WireSetMot(
    WireIdR508_00,
    0,
    0,
    0,
    0,
    0,
    0,
    (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x36],
    (uint32_t)pG->pOption_50 + pG->pOption_50[0x92]);
  v0 = (MOTION_INFO *)mem_calloc(0x820u, 0, 0, 1, 0xDu);
  for ( i = 0; i < 0xA; ++i )
  {
    v2 = SetGondola(
           (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x23]),
           (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x24],
           &v5,
           &v6);
    g_R508_work->ObjGondolaPtr_4[i] = v2;
    if ( v2 )
    {
      cObjGondola::setMoveMotion(v2, (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x26], 0x1C2 * i);
      if ( v0 )
        cObjGondola::setSubMotion(
          g_R508_work->ObjGondolaPtr_4[i],
          v0++,
          (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x32]),
          (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x33]));
    }
  }
  SceExec(0x14u, R504_Event_Function_E9D0, 0, 0, SCE_PRIO_2, 0);
  SceAtSetActColor(0x14u, ACTCOL_DOOR);
  SceAtSetEnable(0x19u, 0);
  SceAtDataSet_exec(0x18u, SCE_LEVEL_ANY, 0, R504_Event_Function_E5F0, 0, 1u);
  SceAtDataSet_exec(0, SCE_LEVEL_ANY, 0, R504_Event_Function_E620, 0, 1u);
  SceAtDataSet_exec(2u, SCE_LEVEL_ANY, 0, R504_Event_Function_E620, (void *)1, 1u);
  SceAtDataSet_exec(3u, SCE_LEVEL_ANY, 0, R504_Event_Function_E620, (void *)2, 1u);
  SceAtSetEnable(7u, 1);
  SceAtSetEnable(8u, 1);
  SceAtDataSet_exec(7u, SCE_LEVEL_ANY, 0, r508_GondolaGetOn_mb, 0, 1u);
  SceAtDataSet_exec(8u, SCE_LEVEL_ANY, 0, r508_GondolaGetOn_mb, (void *)1, 1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x800000) != 0 )
  {
    R508_ActivateGondolaObjects();
    SceAtSetEnable(0xFu, 0);
    SceAtSetEnable(0x10u, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 3u, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
  }
  else
  {
    SceExec(0x14u, R504_Event_Function_E4C0, 0, 0, SCE_PRIO_2, 0);
    SceAtDataSet_exec(0xFu, SCE_LEVEL_ANY, 0, R504_Event_Function_E2B0, 0, 1u);
    SceAtDataSet_exec(0x10u, SCE_LEVEL_ANY, 0, R504_Event_Function_E2B0, 0, 1u);
    SceExec(0x14u, R508_GondolaActivationSequence, 0, 0, SCE_PRIO_2, 0);
    SceExec(0x14u, R504_Event_Function_E1E0, 0, 0, SCE_PRIO_2, 0);
    SeAtSetOnOff(0, 0);
    SeAtSetOnOff(1u, 0);
    SeAtSetOnOff(2u, 0);
    SeAtSetOnOff(3u, 0);
    SeAtSetOnOff(4u, 0);
  }
  SceAtSetEnable(0x16u, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x400000) != 0 )
  {
    SceAtSetEnable(1u, 1);
    if ( cItemMgr::num_0(&ItemMgr, 0x8Eu) == 1 )
      SceExec(0x14u, R504_Event_Function_E850, 0, 0, SCE_PRIO_2, 0);
  }
  else
  {
    SceAtDataSet_exec(1u, SCE_LEVEL_ANY, 0, R508_HandleItemEvent, 0, 1u);
  }
  if ( DebugTrg(1u) )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x1000000u;
  }
  EventMgr::SetFunc(&EvtMgr, "evt_r608s00_func", Evt_R608S00_Func);
  EventMgr::SetFunc(&EvtMgr, "evt_r608s01_func", Evt_R608S01_Func_nullsub);
  SceExec(0x14u, R508EventS00_mb, 0, 0, SCE_PRIO_2, 0);
  SceSetItemEvent(0xA, 0x81, 1u, 0xD, r508_LockerOpen_mb, r508_LockerOpened_mb, (void *)0x35, 0);
  SceSetItemEvent(0xB, 0x8E, 2u, 0xF, r508_LockerOpen_mb, r508_LockerOpened_mb, (void *)0x36, 0);
  SceSetItemEvent(0xC, 0x8D, 3u, 0xE, r508_LockerOpen_mb, r508_LockerOpened_mb, (void *)0x38, 0);
  if ( getRoomEtcWindow(0xCu, &ppEm, 1) )
    cEmWindow::SetBreakModel(ppEm);
  SceSetItemEvent(0xE, 0x87, 4u, 0x10, r508_TreasureBoxOpen_mb, r508_TreasureBoxOpened_mb, (void *)0x5E, 0);
}

//======================================================================
// dynInit_flt_87BD64_plusPi_6FF4E0
// FO: 0x006FE8E0 | RVA: 0x006FF4E0 | VA: 0x00AFF4E0 | address: VERIFIED
// 1.1.0 FO: 0x006FFC30 | RVA: 0x00700830 | VA: 0x00B00830 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87BD64_plusPi_6FF4E0()
{
  flt_87BD64 = flt_81E684 + 3.141592741012573;
}
// 81E684: using guessed type float flt_81E684;
// 87BD64: using guessed type float flt_87BD64;

