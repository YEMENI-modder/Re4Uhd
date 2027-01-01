// st2/r200.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 14 | FO 0x004939D0 .. 0x006FFAD0

#include "bio4.h"

// ---- Globals used only by this file ----
LEVEL_INFO level_r200[11] = // EXE VA 0x00C12FD0 (1.1.0: 0x00C167E0) LIKELY
{
  { 35u, { 4u, 3u, 3u, 4u }, { 0u, 0u } },
  { 37u, { 3u, 2u, 2u, 3u }, { 0u, 0u } },
  { 39u, { 2u, 2u, 2u, 2u }, { 0u, 0u } },
  { 41u, { 2u, 1u, 1u, 2u }, { 0u, 0u } },
  { 44u, { 4u, 1u, 3u, 4u }, { 0u, 0u } },
  { 46u, { 4u, 1u, 3u, 4u }, { 0u, 0u } },
  { 47u, { 2u, 1u, 2u, 2u }, { 0u, 0u } },
  { 48u, { 4u, 1u, 2u, 3u }, { 0u, 0u } },
  { 148u, { 2u, 1u, 1u, 1u }, { 0u, 0u } },
  { 54u, { 1u, 1u, 1u, 2u }, { 0u, 0u } },
  { 65535u, { 0u, 0u, 0u, 0u }, { 0u, 0u } }
};
STOCK_INFO stock_2st_first[20] = // EXE VA 0x00C13390 (1.1.0: 0x00C16BA0) LIKELY
{
  { 5u, 1, "" },
  { 84u, 1, "" },
  { 126u, 1, "" },
  { 39u, 1, "" },
  { 41u, 1, "" },
  { 47u, 1, "" },
  { 54u, 1, "" },
  { 148u, 1, "" },
  { 69u, 1, "" },
  { 170u, 1, "" },
  { 33u, 1, "" },
  { 35u, 1, "" },
  { 37u, 1, "" },
  { 44u, 1, "" },
  { 46u, 1, "" },
  { 48u, 1, "" },
  { 66u, 1, "" },
  { 67u, 1, "" },
  { 68u, 1, "" },
  { 65535u, 0, "" }
};
float flt_827188 = 1.5707964; // weak | EXE VA 0x00C23920 (1.1.0: 0x00C27188) VERIFIED
float flt_82718C = 0.017453292; // weak | EXE VA 0x00C23924 (1.1.0: 0x00C2718C) VERIFIED
R200_WORK_mb *g_R200_work; // EXE VA 0x00C796BC (1.1.0: 0x00C7CF3C) LIKELY
uint32_t dword_87CF40; // idb | EXE VA 0x00C796C0 (1.1.0: 0x00C7CF40) VERIFIED
float flt_87CF44; // weak | EXE VA 0x00C796C4 (1.1.0: 0x00C7CF44) VERIFIED

//======================================================================
// r200_openBox_main
// FO: 0x004939D0 | RVA: 0x004945D0 | VA: 0x008945D0 | address: VERIFIED
// 1.1.0 FO: 0x00494C40 | RVA: 0x00495840 | VA: 0x00895840 | code: same
// called by: r200_openBox
//======================================================================
void r200_openBox_main(int a1, char a2)
{
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  int v4;

  if ( a1 )
  {
    SceExit();
  }
  else
  {
    ObjPtr = SmdGetObjPtr(0x36);
    scrObj = ObjPtr;
    if ( ObjPtr )
    {
      ObjPtr->be_flag_4 |= 0x20u;
      if ( a2 == 1 )
      {
        ObjPtr->childParts_F4->ang_A0.x = 1.7;
      }
      else
      {
        SndCall(6u, 0x5Bu, 0, 0, 0, 0);
        v4 = 0x1E;
        do
        {
          scrObj->childParts_F4->ang_A0.x = scrObj->childParts_F4->ang_A0.x + 0.05666666850447655;
          SceSleep(1u);
          --v4;
        }
        while ( v4 );
      }
    }
  }
}

//======================================================================
// r200_openedBox
// FO: 0x00493A80 | RVA: 0x00494680 | VA: 0x00894680 | address: VERIFIED
// 1.1.0 FO: 0x00494CF0 | RVA: 0x004958F0 | VA: 0x008958F0 | code: same
// address taken by: R200Init
//======================================================================
void r200_openedBox(int a1)
{
  cObjScr *ObjPtr;

  if ( a1 )
  {
    SceExit();
  }
  else
  {
    ObjPtr = SmdGetObjPtr(0x36);
    if ( ObjPtr )
    {
      ObjPtr->be_flag_4 |= 0x20u;
      ObjPtr->childParts_F4->ang_A0.x = 1.7;
    }
  }
}

//======================================================================
// r200_openBox
// FO: 0x00493AD0 | RVA: 0x004946D0 | VA: 0x008946D0 | address: VERIFIED
// 1.1.0 FO: 0x00494D40 | RVA: 0x00495940 | VA: 0x00895940 | code: same
// address taken by: R200Init
//======================================================================
void r200_openBox(int a1)
{
  r200_openBox_main(a1, 0);
}

//======================================================================
// r200_execShowView_end
// FO: 0x00493AF0 | RVA: 0x004946F0 | VA: 0x008946F0 | address: VERIFIED
// 1.1.0 FO: 0x00494D60 | RVA: 0x00495960 | VA: 0x00895960 | code: same
// called by: r200_execShowView
//======================================================================
void r200_execShowView_end()
{
  SndStrReq_0(g_R200_work->SndHandleId_8, 4, 0x3C, 0);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  EffectEspDelete(ESP_CORE_FLAG_NONE, g_R200_work->espCoreKind_execShowView_2C, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NONE, g_R200_work->espCoreKind_execShowView_2C, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NONE, g_R200_work->espCoreKind_execShowView_2C, 0);
}

//======================================================================
// r200_execShowView
// FO: 0x00493B80 | RVA: 0x00494780 | VA: 0x00894780 | address: VERIFIED
// 1.1.0 FO: 0x00494DF0 | RVA: 0x004959F0 | VA: 0x008959F0 | code: same
// address taken by: R200Init
//======================================================================
void r200_execShowView()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  R200_WORK_mb *r200Work;
  uint8_t espPullCoreKindRet;

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x8000000u;
  if ( (pG->Flags_SYSTEM_0_54 & SYS_START_EVT_SKIP) == 0 )
  {
    pG->Flags_SYSTEM_0_54 |= SYS_START_EVT_SKIP;
    g_R200_work->SndHandleId_8 = SndStrReq(0, 0x18, 0x80000003, 0, 0, 0.0);
    SceSetEventCancel(1, r200_execShowView_end, 0, 0xFFFFFFFF, 1);
    SceEventStart(0);
    r200Work = g_R200_work;
    espPullCoreKindRet = EspPullCoreKind();
    r200Work->espCoreKind_execShowView_2C = espPullCoreKindRet;
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 4u, ESP_CORE_FLAG_NO_SUSPEND, espPullCoreKindRet, 0, 0);
    CameraControl::CutCall(&CamCtrl, 5);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    r200_execShowView_end();
  }
}

//======================================================================
// r200_execEvent00
// FO: 0x00493C90 | RVA: 0x00494890 | VA: 0x00894890 | address: VERIFIED
// 1.1.0 FO: 0x00494F00 | RVA: 0x00495B00 | VA: 0x00895B00 | code: same
// address taken by: R200Init
//======================================================================
void r200_execEvent00()
{
  ROOM_SAVE_DATA *RoomSavePtr;

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x20000000u;
  SndRoomStrStop(3);
  SceEventStart(0);
  pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
  cEmMgr::destroyAll(&EmMgr);
  SceSleep(2u);
  EmReadInit();
  EventMgr::EvtReadExec(&EvtMgr, "event/evd/r200s00.evd", 0, 0x50u);
  SceEventEnd(0);
  pG->Flags_SCENARIO_1_52D0[0] |= SCF_ST2_IN;
  SceAtInitSaveItem();
  levelDataAdd(merchantData, level_r200, 0);
  stockDataAdd(merchantData, stock_2st_first, 0);
  SceSetChapterEnd(CHAPTER_2_3, 9);
}

//======================================================================
// r200_checkDoor
// FO: 0x00493D70 | RVA: 0x00494970 | VA: 0x00894970 | address: VERIFIED
// 1.1.0 FO: 0x00494FE0 | RVA: 0x00495BE0 | VA: 0x00895BE0 | code: same
// address taken by: r200_execTruckEvent, r200_lockDoor
//======================================================================
void r200_checkDoor()
{
  SceUpCut(0, 0xFFFFFFFF, 0, UP_CUT_ATTR_NONE);
}

//======================================================================
// r200_lockDoor
// FO: 0x00493D90 | RVA: 0x00494990 | VA: 0x00894990 | address: VERIFIED
// 1.1.0 FO: 0x00495000 | RVA: 0x00495C00 | VA: 0x00895C00 | code: same
// called by: nobody found
//======================================================================
void r200_lockDoor()
{
  SceAtDataSet_exec(2u, SCE_LEVEL_ANY, 0, r200_checkDoor, 0, 1u);
  bzero(pG->item_save_7410, 0x1000u);
}

//======================================================================
// r200_checkEmSetEvent
// FO: 0x00493DD0 | RVA: 0x004949D0 | VA: 0x008949D0 | address: VERIFIED
// 1.1.0 FO: 0x00495040 | RVA: 0x00495C40 | VA: 0x00895C40 | code: same
// address taken by: r200_execTruckEvent_end
//======================================================================
void r200_checkEmSetEvent()
{
  int v0;

  v0 = 0;
  while ( 1 )
  {
    if ( SceAtHitCheck(3u) || pPL->ang_A0.y < 0.0 || pPL->ang_A0.y > 3.140000104904175 )
    {
      v0 = 0;
    }
    else if ( ++v0 > 0xF )
    {
      break;
    }
    if ( SceAtHitCheck(0xBu) )
      break;
    SceSleep(1u);
  }
  SndCall(6u, 3u, 0, 0, 0, 0);
  setEm(0x69u, 1, 1, 1, 1);
  setEm(0x6Au, 1, 1, 1, 1);
  setEm(0x6Bu, 1, 1, 1, 1);
  setEm(0x6Cu, 1, 1, 1, 1);
  setEm(0x6Du, 1, 1, 1, 1);
  setEm(0x6Eu, 1, 1, 1, 1);
  setEm(0x6Fu, 1, 1, 1, 1);
  setEm(0x70u, 1, 1, 1, 1);
  SndRoomStrStart(1u, 3u, 1);
  while ( SceCountEmAlive(0x10, 0x20) )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) != 0 )
      break;
    SceSleep(1u);
  }
  SndRoomStrStop(3);
}

//======================================================================
// r200_execTruckEvent_end
// FO: 0x00493F90 | RVA: 0x00494B90 | VA: 0x00894B90 | address: VERIFIED
// 1.1.0 FO: 0x00495200 | RVA: 0x00495E00 | VA: 0x00895E00 | code: same
// called by: r200_execTruckEvent
//======================================================================
void r200_execTruckEvent_end()
{
  cEm *em;
  cEm *Ptr;
  Vec newPos;
  Vec pAng;
  Vec pPos;

  newPos.x = 10850.0;
  newPos.y = 88.0;
  newPos.z = 86.0;
  cModel::setPos(pPL, &newPos);
  CameraControl::Comeback(&CamCtrl, 0);
  EffectEspDelete(ESP_CORE_FLAG_NONE, g_R200_work->espCoreKind_C, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NONE, g_R200_work->espCoreKind_C, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NONE, g_R200_work->espCoreKind_C, 0);
  SceEventEnd(0);
  if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) == 0 )
  {
    Ptr = cEmWrap::getPtr(&g_R200_work->emWrap_14);
    em = cEmWrap::getPtr(&g_R200_work->emWrap_14);
    EstSet_0(em, 0xFFFFFFFF, 0, 0, 1u, 0x20u, ESP_CORE_FLAG_NONE, 0, Ptr, 0);
  }
  cEmWrap::setNoSuspend(&g_R200_work->emWrap_14, 0);
  cEmWrap::setNoSuspend(&g_R200_work->emWrap_20, 0);
  while ( cEmWrap::isActive(&g_R200_work->emWrap_14) )
    SceSleep(1u);
  SndStop(dword_87CF40, 0);
  SceAtSetEnable(0x8Au, 1);
  pPos.x = 0.0;
  pPos.y = 0.0;
  pPos.z = 0.0;
  pAng.x = 0.0;
  pAng.y = 0.0;
  pAng.z = 0.0;
  cSatMgr::create(&SatMgr, (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]), 0, &pPos, &pAng, 1u);
  cSatMgr::create(&EatMgr, (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]), 0, &pPos, &pAng, 1u);
  SceExec(0x14u, r200_checkEmSetEvent, 0, 0, SCE_PRIO_2, 0);
}

//======================================================================
// r200_execTruckEvent
// FO: 0x004941D0 | RVA: 0x00494DD0 | VA: 0x00894DD0 | address: VERIFIED
// 1.1.0 FO: 0x00495440 | RVA: 0x00496040 | VA: 0x00896040 | code: same
// address taken by: R200Init
//======================================================================
void r200_execTruckEvent()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  cEm *em;
  cParts *PartsPtr;
  R200_WORK_mb *r200Work;
  cEm *em2;
  cEm *em3;
  cEm *em4;
  uint8_t espCoreKind;
  cEm *em5;
  cEm *em6;
  cEm *Ptr;

  SceAtDataSet_exec(2u, SCE_LEVEL_ANY, 0, r200_checkDoor, 0, 1u);
  bzero(pG->item_save_7410, 0x1000u);
  cEmWrap::setPtr(&g_R200_work->emWrap_14, 0x64, 0xFFFFFFFF, 1);
  cEmWrap::setPtr(&g_R200_work->emWrap_20, 0x66, 0xFFFFFFFF, 1);
  if ( !cEmWrap::getPtr(&g_R200_work->emWrap_14) )
    SceExit();
  cEmWrap::setNoSuspend(&g_R200_work->emWrap_14, 1u);
  cEmWrap::setNoSuspend(&g_R200_work->emWrap_20, 1u);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x80000000;
  SceEventStart(1);
  CameraControl::CutCall(&CamCtrl, 2);
  cEmWrap::setFlag(&g_R200_work->emWrap_14, 1);
  SceSetEventCancel(1, r200_execTruckEvent_end, 0, 0xFFFFFFFF, 1);
  g_R200_work->espCoreKind_C = 0;
  g_R200_work->espCoreKind_C = EspPullCoreKind();
  SceSleep(0xAu);
  Ptr = cEmWrap::getPtr(&g_R200_work->emWrap_14);
  em = cEmWrap::getPtr(&g_R200_work->emWrap_14);
  PartsPtr = cModel::getPartsPtr(em, 1);
  dword_87CF40 = SndCall(6u, 5u, &PartsPtr->world_70, 0, 0, Ptr);
  SceSleep(0xAu);
  r200Work = g_R200_work;
  pG->Flags_ROOM_0_174[0] |= 0x80000000;
  em5 = cEmWrap::getPtr(&r200Work->emWrap_14);
  em2 = cEmWrap::getPtr(&g_R200_work->emWrap_14);
  EstSet_0(em2, 0xFFFFFFFF, 0, 0, 1u, 0x20u, ESP_CORE_FLAG_NONE, 0, em5, 0);
  espCoreKind = g_R200_work->espCoreKind_C;
  em3 = cEmWrap::getPtr(&g_R200_work->emWrap_14);
  EstSet_0(em3, 0xFFFFFFFF, 0, 0, 1u, 1u, ESP_CORE_FLAG_NO_SUSPEND, espCoreKind, 0, 0);
  SceSleep(0x46u);
  em6 = cEmWrap::getPtr(&g_R200_work->emWrap_14);
  em4 = cEmWrap::getPtr(&g_R200_work->emWrap_14);
  EstSet_0(em4, 0xFFFFFFFF, 0, 0, 1u, 0x22u, ESP_CORE_FLAG_NO_SUSPEND, 0, em6, 0);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  r200_execTruckEvent_end();
}

//======================================================================
// Evt_R200S00_Func
// FO: 0x004944A0 | RVA: 0x004950A0 | VA: 0x008950A0 | address: VERIFIED
// 1.1.0 FO: 0x00495710 | RVA: 0x00496310 | VA: 0x00896310 | code: same
// address taken by: R200Init
//======================================================================
void Evt_R200S00_Func(Event *pEvent)
{
  Event *event;
  uint32_t FuncType;
  uint32_t v3;
  cObjScr *ObjPtr;
  double v5;
  cObjScr *scrObj;
  double v7;
  cObjScr *scrObj2;
  cObjScr *scrObj3;
  cObjScr *scrObj4;
  Vec *p_ang;
  cSubChar *partner;
  uint32_t NowCut;
  cObjScr *scrObj5;
  cObjScr *scrObj6;
  cObjScr *scrObj7;
  cObjScr *scrObj8;
  cObjScr *scrObj9;
  float NowFrame;

  event = pEvent;
  FuncType = pEvent->FuncType_F0;
  if ( FuncType )
  {
    v3 = FuncType - 1;
    if ( v3 )
    {
      if ( v3 == 1 )
      {
        ObjPtr = SmdGetObjPtr(8);
        v5 = flt_82718C * -50.0;
        ObjPtr->be_flag_4 |= 0x20u;
        NowFrame = v5;
        SmdGetObjPtr(8)->childParts_F4->ang_A0.x = NowFrame;
        scrObj = SmdGetObjPtr(9);
        v7 = flt_82718C * 50.0;
        scrObj->be_flag_4 |= 0x20u;
        NowFrame = v7;
        SmdGetObjPtr(9)->childParts_F4->ang_A0.x = NowFrame;
        scrObj2 = SmdGetObjPtr(0x18);
        scrObj2->setNoSuspend(scrObj2, 1);
        scrObj3 = SmdGetObjPtr(0x33);
        scrObj3->setNoSuspend(scrObj3, 1);
        scrObj4 = SmdGetObjPtr(0x34);
        scrObj4->setNoSuspend(scrObj4, 1);
        if ( pSUB )
        {
          p_ang = &pPL->ang_A0;
          partner = pSUB;
          cModel::setPos(pSUB, &pPL->pos_94);
          cModel::setAng(partner, p_ang);
        }
        setRoomEtcBreakDisp(6u, 1, 1);
        SndRoomStrStop(3);
      }
    }
    else
    {
      NowCut = pEvent->NowCut_A0;
      switch ( NowCut )
      {
        case 0:
          NowFrame = pEvent->NowFrame_98;
          if ( FixedFrame::operator==(&NowFrame, 0) )
          {
            if ( Event::GetMod(event, (uint32_t *)&pEvent, "pl0000", 0, 0) )
              pEvent[1].Name_18[7] = 1;
            if ( Event::GetMod(event, (uint32_t *)&pEvent, "pl0100", 0, 0) )
              pEvent[1].Name_18[7] = 1;
            if ( Event::GetMod(event, (uint32_t *)&pEvent, "evm0900", 0, 0) )
            {
              Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
              pEvent->be_flag_4 |= 2u;
            }
            if ( Event::GetMod(event, (uint32_t *)&pEvent, "evm0910", 0, 0) )
            {
              Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
              pEvent->be_flag_4 |= 2u;
            }
            if ( Event::GetMod(event, (uint32_t *)&pEvent, "evm1000", 0, 0) )
              pEvent->be_flag_4 |= 0x10u;
            if ( Event::GetMod(event, (uint32_t *)&pEvent, "evm1010", 0, 0) )
              pEvent->be_flag_4 |= 0x10u;
            if ( Event::GetMod(event, (uint32_t *)&pEvent, "evm1100", 0, 0) )
              pEvent->be_flag_4 |= 0x10u;
            if ( Event::GetMod(event, (uint32_t *)&pEvent, "evm1110", 0, 0) )
              pEvent->be_flag_4 |= 0x10u;
            if ( Event::GetMod(event, (uint32_t *)&pEvent, "evm1120", 0, 0) )
              pEvent->be_flag_4 |= 0x10u;
            if ( Event::GetMod(event, (uint32_t *)&pEvent, "evm1300", 0, 0) )
              pEvent->be_flag_4 |= 0x10u;
            if ( Event::GetMod(event, (uint32_t *)&pEvent, "evm1310", 0, 0) )
              pEvent->be_flag_4 |= 0x10u;
            if ( Event::GetMod(event, (uint32_t *)&pEvent, "evm1500", 0, 0) )
              pEvent->be_flag_4 |= 0x10u;
            if ( Event::GetMod(event, (uint32_t *)&pEvent, "evm1510", 0, 0) )
              pEvent->be_flag_4 |= 0x10u;
            if ( Event::GetMod(event, (uint32_t *)&pEvent, "evm1600", 0, 0) )
              pEvent->be_flag_4 |= 0x10u;
            if ( Event::GetMod(event, (uint32_t *)&pEvent, "evm1610", 0, 0) )
              pEvent->be_flag_4 |= 0x10u;
          }
          break;
        case 3:
        case 6:
        case 0xA:
        case 0x10:
        case 0x13:
          NowFrame = pEvent->NowFrame_98;
          if ( FixedFrame::operator==(&NowFrame, 0) )
            EventCutEstSet(1u, NowCut);
          break;
        case 0x14:
          NowFrame = pEvent->NowFrame_98;
          if ( FixedFrame::operator==(&NowFrame, 2) )
            SndRoomStrStop(3);
          break;
        default:
          return;
      }
    }
  }
  else
  {
    scrObj5 = SmdGetObjPtr(8);
    scrObj5->setNoSuspend(scrObj5, 0);
    scrObj6 = SmdGetObjPtr(9);
    scrObj6->setNoSuspend(scrObj6, 0);
    scrObj7 = SmdGetObjPtr(0x18);
    scrObj7->setNoSuspend(scrObj7, 0);
    scrObj8 = SmdGetObjPtr(0x33);
    scrObj8->setNoSuspend(scrObj8, 0);
    scrObj9 = SmdGetObjPtr(0x34);
    scrObj9->setNoSuspend(scrObj9, 0);
    EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, g_R200_work->espCoreKind_10, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, g_R200_work->espCoreKind_10, 0);
    EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, g_R200_work->espCoreKind_10, 0);
    setRoomEtcBreakDisp(6u, 0, 1);
  }
}

//======================================================================
// R200Init
// FO: 0x00494A30 | RVA: 0x00495630 | VA: 0x00895630 | address: VERIFIED
// 1.1.0 FO: 0x00495CA0 | RVA: 0x004968A0 | VA: 0x008968A0 | code: same
// address taken by: prologSt2
//======================================================================
void R200Init()
{
  cObjScr *ObjPtr;
  double v1;
  cObjScr *scrObj;
  double v3;
  R200_WORK_mb *r200Work;
  uint8_t espPullCoreKindRet;
  float v6;
  float v7;

  g_R200_work = (R200_WORK_mb *)mem_calloc(0x30u, 0, 0, 1, 0xDu);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) == 0 )
    SceExec(0x14u, r200_execShowView, 0, 0, SCE_PRIO_2, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) != 0 )
  {
    ObjPtr = SmdGetObjPtr(8);
    v1 = flt_82718C * -50.0;
    ObjPtr->be_flag_4 |= 0x20u;
    v6 = v1;
    SmdGetObjPtr(8)->childParts_F4->ang_A0.x = v6;
    scrObj = SmdGetObjPtr(9);
    v3 = flt_82718C * 50.0;
    scrObj->be_flag_4 |= 0x20u;
    v7 = v3;
    SmdGetObjPtr(9)->childParts_F4->ang_A0.x = v7;
  }
  else
  {
    SceAtDataSet_exec(4u, SCE_LEVEL_ANY, 0, r200_execEvent00, 0, 1u);
    EventMgr::EvtReadAram(&EvtMgr, "event/evd/r200s00.evd", 0, 0, EvtReadNoBlock, 0);
    EmReadSearch(3u, 0, 0);
    EmReadSearch(0x12u, 0, 0);
    EmReadSearch(0x3Bu, 0, 0);
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
    {
      SceAtDataSet_exec(0, SCE_LEVEL_ANY, 0, r200_execTruckEvent, 0, 1u);
      SceAtSetEnable(0x8Au, 0);
    }
  }
  EventMgr::SetFunc(&EvtMgr, "evt_r200s00_func", Evt_R200S00_Func);
  SceSetItemEvent(8, 0x84, 5u, 6, r200_openBox, r200_openedBox, 0, 0);
  r200Work = g_R200_work;
  espPullCoreKindRet = EspPullCoreKind();
  r200Work->espCoreKind_10 = espPullCoreKindRet;
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 2u, ESP_CORE_FLAG_NO_SUSPEND, espPullCoreKindRet, 0, 0);
  if ( (pG->Em_flg_502C[2][0] & 0x80000000) != 0
    || (pG->Em_flg_502C[3][0] & 0x80000000) != 0
    || (pG->Em_flg_502C[4][0] & 4) != 0 )
  {
    if ( pG->curEmListNumber_4FB3 == 2 || pG->curEmListNumber_4FB3 == 3 )
    {
      EmListSetAlive(0, 0);
    }
    else if ( pG->curEmListNumber_4FB3 == 4 )
    {
      EmListSetAlive(0x1Du, 0);
    }
  }
}

//======================================================================
// dynInit_flt_87CF44_plusPi_7006D0
// FO: 0x006FFAD0 | RVA: 0x007006D0 | VA: 0x00B006D0 | address: VERIFIED
// 1.1.0 FO: 0x00700E20 | RVA: 0x00701A20 | VA: 0x00B01A20 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87CF44_plusPi_7006D0()
{
  flt_87CF44 = flt_827188 + 3.141592741012573;
}

