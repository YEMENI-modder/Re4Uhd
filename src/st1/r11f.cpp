// st1/r11f.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 17 | FO 0x004B8CC0 .. 0x006FFD30

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_8278A8 = 1.5707964; // weak | EXE VA 0x00C24040 (1.1.0: 0x00C278A8) VERIFIED
R11F_WORK_mb *g_R11f_work; // EXE VA 0x00C79818 (1.1.0: 0x00C7D098) LIKELY
float flt_87D09C; // weak | EXE VA 0x00C7981C (1.1.0: 0x00C7D09C) VERIFIED
char byte_87D0A1; // weak | EXE VA 0x00C79821 (1.1.0: 0x00C7D0A1) VERIFIED
ActionButton::DISP_FLAG dword_87D0A4; // idb | EXE VA 0x00C79824 (1.1.0: 0x00C7D0A4) VERIFIED

//======================================================================
// r11f_DoorReplace
// FO: 0x004B8CC0 | RVA: 0x004B98C0 | VA: 0x008B98C0 | address: VERIFIED
// 1.1.0 FO: 0x004B9F30 | RVA: 0x004BAB30 | VA: 0x008BAB30 | code: same
// called by: R11fInit, r11f_EventS00
//======================================================================
void r11f_DoorReplace()
{
  cObj *obj;
  cObj *obj2;
  cObj *obj3;
  cObj *obj4;
  Vec pos;

  pos.x = 0.0;
  pos.y = 0.0;
  pos.z = 0.0;
  SmdSetTrans(1, 0);
  SmdSetTrans(2, 0);
  obj = SetObjSmd(
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x1F],
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x20],
         &pos,
         &pos,
         0x10u,
         1);
  cModel::motionSet(obj, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x21]), 3u, 0, (MOTION_FLAGS_mb)1u, 0);
  obj->be_flag_4 |= 0x1000u;
  obj2 = SetObjSmd(
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x22],
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x23],
         &pos,
         &pos,
         0x10u,
         1);
  cModel::motionSet(obj2, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x24]), 3u, 0, (MOTION_FLAGS_mb)1u, 0);
  obj2->be_flag_4 |= 0x1000u;
  obj3 = SetObjSmd(
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x25],
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x26],
         &pos,
         &pos,
         0x10u,
         1);
  cModel::motionSet(obj3, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x27]), 3u, 0, (MOTION_FLAGS_mb)1u, 0);
  obj3->be_flag_4 |= 0x1000u;
  obj4 = SetObjSmd(
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x28],
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x29],
         &pos,
         &pos,
         0x10u,
         1);
  cModel::motionSet(obj4, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2A]), 3u, 0, (MOTION_FLAGS_mb)1u, 0);
  obj4->be_flag_4 |= 0x1000u;
}

//======================================================================
// R11fMain
// FO: 0x004B8EB0 | RVA: 0x004B9AB0 | VA: 0x008B9AB0 | address: VERIFIED
// 1.1.0 FO: 0x004BA120 | RVA: 0x004BAD20 | VA: 0x008BAD20 | code: same
// address taken by: prologSt1
//======================================================================
void R11fMain()
{
  cEmBarrel *emBarrelPtr;

  emBarrelPtr = g_R11f_work->emBarrelPtr_18;
  if ( !emBarrelPtr || emBarrelPtr->hp_324 <= 0 )
    SceAtSetEnable(7u, 0);
}

//======================================================================
// r11f_EventS00_Act
// FO: 0x004B8EE0 | RVA: 0x004B9AE0 | VA: 0x008B9AE0 | address: VERIFIED
// 1.1.0 FO: 0x004BA150 | RVA: 0x004BAD50 | VA: 0x008BAD50 | code: same
// address taken by: Evt_R11FS00_Func
// call: __stdcall
//======================================================================
void r11f_EventS00_Act()
{
  pG->Flags_ROOM_0_174[0] |= 0x80000000;
}

//======================================================================
// Evt_R11FS01_Func
// FO: 0x004B8F00 | RVA: 0x004B9B00 | VA: 0x008B9B00 | address: VERIFIED
// 1.1.0 FO: 0x004BA170 | RVA: 0x004BAD70 | VA: 0x008BAD70 | code: same
// address taken by: R11fInit
//======================================================================
void Evt_R11FS01_Func(Event *pEvent)
{
  double NowFrame;
  int NowCut;
  float pEventa;
  float pEventb;

  if ( pEvent->FuncType_F0 == 1 )
  {
    NowFrame = pEvent->NowFrame_98;
    pEventa = pG->deltaTime_70 + 0.0;
    if ( pEventa > NowFrame )
    {
      pEventb = 0.0 - pG->deltaTime_70;
      if ( pEventb < NowFrame )
      {
        NowCut = pEvent->NowCut_A0;
        if ( NowCut < 6 )
        {
          if ( NowCut == 2 || NowCut == 4 || NowCut == 5 )
          {
            SmdSetTrans(0xE, 0);
            SmdSetTrans(0xD, 0);
            SmdSetTrans(0xD, 0);
            SmdSetTrans(0x12, 0);
          }
          else
          {
            SmdSetTrans(0xE, 1);
            SmdSetTrans(0xD, 1);
            SmdSetTrans(0xD, 1);
            SmdSetTrans(0x12, 1);
          }
        }
      }
    }
  }
}

//======================================================================
// Evt_R11FS02_Func
// FO: 0x004B9000 | RVA: 0x004B9C00 | VA: 0x008B9C00 | address: VERIFIED
// 1.1.0 FO: 0x004BA270 | RVA: 0x004BAE70 | VA: 0x008BAE70 | code: same
// address taken by: R11fInit
//======================================================================
void Evt_R11FS02_Func(Event *pEvent)
{
  Event *event;
  float NowFrame;

  event = pEvent;
  if ( pEvent->FuncType_F0 == 1 )
  {
    switch ( pEvent->NowCut_A0 )
    {
      case 0:
        NowFrame = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame, 0) )
        {
          if ( Event::GetMod(event, (uint32_t *)&pEvent, "et1200", 0, 0) )
            pEvent->be_flag_4 |= 0x10u;
        }
        break;
      case 7:
        NowFrame = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame, 0) && Event::GetMod(event, (uint32_t *)&pEvent, "wep0200", 0, 0) )
          pEvent->be_flag_4 &= ~2u;
        break;
      case 8:
        NowFrame = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame, 0) && Event::GetMod(event, (uint32_t *)&pEvent, "wep0200", 0, 0) )
          pEvent->be_flag_4 |= 2u;
        break;
      case 0xB:
        NowFrame = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame, 0) )
        {
          EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
          EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
          EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
          EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
          EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 4u, ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
        }
        break;
      default:
        return;
    }
  }
}

//======================================================================
// Evt_R11FS10_Func
// FO: 0x004B9200 | RVA: 0x004B9E00 | VA: 0x008B9E00 | address: VERIFIED
// 1.1.0 FO: 0x004BA470 | RVA: 0x004BB070 | VA: 0x008BB070 | code: same
// address taken by: R11fInit
//======================================================================
void Evt_R11FS10_Func(Event *pEvent)
{
  Event *event;
  float NowFrame;

  event = pEvent;
  if ( pEvent->FuncType_F0 == 1 && !pEvent->NowCut_A0 )
  {
    NowFrame = pEvent->NowFrame_98;
    if ( FixedFrame::operator==(&NowFrame, 0) )
    {
      if ( Event::GetMod(event, (uint32_t *)&pEvent, "evm3500", 0, 0) )
        LOBYTE(pEvent[1].MaxCut_A4) = 2;
      if ( Event::GetMod(event, (uint32_t *)&pEvent, "evm0600", 0, 0) )
        pEvent->be_flag_4 |= 0x10u;
    }
  }
}

//======================================================================
// Evt_R11FS11_Func
// FO: 0x004B92A0 | RVA: 0x004B9EA0 | VA: 0x008B9EA0 | address: VERIFIED
// 1.1.0 FO: 0x004BA510 | RVA: 0x004BB110 | VA: 0x008BB110 | code: same
// address taken by: R11fInit
//======================================================================
void Evt_R11FS11_Func(Event *pEvent)
{
  Event *event;

  event = pEvent;
  switch ( pEvent->FuncType_F0 )
  {
    case 1:
      pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pEvent, 0) )
      {
        if ( event->NowCut_A0 == 2 )
        {
          SmdSetTrans(0xE, 0);
          SmdSetTrans(0xD, 0);
          SmdSetTrans(0xD, 0);
          SmdSetTrans(0x12, 0);
          SmdSetTrans(0x14, 0);
          SmdSetTrans(0x15, 1);
          SmdSetTrans(0x16, 1);
        }
        else
        {
          SmdSetTrans(0xE, 1);
          SmdSetTrans(0xD, 1);
          SmdSetTrans(0xD, 1);
          SmdSetTrans(0x12, 1);
        }
      }
      if ( event->NowCut_A0 == 2 )
      {
        pEvent = (Event *)LODWORD(event->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pEvent, 0) )
          EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 7u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
      }
      break;
    case 2:
      pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
      pEvent = (Event *)0xFF000000;
      FadeSet(FADE_NO_ROOM, 0, 0xFF000000, 0, 0, 0);
      break;
    case 3:
      SmdSetTrans(0xE, 1);
      SmdSetTrans(0xD, 1);
      SmdSetTrans(0xD, 1);
      SmdSetTrans(0x12, 1);
      SmdSetTrans(0x14, 0);
      SmdSetTrans(0x15, 1);
      SmdSetTrans(0x16, 1);
      break;
  }
}

//======================================================================
// r11f_AshleyRunUp
// FO: 0x004B9460 | RVA: 0x004BA060 | VA: 0x008BA060 | address: VERIFIED
// 1.1.0 FO: 0x004BA6D0 | RVA: 0x004BB2D0 | VA: 0x008BB2D0 | code: same
// address taken by: r11f_EventS11
//======================================================================
void r11f_AshleyRunUp()
{
  SceSleep(0x1Eu);
  if ( (SubCharGetStatus() & 0x20000000) == 0 )
    SubCharCtrl(SCC_CHASE, 0);
  RoomSeCall(0, &pSUB->pos_94, 0, 0, pSUB);
}

//======================================================================
// Evt_R11FS00_Func
// FO: 0x004B94B0 | RVA: 0x004BA0B0 | VA: 0x008BA0B0 | address: VERIFIED
// 1.1.0 FO: 0x004BA720 | RVA: 0x004BB320 | VA: 0x008BB320 | code: same
// address taken by: R11fInit
//======================================================================
void Evt_R11FS00_Func(Event *pEvent)
{
  Event *event;
  uint8_t rndRet;
  float NowFrame;

  event = pEvent;
  switch ( pEvent->FuncType_F0 )
  {
    case 0:
      pG->Flags_ROOM_0_174[0] &= ~0x80000000;
      rndRet = Rnd();
      event->StatusFlag_44 |= 0x10000000u;
      *(uint32_t *)&dword_87D0A4 = 4 - ((rndRet & 1) != 0);
      event->EvtCancelCut_D0 = 0x10;
      SmdSetTrans(1, 0);
      SmdSetTrans(2, 0);
      goto LABEL_33;
    case 1:
      if ( pEvent->NowCut_A0 < 5 )
      {
        NowFrame = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame, 0) )
        {
          if ( Event::GetMod(event, (uint32_t *)&pEvent, "evm7000", 0, 0) )
          {
            Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
            pEvent->be_flag_4 &= ~2u;
          }
          if ( Event::GetMod(event, (uint32_t *)&pEvent, "evm8300", 0, 0) )
          {
            Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
            pEvent->be_flag_4 |= 2u;
          }
        }
      }
      else
      {
        NowFrame = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame, 0) )
        {
          if ( Event::GetMod(event, (uint32_t *)&pEvent, "evm7000", 0, 0) )
          {
            Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
            pEvent->be_flag_4 |= 2u;
          }
          if ( Event::GetMod(event, (uint32_t *)&pEvent, "evm8300", 0, 0) )
          {
            Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
            pEvent->be_flag_4 &= ~2u;
          }
        }
      }
      switch ( event->NowCut_A0 )
      {
        case 0:
          NowFrame = event->NowFrame_98;
          if ( FixedFrame::operator==(&NowFrame, 0) )
          {
            if ( Event::GetMod(event, (uint32_t *)&pEvent, "evm7000", 0, 0) )
              pEvent->be_flag_4 |= 0x10u;
            if ( Event::GetMod(event, (uint32_t *)&pEvent, "evm8300", 0, 0) )
            {
              Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
              pEvent->be_flag_4 |= 2u;
              pEvent->be_flag_4 |= 0x10u;
            }
            if ( Event::GetMod(event, (uint32_t *)&pEvent, "evm0500", 0, 0) )
            {
              Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
              pEvent->be_flag_4 |= 2u;
              pEvent->be_flag_4 |= 0x80u;
            }
            if ( Event::GetMod(event, (uint32_t *)&pEvent, "evm8400", 0, 0) )
            {
              Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
              pEvent->be_flag_4 |= 2u;
              pEvent->be_flag_4 |= 0x80u;
            }
          }
          goto LABEL_33;
        case 3:
          NowFrame = event->NowFrame_98;
          if ( FixedFrame::operator==(&NowFrame, 0xA0) )
            j_j_FadeSet(2, 7u, 0);
          goto LABEL_33;
        case 4:
          NowFrame = event->NowFrame_98;
          if ( FixedFrame::operator==(&NowFrame, 0) )
            FadeSet_0(2, 0x19u, 0);
          goto LABEL_33;
        case 0x11:
          NowFrame = event->NowFrame_98;
          if ( !FixedFrame::operator==(&NowFrame, 0x14) )
            goto LABEL_33;
          byte_87D0A1 = 1;
          break;
        default:
          goto LABEL_33;
      }
      goto LABEL_34;
    case 2:
      SmdSetTrans(1, 1);
      SmdSetTrans(2, 1);
      byte_87D0A1 = 0;
      return;
    case 3:
      if ( (pEvent->StatusFlag_44 & 0x4000) == 0 )
        EventMgr::EvtSndStrPlay(&EvtMgr, EvtMgr.NowExeEvtName_1C, 1, 0x50, EvtTsfTask, 0.0);
      goto LABEL_33;
    default:
LABEL_33:
      if ( byte_87D0A1 == 1 )
      {
LABEL_34:
        if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) == 0 )
        {
          Event::ActBtnInit(event);
          cActionButton::setWii(
            &ActBtn,
            ACT_GUARD,
            SCE_PRIO_5,
            r11f_EventS00_Act,
            0,
            ACTCTR_EXACT_KEY|ACTCTR_NO_SUSPEND|ACTCTR_ENFORCE_EXEC,
            dword_87D0A4,
            (ActionButton::DISP_FLAG)(*(uint32_t *)&dword_87D0A4 != 3 ? DISP_A_B : DISP_0x12),
            ACT_FUNC_SCE,
            0);
          pG->Flags_STOP_0_170 &= ~SPF_ACTBTN;
        }
        else
        {
          byte_87D0A1 = 0;
          Event::CancelSet(event);
        }
      }
      return;
  }
}

//======================================================================
// r11f_EventS11
// FO: 0x004B9980 | RVA: 0x004BA580 | VA: 0x008BA580 | address: VERIFIED
// 1.1.0 FO: 0x004BABF0 | RVA: 0x004BB7F0 | VA: 0x008BB7F0 | code: same
// address taken by: r11f_Eventxxx
//======================================================================
SCE_TASK *r11f_EventS11()
{
  cPlayer *player;
  Vec newPos;
  Vec newAng;

  newPos.x = 35332.0;
  newPos.y = -8000.0;
  newPos.z = -60179.0;
  SceEventStart(0);
  pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
  SceSleep(1u);
  SceAtDataReset(0x80u);
  EventMgr::EvtReadExec(&EvtMgr, "event/evd/r11fs11.evd", 0, 0);
  SceEventEnd(0);
  SceAtSetEnable(8u, 1);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 7u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
  EspGenSetMoveLoop(0xC8u);
  pG->Flags_SYSTEM_0_54 &= ~SYS_SCREEN_STOP;
  FadeSet(FADE_NO_ROOM, 0xFF000000, 0, 4u, 0, 0x80000000);
  SceAtExecute(0x80u);
  player = pPL;
  cModel::setPos(pPL, &newPos);
  newAng.x = 0.0;
  newAng.y = 1.33;
  newAng.z = 0.0;
  cModel::setAng(player, &newAng);
  pG->Flags_ROOM_0_174[0] |= 0x40000000u;
  newAng.x = 44154.0;
  newAng.y = -8000.0;
  newAng.z = -48080.0;
  SubCharInit(1u, &newAng, 2.987);
  SubCharCtrl(SCC_STAY, 0);
  CameraControl::AreaOnOff(&CamCtrl, 7, 0, 0);
  CameraControl::AreaOnOff(&CamCtrl, 8, 0, 0);
  CameraControl::AreaOnOff(&CamCtrl, 6, 0, 1);
  CameraControl::UnsetAreaAttr(&CamCtrl, 6, 0, 4u);
  CameraControl::SetAreaAttr(&CamCtrl, 6, 0, 3u);
  cEmWindow::SetEnableFence(g_R11f_work->emWindowPtr_1C, 1, TargetAll);
  while ( EffGetAreaState(0) )
    SceSleep(1u);
  EffectEspDelete(ESP_CORE_FLAG_NO_DELETE|ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NO_DELETE|ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NO_DELETE|ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 5u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
  pG->Flags_STATUS_1_5020[0] &= ~STA_LASERSITE_NOADD;
  return SceExec(0x14u, r11f_AshleyRunUp, 0, 0, SCE_PRIO_2, 0);
}

//======================================================================
// r11f_Eventxxx
// FO: 0x004B9C40 | RVA: 0x004BA840 | VA: 0x008BA840 | address: VERIFIED
// 1.1.0 FO: 0x004BAEB0 | RVA: 0x004BBAB0 | VA: 0x008BBAB0 | code: same
// address taken by: r11f_EventS10EndProc
//======================================================================
void r11f_Eventxxx()
{
  cEm *Ptr;

  EventMgr::EvtReadAram(&EvtMgr, "event/evd/r11fs11.evd", 0, 0, EvtReadNoBlock, 0);
  EventMgr::EvtReadAram(&EvtMgr, "event/evd/r11fs10.evd", 0, 0, EvtReadNoBlock, 0);
  while ( cEmWrap::isActive(g_R11f_work->emWrap_0) )
    SceSleep(1u);
  SceEventStart(1);
  Ptr = cEmWrap::getPtr(g_R11f_work->emWrap_0);
  ((void (__thiscall *)(cEm *))Ptr->__vftable[1].cUnit_dtor)(Ptr);
  SndRoomStrStop(2);
  EventMgr::EvtReadExec(&EvtMgr, "event/evd/r11fs10.evd", 0, 0xA0u);
  SceAtDataSet_exec(0x80u, SCE_LEVEL_ANY, 0, r11f_EventS11, 0, 1u);
  SceEventEnd(0);
  AchievementUnlock(5);
}

//======================================================================
// r11f_EventS10EndProc
// FO: 0x004B9D30 | RVA: 0x004BA930 | VA: 0x008BA930 | address: VERIFIED
// 1.1.0 FO: 0x004BAFA0 | RVA: 0x004BBBA0 | VA: 0x008BBBA0 | code: same
// called by: r11f_EventS10, r11f_EventS10CancelEndProc
//======================================================================
SCE_TASK *r11f_EventS10EndProc()
{
  cPlayer *player;
  Vec newAng;
  Vec newPos;

  newPos.x = 36459.0;
  newPos.y = -8000.0;
  newPos.z = -63991.0;
  if ( (pG->Flags_ROOM_0_174[0] & 0x20000000) != 0 )
    SndStrReq_0(g_R11f_work->SndHandleId_20, 8, 0, 0);
  CameraControl::Comeback(&CamCtrl, 0);
  cEmWrap::setNoSuspend(g_R11f_work->emWrap_0, 0);
  cEmWrap::setNoSuspend(&g_R11f_work->emWrap_0[1], 0);
  player = pPL;
  cModel::setPos(pPL, &newPos);
  newAng.x = 0.0;
  newAng.y = -0.25;
  newAng.z = 0.0;
  cModel::setAng(player, &newAng);
  SceEventEnd(0);
  if ( cEmWrap::isActive(g_R11f_work->emWrap_0) )
    Cckpt.m_LifeMeter_0.m_pEm_0 = cEmWrap::getPtr(g_R11f_work->emWrap_0);
  return SceExec(0x14u, r11f_Eventxxx, 0, 0, SCE_PRIO_2, 0);
}

//======================================================================
// r11f_EventS10CancelEndProc
// FO: 0x004B9E70 | RVA: 0x004BAA70 | VA: 0x008BAA70 | address: VERIFIED
// 1.1.0 FO: 0x004BB0E0 | RVA: 0x004BBCE0 | VA: 0x008BBCE0 | code: same
// address taken by: r11f_EventS10
//======================================================================
void r11f_EventS10CancelEndProc()
{
  cEm *Ptr;

  Ptr = cEmWrap::getPtr(g_R11f_work->emWrap_0);
  ((void (__thiscall *)(cEm *))Ptr->__vftable[1].beginEvent)(Ptr);
  r11f_EventS10EndProc();
}

//======================================================================
// r11f_EventS10
// FO: 0x004B9E90 | RVA: 0x004BAA90 | VA: 0x008BAA90 | address: VERIFIED
// 1.1.0 FO: 0x004BB100 | RVA: 0x004BBD00 | VA: 0x008BBD00 | code: same
// address taken by: r11f_EventS00
//======================================================================
void r11f_EventS10()
{
  while ( cEmWrap::isActive(g_R11f_work->emWrap_0) )
    SceSleep(1u);
  cEmWrap::destroy(g_R11f_work->emWrap_0);
  cEmWrap::setEm(g_R11f_work->emWrap_0, 0xF9u, 0xFFFFFFFF, 1, 1, 1);
  cEmWrap::setEm(&g_R11f_work->emWrap_0[1], 0xFAu, 0xFFFFFFFF, 0, 1, 0);
  SceEventStart(0);
  cEmWrap::setNoSuspend(g_R11f_work->emWrap_0, 1u);
  cEmWrap::setNoSuspend(&g_R11f_work->emWrap_0[1], 1u);
  CameraControl::AreaOnOff(&CamCtrl, 1, 0, 0);
  CameraControl::AreaOnOff(&CamCtrl, 2, 0, 0);
  CameraControl::AreaOnOff(&CamCtrl, 7, 0, 1);
  CameraControl::AreaOnOff(&CamCtrl, 8, 0, 1);
  CameraControl::UnsetAreaAttr(&CamCtrl, 7, 0, 4u);
  CameraControl::UnsetAreaAttr(&CamCtrl, 8, 0, 4u);
  CameraControl::SetAreaAttr(&CamCtrl, 7, 0, 3u);
  CameraControl::SetAreaAttr(&CamCtrl, 8, 0, 3u);
  CameraControl::CutCall(&CamCtrl, 5);
  g_R11f_work->SndHandleId_20 = SndStrReq(1, 0x2C, 0x80000003, 0, 0, 0.0);
  pG->Flags_ROOM_0_174[0] &= ~0x20000000u;
  SceSetEventCancel(1, r11f_EventS10CancelEndProc, 0, 2, 1);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  CameraControl::CutCall(&CamCtrl, 9);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  r11f_EventS10EndProc();
}

//======================================================================
// r11f_EventS00
// FO: 0x004BA0E0 | RVA: 0x004BACE0 | VA: 0x008BACE0 | address: VERIFIED
// 1.1.0 FO: 0x004BB350 | RVA: 0x004BBF50 | VA: 0x008BBF50 | code: same
// address taken by: R11fInit
//======================================================================
bool r11f_EventS00()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  uint8_t EmIdFromList;
  uint8_t emIdFromList;
  uint8_t emIdFromList2;
  cPlayer *player;
  Vec newPos;
  Vec newAng;

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x80000000;
  pG->Flags_KEY_LOCK_1_52F0[0] &= ~KYF_ST1_26;
  SceAtSetEnable(0x18u, 0);
  SndRoomBgmVolSet(0, 1, 600);
  SndRoomBgmVolSet(1u, 1, 0x258);
  SceEventStart(0);
  SubCharCtrl(SCC_KILL, 0);
  EventMgr::DivEvent(&EvtMgr, 1);
  EmIdFromList = GetEmIdFromList(0xF8u);
  EventMgr::EvtReadExecEx(&EvtMgr, "event/evd/r11fs00.evd", EmIdFromList, 0);
  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  SceSleep(1u);
  pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
  SceSleep(1u);
  FadeKill(FADE_NO_SCENARIO);
  r11f_DoorReplace();
  if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) != 0 )
  {
    EmReadSearch(0x35u, 0, 0);
    emIdFromList2 = GetEmIdFromList(0xF8u);
    EventMgr::EvtReadExecEx(&EvtMgr, "event/evd/r11fs02.evd", emIdFromList2, 0);
    EventMgr::DivEvent(&EvtMgr, 0);
    if ( cEmWrap::setEm(g_R11f_work->emWrap_0, 0xF8u, 0xFFFFFFFF, 1, 1, 1) )
      Cckpt.m_LifeMeter_0.m_pEm_0 = cEmWrap::getPtr(g_R11f_work->emWrap_0);
    GamePointBossReset();
    newPos.x = 37520.0;
    newPos.y = -8000.0;
    player = pPL;
    newPos.z = -63991.0;
    cModel::setPos(pPL, &newPos);
    newAng.x = 0.0;
    newAng.y = -0.25;
    newAng.z = 0.0;
    cModel::setAng(player, &newAng);
    SceEventEnd(0);
    pG->Flags_STATUS_1_5020[0] |= STA_LASERSITE_NOADD;
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, ESP_CORE_FLAG_NO_DELETE|ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 4u, ESP_CORE_FLAG_NO_DELETE|ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
    SceExec(0x14u, r11f_EventS10, 0, 0, SCE_PRIO_2, 0);
    SeAtSetOnOff(0, 1u);
    return SeAtSetOnOff(1u, 1u);
  }
  else
  {
    emIdFromList = GetEmIdFromList(0xF8u);
    return EventMgr::EvtReadExec(&EvtMgr, "event/evd/r11fs01.evd", emIdFromList, 2u);
  }
}

//======================================================================
// R11fInit
// FO: 0x004BA3C0 | RVA: 0x004BAFC0 | VA: 0x008BAFC0 | address: VERIFIED
// 1.1.0 FO: 0x004BB630 | RVA: 0x004BC230 | VA: 0x008BC230 | code: same
// address taken by: prologSt1
//======================================================================
void R11fInit()
{
  uint8_t EmIdFromList;
  R11F_WORK_mb *r11fWork;
  cEmHit *emHit;
  uint32_t *pRoom;
  Vec pPos;
  Vec argC;

  g_R11f_work = (R11F_WORK_mb *)mem_calloc(0x24u, 0, 0, 1, 0xDu);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) != 0 )
  {
    r11f_DoorReplace();
    SmdSetTrans(0x14, 0);
    SmdSetTrans(0x15, 1);
    SceAtSetEnable(4u, 0);
  }
  else
  {
    EmReadSearch(0x35u, 0, 0);
    EmIdFromList = GetEmIdFromList(0xF8u);
    EventMgr::EvtReadAram(&EvtMgr, "event/evd/r11fs00.evd", EmIdFromList, 0, EvtReadBlock, 0);
    SceAtDataSet_exec(0x18u, SCE_LEVEL_ANY, 0, r11f_EventS00, 0, 1u);
    EventMgr::SetFunc(&EvtMgr, "evt_r11fs00_func", Evt_R11FS00_Func);
    EventMgr::SetFunc(&EvtMgr, "evt_r11fs01_func", Evt_R11FS01_Func);
    EventMgr::SetFunc(&EvtMgr, "evt_r11fs02_func", Evt_R11FS02_Func);
    EventMgr::SetFunc(&EvtMgr, "evt_r11fs10_func", Evt_R11FS10_Func);
    EventMgr::SetFunc(&EvtMgr, "evt_r11fs11_func", Evt_R11FS11_Func);
    SmdSetTrans(0x14, 1);
    SmdSetTrans(0x15, 0);
    SmdSetTrans(0x16, 0);
    if ( (pG->Flags_STATUS_3_5028[0] & STA_SUB_ASHLEY) == 0 )
    {
      pG->Flags_STATUS_3_5028[0] |= STA_SUB_ASHLEY;
      SubCharInit(1u, &pPL->pos_94, pPL->ang_A0.y);
      SubCharCtrl(SCC_CHASE, 0);
    }
    SceAtSetEnable(8u, 0);
  }
  if ( getRoomEtcWindow(0xBu, &g_R11f_work->emWindowPtr_1C, 1) )
  {
    cEmWindow::SetEnableDamage(g_R11f_work->emWindowPtr_1C, 0);
    cEmWindow::SetEtcFlag(g_R11f_work->emWindowPtr_1C, EtfNonBreak, 1);
    cEmWindow::SetEnableFence(g_R11f_work->emWindowPtr_1C, 0, TargetAll);
    r11fWork = g_R11f_work;
    g_R11f_work->emWindowPtr_1C->be_flag_4 &= ~2u;
    r11fWork->emWindowPtr_1C->hp_324 = 0;
  }
  else
  {
    r11fWork = g_R11f_work;
  }
  if ( !getRoomEtcDram(9u, &r11fWork->emBarrelPtr_18, 1) )
    SceAtSetEnable(7u, 0);
  SeAtSetOnOff(0, 0);
  SeAtSetOnOff(1u, 0);
  pPos.x = 38391.0;
  pPos.y = -5950.0;
  pPos.z = -38581.0;
  argC.x = 0.0;
  argC.y = -0.49000001;
  argC.z = 0.0;
  emHit = SetEmHit(
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x2B],
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x2C],
         &pPos,
         &argC,
         2u);
  if ( emHit )
  {
    pRoom = pG->pRoom_40;
    cEmHit::setBeetle(
      emHit,
      (uint16_t *)((char *)pRoom + pRoom[0x2D]),
      (uint16_t *)((char *)pRoom + pRoom[0x2F]),
      (uint16_t *)((char *)pRoom + pRoom[0x2E]));
  }
}

//======================================================================
// dynInit_flt_87D09C_plusPi_700930
// FO: 0x006FFD30 | RVA: 0x00700930 | VA: 0x00B00930 | address: VERIFIED
// 1.1.0 FO: 0x00701080 | RVA: 0x00701C80 | VA: 0x00B01C80 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87D09C_plusPi_700930()
{
  flt_87D09C = flt_8278A8 + 3.141592741012573;
}

