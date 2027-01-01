// st3/r316.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 12 | FO 0x003FE270 .. 0x006FF000

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_81FA5C = 1.5707964; // weak | EXE VA 0x00C1C1F4 (1.1.0: 0x00C1FA5C) VERIFIED
int g_R316_work; // weak | EXE VA 0x00C789CC (1.1.0: 0x00C7C24C) VERIFIED
float flt_87C250; // weak | EXE VA 0x00C789D0 (1.1.0: 0x00C7C250) VERIFIED

//======================================================================
// r316_openShelf_main
// FO: 0x003FE270 | RVA: 0x003FEE70 | VA: 0x007FEE70 | address: VERIFIED
// 1.1.0 FO: 0x003FF490 | RVA: 0x00400090 | VA: 0x00800090 | code: same
// called by: nobody found
// call: void __usercall r316_openShelf_main(bool a1@<al>, int a2)
//======================================================================
void r316_openShelf_main(bool openedFlag, int a2)
{
  if ( !a2 )
    OpenBoxMain(OpenBoxR, openedFlag, 0x1C, 0x3F, 0xFFFFFFFF, 0xFFFFFFFF);
}

//======================================================================
// r316_openedShelf
// FO: 0x003FE2A0 | RVA: 0x003FEEA0 | VA: 0x007FEEA0 | address: VERIFIED
// 1.1.0 FO: 0x003FF4C0 | RVA: 0x004000C0 | VA: 0x008000C0 | code: same
// address taken by: R316Init
//======================================================================
void r316_openedShelf(int a1)
{
  if ( !a1 )
    OpenBoxMain(OpenBoxR, 1, 0x1C, 0x3F, 0xFFFFFFFF, 0xFFFFFFFF);
}

//======================================================================
// r316_openShelf
// FO: 0x003FE2D0 | RVA: 0x003FEED0 | VA: 0x007FEED0 | address: VERIFIED
// 1.1.0 FO: 0x003FF4F0 | RVA: 0x004000F0 | VA: 0x008000F0 | code: same
// address taken by: R316Init
//======================================================================
void r316_openShelf(int a1)
{
  if ( !a1 )
    OpenBoxMain(OpenBoxR, 0, 0x1C, 0x3F, 0xFFFFFFFF, 0xFFFFFFFF);
}

//======================================================================
// r316_checkFallItem
// FO: 0x003FE300 | RVA: 0x003FEF00 | VA: 0x007FEF00 | address: VERIFIED
// 1.1.0 FO: 0x003FF520 | RVA: 0x00400120 | VA: 0x00800120 | code: same
// address taken by: R316Init
//======================================================================
void r316_checkFallItem()
{
  cModel *model;
  cModel *model2;
  Vec newPos;

  SceAtSetEnable(0x83u, 1);
  model = SceAtItemModelPtr(0x83u);
  model2 = model;
  if ( model )
  {
    newPos = model->pos_94;
    while ( (*(uint8_t *)GetEtcFlgPtr(6u, pG->curRoomId_4FAC) & 1) == 0 )
    {
      model2[1].mat_C[0][0] = 0.0;
      cModel::setPos(model2, &newPos);
      SceSleep(1u);
    }
  }
}

//======================================================================
// r316_checkHeatEffect
// FO: 0x003FE3E0 | RVA: 0x003FEFE0 | VA: 0x007FEFE0 | address: VERIFIED
// 1.1.0 FO: 0x003FF600 | RVA: 0x00400200 | VA: 0x00800200 | code: same
// address taken by: R316Init
//======================================================================
void r316_checkHeatEffect()
{
  uint8_t espPullCoreKindRet;
  char v1;
  bool sceAtHitCheckRet;

  espPullCoreKindRet = EspPullCoreKind();
  v1 = 0;
  while ( 1 )
  {
    while ( 1 )
    {
      sceAtHitCheckRet = SceAtHitCheck(6u);
      if ( !v1 )
        break;
      if ( !sceAtHitCheckRet )
      {
        v1 = 0;
        EffectEspDelete(ESP_CORE_FLAG_NONE, espPullCoreKindRet, 0, 0);
        EffectEspgenDelete(ESP_CORE_FLAG_NONE, espPullCoreKindRet, 0);
        EffectEfmDelete(ESP_CORE_FLAG_NONE, espPullCoreKindRet, 0);
        EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 1u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
        SceSleep(0x1Eu);
      }
LABEL_7:
      SceSleep(1u);
    }
    if ( !sceAtHitCheckRet )
      goto LABEL_7;
    v1 = 1;
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, ESP_CORE_FLAG_NO_SUSPEND, espPullCoreKindRet, 0, 0);
    SceSleep(0x1Eu);
    SceSleep(1u);
  }
}

//======================================================================
// r316_exitDoorTo317
// FO: 0x003FE4C0 | RVA: 0x003FF0C0 | VA: 0x007FF0C0 | address: VERIFIED
// 1.1.0 FO: 0x003FF6E0 | RVA: 0x004002E0 | VA: 0x008002E0 | code: same
// address taken by: R316Init
//======================================================================
void r316_exitDoorTo317()
{
  ROOM_SAVE_DATA *RoomSavePtr;

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x20000000u;
  SceDestroyEm(0x10, 0x20);
  EmListSetAlive(3u, 1);
  EmListSetAlive(8u, 1);
  EmListSetAlive(9u, 1);
}

//======================================================================
// r316_checkEmReset
// FO: 0x003FE520 | RVA: 0x003FF120 | VA: 0x007FF120 | address: VERIFIED
// 1.1.0 FO: 0x003FF740 | RVA: 0x00400340 | VA: 0x00800340 | code: same
// address taken by: R316EventS00, R316Init
//======================================================================
void r316_checkEmReset()
{
  char v0;
  uint32_t v1;
  int v2;
  uint32_t v3[2];
  uint32_t v4;
  char v5;

  SceSleep(0x1Eu);
  v0 = 1;
  v1 = 0;
  v3[0] = 4;
  v3[1] = 6;
  v4 = 7;
  v5 = 1;
  v2 = 0;
  while ( 1 )
  {
    if ( SceAtHitCheck(3u) )
    {
      v0 = 0;
      v5 = 1;
    }
    if ( SceAtHitCheck(4u) )
    {
      v0 = 1;
      v5 = 0;
    }
    if ( SceAtHitCheck(5u) )
    {
      v0 = 1;
      v5 = 1;
    }
    if ( SceCountEmAlive(0x10, 0x20) < 4 )
    {
      if ( v0 == 1 && v1 < 2 )
        setEm(v3[v1++], 0xFFFFFFFF, 1, 1, 1);
      if ( v5 == 1 && !v2 )
      {
        setEm(v4, 0xFFFFFFFF, 1, 1, 1);
        v2 = 1;
      }
      if ( v1 >= 2 && v2 )
        break;
    }
    SceSleep(1u);
  }
}

//======================================================================
// R316EventS00
// FO: 0x003FE640 | RVA: 0x003FF240 | VA: 0x007FF240 | address: VERIFIED
// 1.1.0 FO: 0x003FF860 | RVA: 0x00400460 | VA: 0x00800460 | code: same
// address taken by: R316Init
//======================================================================
void R316EventS00()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  uint8_t EmIdFromList;

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x80000000;
    pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
    EmIdFromList = GetEmIdFromList(0);
    EventMgr::EvtReadExec(&EvtMgr, "event/evd/r316s00.evd", EmIdFromList, 0);
    SceSetChapterEnd(CHAPTER_5_2, 0xFFFFFFFF);
    SceExec(0x14u, r316_checkEmReset, 0, 0, SCE_PRIO_2, 0);
    FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
    SubScreenOpen(SS_OPEN_MAP, SS_ATTR_NULL);
  }
}

//======================================================================
// R316EventSXX
// FO: 0x003FE730 | RVA: 0x003FF330 | VA: 0x007FF330 | address: VERIFIED
// 1.1.0 FO: 0x003FF950 | RVA: 0x00400550 | VA: 0x00800550 | code: same
// address taken by: R316Init
// call: __stdcall
//======================================================================
void R316EventSXX()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  Vec ang;
  Vec pos;

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x40000000u;
    SceEventStart(0);
    pPL->setNoSuspend(pPL, 1);
    FadeSet(FADE_NO_ROOM, 0, 0xFF000000, 0x3Cu, 0, 0);
    while ( (Fade[2].be_flg_18 & 1) != 0 )
      SceSleep(1u);
    SceEventEnd(0);
    pG->Flags_SCENARIO_1_52D0[0] |= SCF_R316_TO_R30A_CUTBACK_EVENT;
    pos.x = 0.0;
    pos.y = 0.0;
    pos.z = 0.0;
    ang.x = 0.0;
    ang.y = 0.0;
    ang.z = 0.0;
    SceAtExecRoomJump(0x30Au, &pos, &ang, 0, 0);
    pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
  }
}

//======================================================================
// Evt_R316S00_Func
// FO: 0x003FE880 | RVA: 0x003FF480 | VA: 0x007FF480 | address: VERIFIED
// 1.1.0 FO: 0x003FFAA0 | RVA: 0x004006A0 | VA: 0x008006A0 | code: same
// address taken by: R316Init
//======================================================================
void Evt_R316S00_Func(Event *pEvent)
{
  Event *event;
  int NowCut;
  float NowFrame;

  event = pEvent;
  if ( pEvent->FuncType_F0 == 1 )
  {
    NowCut = pEvent->NowCut_A0;
    if ( NowCut )
    {
      if ( NowCut == 5 || NowCut == 0xB )
      {
        NowFrame = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame, 0) )
        {
          SmdSetTrans(0x3D, 0);
          SmdSetTrans(0x3E, 1);
        }
      }
    }
    else
    {
      NowFrame = pEvent->NowFrame_98;
      if ( FixedFrame::operator==(&NowFrame, 0) )
      {
        SmdSetTrans(0x3D, 1);
        SmdSetTrans(0x3E, 0);
      }
    }
    if ( event->NowCut_A0 > 1u )
    {
      if ( Event::GetMod(event, (uint32_t *)&pEvent, "obm5500", 0, 0) )
        ModelInfoSetTrans((cModel *)pEvent, 1u, 1);
    }
    else if ( Event::GetMod(event, (uint32_t *)&pEvent, "obm5500", 0, 0) )
    {
      ModelInfoSetTrans((cModel *)pEvent, 1u, 0);
    }
    switch ( event->NowCut_A0 )
    {
      case 0xA:
      case 0xC:
        NowFrame = event->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame, 0) )
          SmdSetTrans(1, 1);
        break;
      case 0xB:
        NowFrame = event->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame, 0) )
          SmdSetTrans(1, 0);
        break;
      case 0x11:
      case 0x13:
        NowFrame = event->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame, 0) )
          SmdSetTrans(6, 1);
        break;
      case 0x12:
        NowFrame = event->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame, 0) )
          SmdSetTrans(6, 0);
        break;
      default:
        return;
    }
  }
  else if ( pEvent->FuncType_F0 == 2 )
  {
    SmdSetTrans(0x3D, 1);
    SmdSetTrans(0x3E, 0);
    SmdSetTrans(1, 1);
    SmdSetTrans(6, 1);
  }
}

//======================================================================
// R316Init
// FO: 0x003FEAD0 | RVA: 0x003FF6D0 | VA: 0x007FF6D0 | address: VERIFIED
// 1.1.0 FO: 0x003FFCF0 | RVA: 0x004008F0 | VA: 0x008008F0 | code: same
// address taken by: prologSt3
//======================================================================
void R316Init()
{
  cEm *em;
  uint8_t EmIdFromList;
  cEm *ppEm;

  ppEm = em;
  pG->Flags_SYSTEM_0_54 &= ~SYS_SCREEN_STOP;
  ShadowMngReAlloc(0x20);
  g_R316_work = (int)mem_calloc(1u, 0, 0, 1, 0xDu);
  pG->Flags_STATUS_3_5028[0] &= ~STA_SUB_ASHLEY;
  EventMgr::SetFunc(&EvtMgr, "evt_r316s00_func", Evt_R316S00_Func);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) != 0 )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) == 0 )
    {
      SceExec(0x14u, r316_checkEmReset, 0, 0, SCE_PRIO_2, 0);
      SceAtSetDoorFunc(1u, r316_exitDoorTo317, 0);
    }
  }
  else
  {
    EmIdFromList = GetEmIdFromList(0);
    EventMgr::EvtReadAram(&EvtMgr, "event/evd/r316s00.evd", EmIdFromList, 0, EvtReadBlock, 0);
    SceExec(0x14u, R316EventS00, 0, 2u, SCE_PRIO_2, 0);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) == 0 )
  {
    SceAtDataSet_exec(2u, SCE_LEVEL_ANY, 0, R316EventSXX, 0, 1u);
    if ( getRoomEtcDoor(0xDu, (cEmDoor **)&ppEm, 1) )
      cEmDoor::setCloseLock((cEmDoor *)ppEm);
  }
  SceExec(0x14u, r316_checkHeatEffect, 0, 0, SCE_PRIO_2, 0);
  SceExec(0x14u, r316_checkFallItem, 0, 0, SCE_PRIO_2, 0);
  if ( getRoomEtcWindow(0x10u, (cEmWindow **)&ppEm, 1) )
    ppEm->LightInfo_164.SelectMask_54 &= ~0x10u;
  if ( getRoomEtcWindow(0x11u, (cEmWindow **)&ppEm, 1) )
    ppEm->LightInfo_164.SelectMask_54 &= ~0x10u;
  if ( getRoomEtcWindow(0x12u, (cEmWindow **)&ppEm, 1) )
    ppEm->LightInfo_164.SelectMask_54 &= ~0x10u;
  if ( getRoomEtcWindow(0x18u, (cEmWindow **)&ppEm, 1) )
    ppEm->LightInfo_164.SelectMask_54 &= ~0x10u;
  if ( getRoomEtcWindow(0x19u, (cEmWindow **)&ppEm, 1) )
    ppEm->LightInfo_164.SelectMask_54 &= ~0x10u;
  if ( getRoomEtcWindow(0x1Au, (cEmWindow **)&ppEm, 1) )
    ppEm->LightInfo_164.SelectMask_54 &= ~0x10u;
  SmdSetTrans(0x3D, 1);
  SmdSetTrans(0x3E, 0);
  SceSetItemEvent(7, 0x84, 3u, 2, r316_openShelf, r316_openedShelf, 0, 0);
  pG->Flags_SCENARIO_5_52E0[0] |= SCF_R316_IN;
}
// 4008F3: variable 'v0' is possibly undefined

//======================================================================
// dynInit_flt_87C250_plusPi_6FFC00
// FO: 0x006FF000 | RVA: 0x006FFC00 | VA: 0x00AFFC00 | address: VERIFIED
// 1.1.0 FO: 0x00700350 | RVA: 0x00700F50 | VA: 0x00B00F50 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87C250_plusPi_6FFC00()
{
  flt_87C250 = flt_81FA5C + 3.141592741012573;
}

