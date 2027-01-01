// st2/r22e.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 7 | FO 0x005AE5B0 .. 0x00701D40

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_82E6EC = 1.5707964; // weak | EXE VA 0x00C2AE7C (1.1.0: 0x00C2E6EC) VERIFIED
float flt_82E6F0 = 0.017453292; // weak | EXE VA 0x00C2AE80 (1.1.0: 0x00C2E6F0) VERIFIED
R22E_WORK_mb *g_R22e_work; // EXE VA 0x01279F88 (1.1.0: 0x0127D808) LIKELY
int dword_E7D80C; // weak | EXE VA 0x01279F8C (1.1.0: 0x0127D80C) VERIFIED
float flt_E7D810; // weak | EXE VA 0x01279F90 (1.1.0: 0x0127D810) VERIFIED

//======================================================================
// r22e_openBox_main_mb
// FO: 0x005AE5B0 | RVA: 0x005AF1B0 | VA: 0x009AF1B0 | address: VERIFIED
// 1.1.0 FO: 0x005AF9D0 | RVA: 0x005B05D0 | VA: 0x009B05D0 | code: same
// called by: r22e_openBox_mb
//======================================================================
void r22e_openBox_main_mb(int a1, char a2)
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
// r22e_openedBox_mb
// FO: 0x005AE660 | RVA: 0x005AF260 | VA: 0x009AF260 | address: VERIFIED
// 1.1.0 FO: 0x005AFA80 | RVA: 0x005B0680 | VA: 0x009B0680 | code: same
// address taken by: R22eInit
//======================================================================
void r22e_openedBox_mb(int a1)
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
// r22e_openBox_mb
// FO: 0x005AE6B0 | RVA: 0x005AF2B0 | VA: 0x009AF2B0 | address: VERIFIED
// 1.1.0 FO: 0x005AFAD0 | RVA: 0x005B06D0 | VA: 0x009B06D0 | code: same
// address taken by: R22eInit
//======================================================================
void r22e_openBox_mb(int a1)
{
  r22e_openBox_main_mb(a1, 0);
}

//======================================================================
// R22EEventS00_mb
// FO: 0x005AE6D0 | RVA: 0x005AF2D0 | VA: 0x009AF2D0 | address: VERIFIED
// 1.1.0 FO: 0x005AFAF0 | RVA: 0x005B06F0 | VA: 0x009B06F0 | code: same
// address taken by: R22eInit
//======================================================================
void R22EEventS00_mb()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  Vec ang;
  Vec pos;

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x20000000u;
  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  SndRoomStrStop(3);
  SceEventStart(0);
  pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
  SceSleep(2u);
  EventMgr::EvtReadExec(&EvtMgr, "event/evd/r200s00.evd", 0, 0x50u);
  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  SceEventEnd(0);
  pos.x = 0.0;
  pos.y = 0.0;
  pos.z = 0.0;
  ang.x = 0.0;
  ang.y = 0.0;
  ang.z = 0.0;
  MovDemoSet(0);
  SceAtExecRoomJump(0x51Fu, &pos, &ang, 0, 2);
}

//======================================================================
// Evt_R200S00_Func_R22E
// FO: 0x005AE7F0 | RVA: 0x005AF3F0 | VA: 0x009AF3F0 | address: VERIFIED
// 1.1.0 FO: 0x005AFC10 | RVA: 0x005B0810 | VA: 0x009B0810 | code: same
// address taken by: R22eInit
//======================================================================
void Evt_R200S00_Func_R22E(Event *pEvent)
{
  Event *event;
  uint32_t FuncType;
  uint32_t v3;
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  cParts *childParts;
  cObjScr *scrObj2;
  cObjScr *scrObj3;
  cParts *childParts2;
  cObjScr *scrObj4;
  cObjScr *scrObj5;
  cObjScr *scrObj6;
  Vec *p_ang;
  cSubChar *partner;
  uint32_t NowCut;
  cObjScr *scrObj7;
  cObjScr *scrObj8;
  cObjScr *scrObj9;
  cObjScr *scrObj10;
  cObjScr *scrObj11;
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
        if ( ObjPtr )
          ObjPtr->be_flag_4 |= 0x20u;
        scrObj = SmdGetObjPtr(8);
        if ( scrObj )
        {
          childParts = scrObj->childParts_F4;
          NowFrame = flt_82E6F0 * -50.0;
          childParts->ang_A0.x = NowFrame;
        }
        scrObj2 = SmdGetObjPtr(9);
        if ( scrObj2 )
          scrObj2->be_flag_4 |= 0x20u;
        scrObj3 = SmdGetObjPtr(9);
        if ( scrObj3 )
        {
          childParts2 = scrObj3->childParts_F4;
          NowFrame = flt_82E6F0 * 50.0;
          childParts2->ang_A0.x = NowFrame;
        }
        scrObj4 = SmdGetObjPtr(0x18);
        if ( scrObj4 )
          scrObj4->setNoSuspend(scrObj4, 1);
        scrObj5 = SmdGetObjPtr(0x33);
        if ( scrObj5 )
          scrObj5->setNoSuspend(scrObj5, 1);
        scrObj6 = SmdGetObjPtr(0x34);
        if ( scrObj6 )
          scrObj6->setNoSuspend(scrObj6, 1);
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
          NowFrame = event->NowFrame_98;
          if ( FixedFrame::operator>=(&NowFrame, 2) && !dword_E7D80C )
          {
            FadeSet_0(1, 7u, 0);
            dword_E7D80C = 1;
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
    scrObj7 = SmdGetObjPtr(8);
    if ( scrObj7 )
      scrObj7->setNoSuspend(scrObj7, 0);
    scrObj8 = SmdGetObjPtr(9);
    if ( scrObj8 )
      scrObj8->setNoSuspend(scrObj8, 0);
    scrObj9 = SmdGetObjPtr(0x18);
    if ( scrObj9 )
      scrObj9->setNoSuspend(scrObj9, 0);
    scrObj10 = SmdGetObjPtr(0x33);
    if ( scrObj10 )
      scrObj10->setNoSuspend(scrObj10, 0);
    scrObj11 = SmdGetObjPtr(0x34);
    if ( scrObj11 )
      scrObj11->setNoSuspend(scrObj11, 0);
    EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, g_R22e_work->espCoreKind_10, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, g_R22e_work->espCoreKind_10, 0);
    EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, g_R22e_work->espCoreKind_10, 0);
    setRoomEtcBreakDisp(6u, 0, 1);
  }
}

//======================================================================
// R22eInit
// FO: 0x005AEE10 | RVA: 0x005AFA10 | VA: 0x009AFA10 | address: VERIFIED
// 1.1.0 FO: 0x005B0230 | RVA: 0x005B0E30 | VA: 0x009B0E30 | code: same
// address taken by: prologSt2
//======================================================================
void R22eInit()
{
  R22E_WORK_mb *r22eWork;
  uint8_t espPullCoreKindRet;

  dword_E7D80C = 0;
  g_R22e_work = (R22E_WORK_mb *)mem_calloc(0x30u, 0, 0, 1, 0xDu);
  SceExec(0x14u, R22EEventS00_mb, 0, 0, SCE_PRIO_2, 0);
  EventMgr::SetFunc(&EvtMgr, "evt_r200s00_func", Evt_R200S00_Func_R22E);
  SceSetItemEvent(8, 0x84, 5u, 6, r22e_openBox_mb, r22e_openedBox_mb, 0, 0);
  r22eWork = g_R22e_work;
  espPullCoreKindRet = EspPullCoreKind();
  r22eWork->espCoreKind_10 = espPullCoreKindRet;
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 2u, ESP_CORE_FLAG_NO_SUSPEND, espPullCoreKindRet, 0, 0);
}

//======================================================================
// dynInit_flt_E7D810_plusPi_702940
// FO: 0x00701D40 | RVA: 0x00702940 | VA: 0x00B02940 | address: VERIFIED
// 1.1.0 FO: 0x00703090 | RVA: 0x00703C90 | VA: 0x00B03C90 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_E7D810_plusPi_702940()
{
  flt_E7D810 = flt_82E6EC + 3.141592741012573;
}

