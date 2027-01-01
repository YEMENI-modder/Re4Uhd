// st5/r506.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 21 | FO 0x003A8ED0 .. 0x006FE8A0

#include "bio4.h"

// ---- Globals used only by this file ----
AtEffInfo stru_729A58 = { 1u, 1u, 44u, 1u, 47u, 1u, 46u, 1u, 45u, 1u, 32u, 1u, 32u, 1u, 43u, 1u, 47u }; // EXE VA 0x00B282D8 (1.1.0: 0x00B29A58) WEAK
float flt_81E604 = 1.5707964; // weak | EXE VA 0x00C1AD9C (1.1.0: 0x00C1E604) VERIFIED
float flt_81E608 = 0.017453292; // weak | EXE VA 0x00C1ADA0 (1.1.0: 0x00C1E608) VERIFIED
float flt_81E61C = -0.72999996; // weak | EXE VA 0x00C1ADB4 (1.1.0: 0x00C1E61C) VERIFIED
R506_WORK_mb *g_R506_work; // EXE VA 0x00C784C4 (1.1.0: 0x00C7BD44) LIKELY
float flt_87BD48; // weak | EXE VA 0x00C784C8 (1.1.0: 0x00C7BD48) VERIFIED
float flt_87BD4C; // weak | EXE VA 0x00C784CC (1.1.0: 0x00C7BD4C) VERIFIED

//======================================================================
// R506Main
// FO: 0x003A8ED0 | RVA: 0x003A9AD0 | VA: 0x007A9AD0 | address: VERIFIED
// 1.1.0 FO: 0x003A9FF0 | RVA: 0x003AABF0 | VA: 0x007AABF0 | code: same
// address taken by: prologSt5
//======================================================================
void __cdecl R506Main()
{
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) != 0
    && SceAtCheckEnable(9u) )
  {
    SceAtSetEnable(0x1Eu, 1);
    SceAtSetEnable(9u, 0);
  }
}

//======================================================================
// R506_setObjectVisible_3A9B30
// FO: 0x003A8F30 | RVA: 0x003A9B30 | VA: 0x007A9B30 | address: VERIFIED
// 1.1.0 FO: 0x003AA050 | RVA: 0x003AAC50 | VA: 0x007AAC50 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: R506Init
//======================================================================
void R506_setObjectVisible_3A9B30()
{
  cEm *ppEm; // [esp+0h] [ebp-Ch] BYREF
  cEmWindow *v1; // [esp+4h] [ebp-8h] BYREF
  void *pRet; // [esp+8h] [ebp-4h] BYREF

  SceAtSetEnable(7u, 0);
  SceAtSetEnable(6u, 0);
  SceAtSetEnable(0, 0);
  SceAtSetEnable(8u, 0);
  SceAtSetEnable(0x1Au, 0);
  SceAtSetEnable(0x17u, 0);
  SmdSetTrans(0x23, 0);
  SmdSetTrans(0x20, 0);
  SmdSetTrans(0x21, 0);
  SmdSetTrans(0x22, 0);
  SmdSetTrans(0x32, 0);
  if ( getRoomEtcWindow(5u, &v1, 1) )
  {
    cEmWindow::SetEnableDamage(v1, 0);
    cEmWindow::SetEnableFence(v1, 0, TargetAll);
    cEmWindow::SetAtariOff(v1);
  }
  if ( (pG->Flags_SCENARIO_6_52E4[0] & SCF_R507_EVENT) != 0 )
  {
    SceAtSetEnable(0x1Bu, 0);
    SceAtSetEnable(0x1Du, 0);
    SceAtSetEnable(0x20u, 0);
    SceAtSetEnable(0x23u, 0);
    if ( getRoomEtcDoor(0, (cEmDoor **)&ppEm, 1) )
      cEmDoor::setCloseLock((cEmDoor *)ppEm);
    if ( getRoomEtc(6u, ETC_NEST, &pRet, 0) )
    {
      *((_DWORD *)pRet + 1) &= ~2u;
      *((_DWORD *)pRet + 1) &= ~0x20u;
      *((_WORD *)pRet + 0x192) = 0;
    }
    if ( getRoomEtc(7u, ETC_NEST, &pRet, 0) )
    {
      *((_DWORD *)pRet + 1) &= ~2u;
      *((_DWORD *)pRet + 1) &= ~0x20u;
      *((_WORD *)pRet + 0x192) = 0;
    }
    SceAtSetEnable(0x89u, 0);
    SceAtSetEnable(0x8Au, 0);
    SceAtSetEnable(0x9Du, 0);
  }
  else
  {
    SceAtSetEnable(0x21u, 0);
    SceAtSetEnable(0x1Cu, 0);
  }
}

//======================================================================
// r506_movedShelf_mb
// FO: 0x003A9130 | RVA: 0x003A9D30 | VA: 0x007A9D30 | address: VERIFIED
// 1.1.0 FO: 0x003AA250 | RVA: 0x003AAE50 | VA: 0x007AAE50 | code: same
// address taken by: R506Init
//======================================================================
void __cdecl r506_movedShelf_mb(int itemAtNo0)
{
  switch ( itemAtNo0 )
  {
    case 0x92:
      OpenBoxMain(OpenBoxLR, 1, 0x19, 0x2B, 0x2C, 0xFFFFFFFF);
      break;
    case 0x94:
      OpenBoxMain(OpenBoxLR, 1, 0x1A, 0x35, 0x36, 0xFFFFFFFF);
      break;
    case 0x8B:
      OpenBoxMain(OpenBoxLR, 1, 0x1A, 0x37, 0x38, 0xFFFFFFFF);
      break;
    case 0x88:
      OpenBoxMain(OpenBoxDwXP, 1, 0x18, 0x39, 0xFFFFFFFF, 0xFFFFFFFF);
      break;
    case 0x93:
      OpenBoxMain(OpenBoxPosXM500, 1, 0x1B, 0x3B, 0xFFFFFFFF, 0x93);
      break;
  }
  SceExit();
}

//======================================================================
// R506_setTriggers_3A9E10
// FO: 0x003A9210 | RVA: 0x003A9E10 | VA: 0x007A9E10 | address: VERIFIED
// 1.1.0 FO: 0x003AA330 | RVA: 0x003AAF30 | VA: 0x007AAF30 | code: same
// name: LIKELY (was unnamed in the original listing)
// called by: r506_checkCesspit0, r506_checkCesspit2, r506_initCesspit_mb
//======================================================================
void __usercall R506_setTriggers_3A9E10(int a1@<esi>)
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  SCE_AT_DATA *v2; // eax
  _DWORD *v3; // edx
  _DWORD *v4; // ecx
  _DWORD *v5; // ecx
  _DWORD *v6; // edx

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x20000000u;
  *(_WORD *)(a1 + 0x78) = 0x8A;
  v2 = SceAtPtr(0x9Bu);
  v3 = *(_DWORD **)&v2->EventParameters_5C.buffer[0xC];
  if ( v3 )
  {
    v4 = *(_DWORD **)(a1 + 0x68);
    if ( v4 )
    {
      v3[0x25] = v4[0x25];
      v3[0x26] = v4[0x26];
      v3[0x27] = v4[0x27];
      v5 = *(_DWORD **)(a1 + 0x68);
      v6 = *(_DWORD **)&v2->EventParameters_5C.buffer[0xC];
      v6[0x28] = v5[0x28];
      v6[0x29] = v5[0x29];
      v6[0x2A] = v5[0x2A];
      *(_DWORD *)(*(_DWORD *)(a1 + 0x68) + 4) &= ~2u;
      *(_DWORD *)(a1 + 0x68) = *(_DWORD *)&v2->EventParameters_5C.buffer[0xC];
    }
  }
  *(float *)(a1 + 0x88) = 1.0;
  SceAtSetEnable(0x8Du, 0);
  SceAtSetEnable(0x8Du, 1);
}

//======================================================================
// R506_moveObject_3A9F10
// FO: 0x003A9310 | RVA: 0x003A9F10 | VA: 0x007A9F10 | address: VERIFIED
// 1.1.0 FO: 0x003AA430 | RVA: 0x003AB030 | VA: 0x007AB030 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: r506_checkCesspit0, r506_initCesspit_mb
//======================================================================
void R506_moveObject_3A9F10()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  cObjScr *ObjPtr; // esi
  double z; // st7
  bool v3; // c0
  bool v4; // c3
  double v5; // st7
  double v6; // st7
  bool v7; // c0
  bool v8; // c3
  float v9; // [esp+4h] [ebp-4h]

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x80000000;
  ObjPtr = SmdGetObjPtr(0x30);
  SndCall(6u, 0x5Fu, &ObjPtr->pos_94, 0, 0, 0);
  v9 = flt_81E608 * 4.0;
  ObjPtr->childParts_F4->ang_A0.z = ObjPtr->childParts_F4->ang_A0.z - v9;
  z = ObjPtr->childParts_F4->ang_A0.z;
  v3 = flt_81E61C < z;
  v4 = flt_81E61C == z;
  v5 = flt_81E61C;
  if ( v3 || v4 )
  {
    do
    {
      SceSleep(1u);
      ObjPtr->childParts_F4->ang_A0.z = ObjPtr->childParts_F4->ang_A0.z - v9;
      v6 = ObjPtr->childParts_F4->ang_A0.z;
      v7 = flt_81E61C < v6;
      v8 = flt_81E61C == v6;
      v5 = flt_81E61C;
    }
    while ( v7 || v8 );
  }
  ObjPtr->childParts_F4->ang_A0.z = v5;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) == 0 )
    SceAtSetEnable(9u, 1);
  SceExit();
}
// 81E608: using guessed type float flt_81E608;
// 81E61C: using guessed type float flt_81E61C;

//======================================================================
// R506_moveObject_3AA060
// FO: 0x003A9460 | RVA: 0x003AA060 | VA: 0x007AA060 | address: VERIFIED
// 1.1.0 FO: 0x003AA580 | RVA: 0x003AB180 | VA: 0x007AB180 | code: same
// name: GUESS (was unnamed in the original listing)
// address taken by: r506_initCesspit_mb
//======================================================================
void __cdecl R506_moveObject_3AA060()
{
  cObjScr *ObjPtr; // edi
  cObjScr *v1; // esi
  cEmHit *v2; // ebx
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  double v4; // st7
  double v5; // st7
  ROOM_SAVE_DATA *v6; // eax
  float v7; // [esp+2Ch] [ebp-8h]
  float v8; // [esp+30h] [ebp-4h]

  ObjPtr = SmdGetObjPtr(0x31);
  v1 = SmdGetObjPtr(0x30);
  ObjPtr->be_flag_4 |= 0x20u;
  v1->be_flag_4 |= 0x20u;
  v2 = SetEmHit(
         (uint32_t)pG->pCore_48 + pG->pCore_48[8],
         (uint32_t)pG->pCore_48 + pG->pCore_48[9],
         &ObjPtr->pos_94,
         &ObjPtr->ang_A0,
         0);
  YarareInitCube(v2, 0.0, 0.0, 50.0, 100.0, 2000.0, 100.0, 0, 1u);
  while ( cEmHit::ckStatus(v2) != 1 )
    SceSleep(1u);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x10u, ESP_CORE_FLAG_NONE, 0, 0, 0);
  SndCall(6u, 0x5Du, &ObjPtr->pos_94, 0, 0, 0);
  ObjPtr->be_flag_4 &= ~2u;
  SceAtSetEnable(0x11u, 1);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x40000000u;
  v7 = flt_81E608;
  v1->childParts_F4->ang_A0.z = v1->childParts_F4->ang_A0.z + 0.0;
  v4 = flt_87BD4C;
  if ( flt_87BD4C >= (double)v1->childParts_F4->ang_A0.z )
  {
    v5 = (float)0.0;
    do
    {
      v8 = v5 + v7;
      SceSleep(1u);
      v5 = v8;
      v1->childParts_F4->ang_A0.z = v8 + v1->childParts_F4->ang_A0.z;
    }
    while ( flt_87BD4C >= (double)v1->childParts_F4->ang_A0.z );
    v4 = flt_87BD4C;
  }
  v1->childParts_F4->ang_A0.z = v4;
  SndCall(6u, 0x5Eu, &v1->pos_94, 0, 0, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0x11u, ESP_CORE_FLAG_NONE, 0, 0, 0);
  v6 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  v6->save_flg_4[0] |= 0x40000000u;
  v1->childParts_F4->ang_A0.z = v1->childParts_F4->ang_A0.z - flt_81E608 * 4.0;
  SceSleep(1u);
  v1->childParts_F4->ang_A0.z = v1->childParts_F4->ang_A0.z - flt_81E608 * 1.5;
  SceSleep(1u);
  v1->childParts_F4->ang_A0.z = flt_81E608 * 1.5 + v1->childParts_F4->ang_A0.z;
  SceSleep(1u);
  v1->childParts_F4->ang_A0.z = flt_81E608 * 4.0 + v1->childParts_F4->ang_A0.z;
  SceSleep(1u);
  SceExit();
}
// 81E608: using guessed type float flt_81E608;
// 87BD4C: using guessed type float flt_87BD4C;

//======================================================================
// r506_checkCesspit2
// FO: 0x003A97C0 | RVA: 0x003AA3C0 | VA: 0x007AA3C0 | address: VERIFIED
// 1.1.0 FO: 0x003AA8E0 | RVA: 0x003AB4E0 | VA: 0x007AB4E0 | code: same
// called by: r506_checkCesspit1
// address taken by: r506_initCesspit_mb
//======================================================================
void r506_checkCesspit2()
{
  SCE_AT_DATA *v0; // esi

  v0 = SceAtPtr(0x8Du);
  while ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) != 0
       || !SceAtItemFindFlgCk(0x8Du) )
    SceSleep(1u);
  R506_setTriggers_3A9E10((int)v0);
  SceExit();
}

//======================================================================
// R506_spawnEnemies_3AA430
// FO: 0x003A9830 | RVA: 0x003AA430 | VA: 0x007AA430 | address: VERIFIED
// 1.1.0 FO: 0x003AA950 | RVA: 0x003AB550 | VA: 0x007AB550 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R506Init
//======================================================================
void R506_spawnEnemies_3AA430()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  R506_WORK_mb *v1; // ecx

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  v1 = g_R506_work;
  RoomSavePtr->save_flg_4[0] |= 0x100000u;
  EmFarDelete(5, 6, 1, v1->EmWrap_0);
  switch ( SceCountEmAlive(0x10, 0x20) )
  {
    case 0u:
    case 1u:
    case 2u:
    case 3u:
    case 4u:
    case 5u:
      setEm(0x6Bu, 0xFFFFFFFF, 1, 1, 1);
      SceSleep(1u);
      goto LABEL_3;
    case 6u:
LABEL_3:
      setEm(0x6Cu, 0xFFFFFFFF, 1, 1, 1);
      SceSleep(1u);
      goto LABEL_4;
    case 7u:
LABEL_4:
      setEm(0x6Du, 0xFFFFFFFF, 1, 1, 1);
      SceSleep(1u);
      goto LABEL_5;
    case 8u:
LABEL_5:
      setEm(0x6Eu, 0xFFFFFFFF, 1, 1, 1);
      break;
    default:
      break;
  }
  SceExit();
}

//======================================================================
// R50A_HandleEnemy85Event
// FO: 0x003A9940 | RVA: 0x003AA540 | VA: 0x007AA540 | address: VERIFIED
// 1.1.0 FO: 0x003AAA60 | RVA: 0x003AB660 | VA: 0x007AB660 | code: same
// address taken by: r506_moveShelf_mb
//======================================================================
void __cdecl R50A_HandleEnemy85Event()
{
  ROOM_SAVE_DATA *roomSavePtr; // eax
  cEm *enemy85Ptr; // esi

  roomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  roomSavePtr->save_flg_4[0] |= 0x10000u;
  enemy85Ptr = setEm(0x85u, 0xFFFFFFFF, 1, 1, 1);
  if ( !enemy85Ptr )
    SceExit();
  enemy85Ptr->setNoSuspend(enemy85Ptr, 1);
  SceEventStart(0);
  while ( (pG->Flags_STATUS_1_5020[0] & STA_SUSPEND) != 0 )
    SceSleep(1u);
  SceEventEnd(0);
  enemy85Ptr->setNoSuspend(enemy85Ptr, 0);
  SceExit();
}

//======================================================================
// R506EventS00_mb
// FO: 0x003A9A10 | RVA: 0x003AA610 | VA: 0x007AA610 | address: VERIFIED
// 1.1.0 FO: 0x003AAB30 | RVA: 0x003AB730 | VA: 0x007AB730 | code: same
// address taken by: R506Init
//======================================================================
void __cdecl R506EventS00_mb()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  SceSleep(1u);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x200000u;
  SceEventStart(0);
  AdaMissionStart::init(g_R506_work->AdaMissionStartPtr_48, 0x15);
  while ( AdaMissionStart::move(g_R506_work->AdaMissionStartPtr_48) )
    SceSleep(1u);
  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  SceSleep(2u);
  AdaMissionStart::quit(g_R506_work->AdaMissionStartPtr_48);
  AdaMissionStart::dump(g_R506_work->AdaMissionStartPtr_48);
  operator delete(&g_R506_work->AdaMissionStartPtr_48->IdTexDataPtr_0);
  FadeKill(FADE_NO_SCENARIO);
  SceEventEnd(0);
  SceEventStart(0);
  EventMgr::EvtReadExec(&EvtMgr, "event/evd/r506s00.evd", 0, 0);
  SceEventEnd(0);
  SceAtExecute(0x9Cu);
  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  SceSleep(1u);
  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  SndBgmTblSet(0x506u, 1u);
  SndRoomBgmVolSet(0, 1, 0xA);
  SubScreenOpen(SS_OPEN_MAP, SS_ATTR_EVENT);
  SceExit();
}

//======================================================================
// R506EventS10_mb
// FO: 0x003A9BE0 | RVA: 0x003AA7E0 | VA: 0x007AA7E0 | address: VERIFIED
// 1.1.0 FO: 0x003AAD00 | RVA: 0x003AB900 | VA: 0x007AB900 | code: same
// address taken by: R506Init
//======================================================================
void R506EventS10_mb()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x40000u;
  SceEventStart(0);
  EventMgr::EvtReadExec(&EvtMgr, "event/evd/r506s10.evd", 0, 0);
  SceEventEnd(0);
  SceExit();
}

//======================================================================
// R506EventS11_mb
// FO: 0x003A9C40 | RVA: 0x003AA840 | VA: 0x007AA840 | address: VERIFIED
// 1.1.0 FO: 0x003AAD60 | RVA: 0x003AB960 | VA: 0x007AB960 | code: same
// address taken by: R506Init
//======================================================================
void R506EventS11_mb()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x20000u;
  SceEventStart(0);
  EventMgr::EvtReadExec(&EvtMgr, "event/evd/r506s11.evd", 0, 0);
  SceEventEnd(0);
  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  pG->Flags_SCENARIO_5_52E0[0] |= SCF_R508_ENTER;
  SceAtExecute(0x22u);
  SceExit();
}

//======================================================================
// r506_StreanChk_mb
// FO: 0x003A9CF0 | RVA: 0x003AA8F0 | VA: 0x007AA8F0 | address: VERIFIED
// 1.1.0 FO: 0x003AAE10 | RVA: 0x003ABA10 | VA: 0x007ABA10 | code: same
// address taken by: R506Init
//======================================================================
void __cdecl __noreturn r506_StreanChk_mb()
{
  DWORD v0; // ecx

  pG->Flags_ROOM_0_174[0] &= ~0x8000000u;
  while ( 1 )
  {
    if ( SceCkFindPL(0) == 1 )
      pG->Flags_ROOM_0_174[0] |= 0x10000000u;
    else
      pG->Flags_ROOM_0_174[0] &= ~0x10000000u;
    v0 = pG->Flags_ROOM_0_174[0];
    if ( (v0 & 0x10000000) != 0 )
    {
      if ( (v0 & 0x8000000) != 0 )
        goto LABEL_11;
      pG->Flags_ROOM_0_174[0] |= 0x8000000u;
      SndStrReq(0, 0x45, 0x80000003, 0, 0, 0.0);
    }
    else
    {
      if ( (v0 & 0x8000000) == 0 )
        goto LABEL_11;
      pG->Flags_ROOM_0_174[0] &= ~0x8000000u;
      SndStrReq(0, 0x45, 4u, 0xB4, 0, 0.0);
    }
    SceSleep(0x1Eu);
LABEL_11:
    SceSleep(1u);
  }
}

//======================================================================
// uses_cRoomData_getRoomSavePtr_3AA9D0
// FO: 0x003A9DD0 | RVA: 0x003AA9D0 | VA: 0x007AA9D0 | address: VERIFIED
// 1.1.0 FO: 0x003AAEF0 | RVA: 0x003ABAF0 | VA: 0x007ABAF0 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: R506Init
//======================================================================
void __stdcall uses_cRoomData_getRoomSavePtr_3AA9D0()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  GLOBAL_WK *v1; // eax
  char curEmListNumber_4FB3; // cl
  char v3; // cl
  char v4; // cl
  char v5; // cl
  char v6; // cl
  char v7; // cl
  char v8; // cl
  char v9; // cl
  char v10; // cl
  char v11; // cl
  char v12; // cl
  char v13; // cl
  char v14; // cl
  char v15; // cl
  char v16; // cl
  char v17; // cl

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x8000u;
  v1 = pG;
  curEmListNumber_4FB3 = pG->curEmListNumber_4FB3;
  if ( curEmListNumber_4FB3 >= 0 )
  {
    pG->Em_flg_502C[curEmListNumber_4FB3][2] |= 0x40u;
    v1 = pG;
  }
  v3 = v1->curEmListNumber_4FB3;
  if ( v3 >= 0 )
  {
    v1->Em_flg_502C[v3][2] |= 2u;
    v1 = pG;
  }
  v4 = v1->curEmListNumber_4FB3;
  if ( v4 >= 0 )
  {
    v1->Em_flg_502C[v4][3] |= 0x2000u;
    v1 = pG;
  }
  v5 = v1->curEmListNumber_4FB3;
  if ( v5 >= 0 )
  {
    v1->Em_flg_502C[v5][3] |= 0x100000u;
    v1 = pG;
  }
  v6 = v1->curEmListNumber_4FB3;
  if ( v6 >= 0 )
  {
    v1->Em_flg_502C[v6][3] |= 0x80000u;
    v1 = pG;
  }
  v7 = v1->curEmListNumber_4FB3;
  if ( v7 >= 0 )
  {
    v1->Em_flg_502C[v7][3] |= 0x40000u;
    v1 = pG;
  }
  v8 = v1->curEmListNumber_4FB3;
  if ( v8 >= 0 )
  {
    v1->Em_flg_502C[v8][3] |= 0x20000u;
    v1 = pG;
  }
  v9 = v1->curEmListNumber_4FB3;
  if ( v9 >= 0 )
  {
    v1->Em_flg_502C[v9][4] |= 0x4000000u;
    v1 = pG;
  }
  v10 = v1->curEmListNumber_4FB3;
  if ( v10 >= 0 )
  {
    v1->Em_flg_502C[v10][3] |= 0x4000000u;
    v1 = pG;
  }
  v11 = v1->curEmListNumber_4FB3;
  if ( v11 >= 0 )
  {
    v1->Em_flg_502C[v11][3] |= 0x2000000u;
    v1 = pG;
  }
  v12 = v1->curEmListNumber_4FB3;
  if ( v12 >= 0 )
  {
    v1->Em_flg_502C[v12][3] |= 0x800000u;
    v1 = pG;
  }
  v13 = v1->curEmListNumber_4FB3;
  if ( v13 >= 0 )
  {
    v1->Em_flg_502C[v13][3] |= 0x400000u;
    v1 = pG;
  }
  v14 = v1->curEmListNumber_4FB3;
  if ( v14 >= 0 )
  {
    v1->Em_flg_502C[v14][3] |= 0x10000u;
    v1 = pG;
  }
  v15 = v1->curEmListNumber_4FB3;
  if ( v15 >= 0 )
  {
    v1->Em_flg_502C[v15][3] |= 0x8000u;
    v1 = pG;
  }
  v16 = v1->curEmListNumber_4FB3;
  if ( v16 >= 0 )
  {
    v1->Em_flg_502C[v16][3] |= 0x4000u;
    v1 = pG;
  }
  v17 = v1->curEmListNumber_4FB3;
  if ( v17 >= 0 )
    v1->Em_flg_502C[v17][3] |= 8u;
}

//======================================================================
// r506_moveShelf_mb
// FO: 0x003AA100 | RVA: 0x003AAD00 | VA: 0x007AAD00 | address: VERIFIED
// 1.1.0 FO: 0x003AB220 | RVA: 0x003ABE20 | VA: 0x007ABE20 | code: same
// address taken by: R506Init
//======================================================================
void __cdecl r506_moveShelf_mb(int itemAtNo0)
{
  switch ( itemAtNo0 )
  {
    case 0x88:
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000) == 0 )
        SceExec(0x14u, R50A_HandleEnemy85Event, 0, 0, SCE_PRIO_2, 0);
      OpenBoxMain(OpenBoxDwXP, 0, 0x18, 0x39, 0xFFFFFFFF, 0xFFFFFFFF);
      break;
    case 0x92:
      OpenBoxMain(OpenBoxLR, 0, 0x19, 0x2B, 0x2C, 0xFFFFFFFF);
      break;
    case 0x94:
      OpenBoxMain(OpenBoxLR, 0, 0x1A, 0x35, 0x36, 0xFFFFFFFF);
      break;
    case 0x8B:
      OpenBoxMain(OpenBoxLR, 0, 0x1A, 0x37, 0x38, 0xFFFFFFFF);
      break;
    case 0x93:
      OpenBoxMain(OpenBoxPosXM500, 0, 0x1B, 0x3B, 0xFFFFFFFF, 0x93);
      break;
  }
}

//======================================================================
// r506_checkCesspit1
// FO: 0x003AA200 | RVA: 0x003AAE00 | VA: 0x007AAE00 | address: VERIFIED
// 1.1.0 FO: 0x003AB320 | RVA: 0x003ABF20 | VA: 0x007ABF20 | code: same
// called by: r506_checkCesspit0
// address taken by: r506_initCesspit_mb
//======================================================================
void __cdecl r506_checkCesspit1(void *a1)
{
  SCE_AT_DATA *v1; // esi
  DWORD v2; // eax
  cEmItem *v3; // ecx
  int v4; // eax

  v1 = SceAtPtr(0x8Du);
  while ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) != 0 )
      goto LABEL_13;
    v2 = pG->Flags_ROOM_0_174[0];
    if ( (v2 & 0x4000000) != 0 )
    {
      if ( (v2 & 0x2000000) == 0 && SceAtItemFlgCk_0(0x8Du) )
      {
        SceAtSetEnable(0xCu, 1);
        pG->Flags_ROOM_0_174[0] |= 0x2000000u;
      }
LABEL_13:
      SceSleep(1u);
    }
    else
    {
      v3 = *(cEmItem **)&SceAtPtr(0x8Du)->EventParameters_5C.buffer[0xC];
      if ( v3 )
      {
        if ( cEmItem::ckStatus(v3) == 3 )
          SceAtSetEnable(0xCu, 0);
      }
      if ( !SceAtItemFindFlgCk(0x8Du) )
        goto LABEL_13;
      SceAtSetEnable(0xCu, 0);
      pG->Flags_ROOM_0_174[0] |= 0x4000000u;
      SceSleep(1u);
    }
  }
  v1->EventParameters_5C.buffer[0x3C] = 0x5A;
  SceAtSetEnable(0x11u, 0);
  SceAtSetEnable(0xCu, 0);
  if ( SceAtItemFlgCk_0(0x8Du) )
    SceExit();
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) != 0 )
  {
    v4 = *(_DWORD *)&v1->EventParameters_5C.buffer[0xC];
    v1->EventParameters_5C.buffer[0x28] |= 0x10u;
    *(float *)(v4 + 0x98) = *(float *)(v4 + 0x98) + 10.0;
    SceAtSetEnable(0x8Du, 1);
  }
  r506_checkCesspit2(a1);
}

//======================================================================
// r506_checkCesspit0
// FO: 0x003AA3F0 | RVA: 0x003AAFF0 | VA: 0x007AAFF0 | address: VERIFIED
// 1.1.0 FO: 0x003AB510 | RVA: 0x003AC110 | VA: 0x007AC110 | code: same
// address taken by: r506_initCesspit_mb
//======================================================================
void __cdecl r506_checkCesspit0(void *a1)
{
  SCE_AT_DATA *v1; // esi

  v1 = SceAtPtr(0x8Du);
  while ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) == 0 )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) == 0
      && SceAtItemFindFlgCk(0x8Du) )
    {
      R506_setTriggers_3A9E10((int)v1);
    }
    SceSleep(1u);
  }
  v1->EventParameters_5C.buffer[0x3C] = 0x5B;
  SceAtSetEnable(0x11u, 1);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) != 0 )
    SceAtSetEnable(0x8Du, 0);
  SceAtDataSet_exec(0xCu, SCE_LEVEL_ANY, 0, R506_moveObject_3A9F10, 0, 1u);
  SceAtSetEnable(9u, 0);
  r506_checkCesspit1(a1);
}

//======================================================================
// r506_initCesspit_mb
// FO: 0x003AA500 | RVA: 0x003AB100 | VA: 0x007AB100 | address: VERIFIED
// 1.1.0 FO: 0x003AB620 | RVA: 0x003AC220 | VA: 0x007AC220 | code: same
// address taken by: R506Init
//======================================================================
void __cdecl r506_initCesspit_mb()
{
  SCE_AT_DATA *v0; // esi
  cObjScr *ObjPtr; // eax
  cObjScr *v2; // eax

  v0 = SceAtPtr(0x8Du);
  SceAtSetEnable(0x9Bu, 1);
  ObjPtr = SmdGetObjPtr(0x30);
  ObjPtr->be_flag_4 |= 0x20u;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 )
  {
    v2 = SmdGetObjPtr(0x31);
    v2->be_flag_4 &= ~2u;
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) != 0 )
    {
      SmdGetObjPtr(0x30)->childParts_F4->ang_A0.z = flt_81E61C;
      SceAtSetEnable(0x11u, 0);
      if ( !SceAtItemFlgCk_0(0x8Du) )
        SceExec(0x14u, r506_checkCesspit2, 0, 0, SCE_PRIO_2, 0);
    }
    else
    {
      SmdGetObjPtr(0x30)->childParts_F4->ang_A0.z = flt_87BD4C;
      SceAtDataSet_exec(0xCu, SCE_LEVEL_ANY, 0, R506_moveObject_3A9F10, 0, 1u);
      SceAtSetEnable(9u, 0);
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) != 0 )
      {
        SceAtSetEnable(0x8Du, 1);
        SceAtSetEnable(0x8Du, 0);
        SceAtSetEnable(0x11u, 1);
        SceExec(0x14u, r506_checkCesspit1, 0, 0, SCE_PRIO_2, 0);
      }
      else
      {
        if ( SceAtItemFindFlgCk(0x8Du) )
        {
          SceAtSetEnable(0x11u, 1);
          SceAtSetEnable(0x8Du, 1);
        }
        else
        {
          SceAtSetEnable(0x11u, 1);
        }
        SceExec(0x14u, r506_checkCesspit1, 0, 0, SCE_PRIO_2, 0);
      }
    }
  }
  else
  {
    SceExec(0x14u, R506_moveObject_3AA060, 0, 0, SCE_PRIO_2, 0);
    SceExec(0x14u, r506_checkCesspit0, 0, 0, SCE_PRIO_2, 0);
    SceAtSetEnable(0x11u, 0);
    SceAtSetEnable(0x8Du, 1);
  }
  SceSleep(1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) != 0 )
    R506_setTriggers_3A9E10((int)v0);
  else
    SceAtSetEnable(0x1Eu, 0);
  SceExit();
}
// 81E61C: using guessed type float flt_81E61C;
// 87BD4C: using guessed type float flt_87BD4C;

//======================================================================
// R506Init
// FO: 0x003AA7C0 | RVA: 0x003AB3C0 | VA: 0x007AB3C0 | address: VERIFIED
// 1.1.0 FO: 0x003AB8E0 | RVA: 0x003AC4E0 | VA: 0x007AC4E0 | code: same
// address taken by: prologSt5
//======================================================================
void __cdecl R506Init()
{
  AdaMissionStart *v0; // eax
  char curEmListNumber_4FB3; // al

  g_R506_work = (R506_WORK_mb *)mem_calloc(0x4Cu, 0, 0, 1, 0xDu);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200000) == 0 )
  {
    v0 = (AdaMissionStart *)operator new(0x10u);
    g_R506_work->AdaMissionStartPtr_48 = v0;
    AdaMissionStart::read(v0);
  }
  R506_setObjectVisible_3A9B30();
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200000) != 0 )
  {
    SndBgmTblSet(0x506u, 1u);
    SndRoomBgmStart(0, 0);
  }
  if ( (pG->Flags_SCENARIO_6_52E4[0] & SCF_R507_EVENT) != 0 )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000) == 0 )
      uses_cRoomData_getRoomSavePtr_3AA9D0();
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000) == 0 )
      SceAtDataSet_exec(0x21u, SCE_LEVEL_ANY, 0, R506EventS10_mb, 0, 1u);
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000) == 0 )
      SceAtDataSet_exec(0x1Cu, SCE_LEVEL_ANY, 0, R506EventS11_mb, 0, 1u);
  }
  else
  {
    EmReadSearch(0x28u, 0, 0);
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200000) == 0 )
      SceExec(0x14u, R506EventS00_mb, 0, 0, SCE_PRIO_2, 0);
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x100000) == 0 )
      SceAtDataSet_exec(0x1Du, SCE_LEVEL_ANY, 0, R506_spawnEnemies_3AA430, 0, 1u);
    curEmListNumber_4FB3 = pG->curEmListNumber_4FB3;
    if ( curEmListNumber_4FB3 < 0 || (pG->Em_flg_502C[curEmListNumber_4FB3][3] & 0x2000) == 0 )
      setEm(0x72u, 0xFFFFFFFF, 1, 1, 1);
    SceAtSetEnable(0x23u, 0);
    SceExec(0x14u, r506_StreanChk_mb, 0, 0, SCE_PRIO_2, 0);
    EmSetSub(0, 0x65u, 0, g_R506_work->EmWrap_0);
    EmSetSub(1, 0x66u, 0, g_R506_work->EmWrap_0);
    EmSetSub(2, 0x68u, 0, g_R506_work->EmWrap_0);
    EmSetSub(3, 0x69u, 0, g_R506_work->EmWrap_0);
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x100000) == 0 )
    {
      EmSetSub(4, 0x59u, 0, g_R506_work->EmWrap_0);
      EmSetSub(5, 0x5Eu, 0, g_R506_work->EmWrap_0);
    }
  }
  SceSetItemEvent(0xA, 0x92, 3u, 8, r506_moveShelf_mb, r506_movedShelf_mb, (void *)0x92, 0);
  SceSetItemEvent(0xB, 0x93, 4u, 6, r506_moveShelf_mb, r506_movedShelf_mb, (void *)0x93, 0);
  SceSetItemEvent(0xD, 0x94, 5u, 9, r506_moveShelf_mb, r506_movedShelf_mb, (void *)0x94, 0);
  SceSetItemEvent(0xE, 0x88, 6u, 0xB, r506_moveShelf_mb, r506_movedShelf_mb, (void *)0x88, 0);
  SceSetItemEvent(0xF, 0x8B, 7u, 0xA, r506_moveShelf_mb, r506_movedShelf_mb, (void *)0x8B, 0);
  SceExec(0x14u, r506_initCesspit_mb, 0, 0, SCE_PRIO_2, 0);
  cEatMgr::registEffInfo(&EatMgr, EAT_ET_ROOM0, &stru_729A58);
  SmdSetTrans(0x3C, 0);
}

//======================================================================
// dynInit_flt_87BD48_plusPi_6FF480
// FO: 0x006FE880 | RVA: 0x006FF480 | VA: 0x00AFF480 | address: VERIFIED
// 1.1.0 FO: 0x006FFBD0 | RVA: 0x007007D0 | VA: 0x00B007D0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87BD48_plusPi_6FF480()
{
  flt_87BD48 = flt_81E604 + 3.141592741012573;
}
// 81E604: using guessed type float flt_81E604;
// 87BD48: using guessed type float flt_87BD48;

//======================================================================
// dynInit_flt_87BD4C_6FF4A0
// FO: 0x006FE8A0 | RVA: 0x006FF4A0 | VA: 0x00AFF4A0 | address: VERIFIED
// 1.1.0 FO: 0x006FFBF0 | RVA: 0x007007F0 | VA: 0x00B007F0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87BD4C_6FF4A0()
{
  flt_87BD4C = 0.0 - -0.6899999976158142;
}
// 87BD4C: using guessed type float flt_87BD4C;

