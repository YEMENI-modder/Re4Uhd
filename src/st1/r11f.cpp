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
  cObj *v0; // esi
  cObj *v1; // esi
  cObj *v2; // esi
  cObj *v3; // esi
  Vec pos; // [esp+8h] [ebp-10h] BYREF

  pos.x = 0.0;
  pos.y = 0.0;
  pos.z = 0.0;
  SmdSetTrans(1, 0);
  SmdSetTrans(2, 0);
  v0 = SetObjSmd(
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x1F],
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x20],
         &pos,
         &pos,
         0x10u,
         1);
  cModel::motionSet(v0, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x21]), 3u, 0, (MOTION_FLAGS_mb)1u, 0);
  v0->be_flag_4 |= 0x1000u;
  v1 = SetObjSmd(
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x22],
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x23],
         &pos,
         &pos,
         0x10u,
         1);
  cModel::motionSet(v1, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x24]), 3u, 0, (MOTION_FLAGS_mb)1u, 0);
  v1->be_flag_4 |= 0x1000u;
  v2 = SetObjSmd(
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x25],
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x26],
         &pos,
         &pos,
         0x10u,
         1);
  cModel::motionSet(v2, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x27]), 3u, 0, (MOTION_FLAGS_mb)1u, 0);
  v2->be_flag_4 |= 0x1000u;
  v3 = SetObjSmd(
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x28],
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x29],
         &pos,
         &pos,
         0x10u,
         1);
  cModel::motionSet(v3, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2A]), 3u, 0, (MOTION_FLAGS_mb)1u, 0);
  v3->be_flag_4 |= 0x1000u;
}

//======================================================================
// R11fMain
// FO: 0x004B8EB0 | RVA: 0x004B9AB0 | VA: 0x008B9AB0 | address: VERIFIED
// 1.1.0 FO: 0x004BA120 | RVA: 0x004BAD20 | VA: 0x008BAD20 | code: same
// address taken by: prologSt1
//======================================================================
void __cdecl R11fMain()
{
  cEmBarrel *emBarrelPtr_18; // eax

  emBarrelPtr_18 = g_R11f_work->emBarrelPtr_18;
  if ( !emBarrelPtr_18 || emBarrelPtr_18->hp_324 <= 0 )
    SceAtSetEnable(7u, 0);
}

//======================================================================
// r11f_EventS00_Act
// FO: 0x004B8EE0 | RVA: 0x004B9AE0 | VA: 0x008B9AE0 | address: VERIFIED
// 1.1.0 FO: 0x004BA150 | RVA: 0x004BAD50 | VA: 0x008BAD50 | code: same
// address taken by: Evt_R11FS00_Func
//======================================================================
void __stdcall r11f_EventS00_Act()
{
  pG->Flags_ROOM_0_174[0] |= 0x80000000;
}

//======================================================================
// Evt_R11FS01_Func
// FO: 0x004B8F00 | RVA: 0x004B9B00 | VA: 0x008B9B00 | address: VERIFIED
// 1.1.0 FO: 0x004BA170 | RVA: 0x004BAD70 | VA: 0x008BAD70 | code: same
// address taken by: R11fInit
//======================================================================
void __cdecl Evt_R11FS01_Func(Event *pEvent)
{
  double NowFrame_98; // st7
  int NowCut_A0; // eax
  float pEventa; // [esp+8h] [ebp+8h]
  float pEventb; // [esp+8h] [ebp+8h]

  if ( pEvent->FuncType_F0 == 1 )
  {
    NowFrame_98 = pEvent->NowFrame_98;
    pEventa = pG->deltaTime_70 + 0.0;
    if ( pEventa > NowFrame_98 )
    {
      pEventb = 0.0 - pG->deltaTime_70;
      if ( pEventb < NowFrame_98 )
      {
        NowCut_A0 = pEvent->NowCut_A0;
        if ( NowCut_A0 < 6 )
        {
          if ( NowCut_A0 == 2 || NowCut_A0 == 4 || NowCut_A0 == 5 )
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
void __cdecl Evt_R11FS02_Func(Event *pEvent)
{
  Event *v1; // esi
  float NowFrame_98; // [esp+4h] [ebp-4h] BYREF

  v1 = pEvent;
  if ( pEvent->FuncType_F0 == 1 )
  {
    switch ( pEvent->NowCut_A0 )
    {
      case 0:
        NowFrame_98 = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame_98, 0) )
        {
          if ( Event::GetMod(v1, (uint32_t *)&pEvent, "et1200", 0, 0) )
            pEvent->be_flag_4 |= 0x10u;
        }
        break;
      case 7:
        NowFrame_98 = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame_98, 0) && Event::GetMod(v1, (uint32_t *)&pEvent, "wep0200", 0, 0) )
          pEvent->be_flag_4 &= ~2u;
        break;
      case 8:
        NowFrame_98 = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame_98, 0) && Event::GetMod(v1, (uint32_t *)&pEvent, "wep0200", 0, 0) )
          pEvent->be_flag_4 |= 2u;
        break;
      case 0xB:
        NowFrame_98 = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame_98, 0) )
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
void __cdecl Evt_R11FS10_Func(Event *pEvent)
{
  Event *v1; // esi
  float NowFrame_98; // [esp+4h] [ebp-4h] BYREF

  v1 = pEvent;
  if ( pEvent->FuncType_F0 == 1 && !pEvent->NowCut_A0 )
  {
    NowFrame_98 = pEvent->NowFrame_98;
    if ( FixedFrame::operator==(&NowFrame_98, 0) )
    {
      if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm3500", 0, 0) )
        LOBYTE(pEvent[1].MaxCut_A4) = 2;
      if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm0600", 0, 0) )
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
void __cdecl Evt_R11FS11_Func(Event *pEvent)
{
  Event *v1; // esi

  v1 = pEvent;
  switch ( pEvent->FuncType_F0 )
  {
    case 1u:
      pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pEvent, 0) )
      {
        if ( v1->NowCut_A0 == 2 )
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
      if ( v1->NowCut_A0 == 2 )
      {
        pEvent = (Event *)LODWORD(v1->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pEvent, 0) )
          EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 7u, ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
      }
      break;
    case 2u:
      pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
      pEvent = (Event *)0xFF000000;
      FadeSet(FADE_NO_ROOM, 0, 0xFF000000, 0, 0, 0);
      break;
    case 3u:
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
void __cdecl r11f_AshleyRunUp()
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
void __cdecl Evt_R11FS00_Func(Event *pEvent)
{
  Event *v1; // esi
  uint8_t v2; // al
  float NowFrame_98; // [esp+Ch] [ebp-4h] BYREF

  v1 = pEvent;
  switch ( pEvent->FuncType_F0 )
  {
    case 0u:
      pG->Flags_ROOM_0_174[0] &= ~0x80000000;
      v2 = Rnd();
      v1->StatusFlag_44 |= 0x10000000u;
      *(_DWORD *)&dword_87D0A4 = 4 - ((v2 & 1) != 0);
      v1->EvtCancelCut_D0 = 0x10;
      SmdSetTrans(1, 0);
      SmdSetTrans(2, 0);
      goto LABEL_33;
    case 1u:
      if ( pEvent->NowCut_A0 < 5 )
      {
        NowFrame_98 = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame_98, 0) )
        {
          if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm7000", 0, 0) )
          {
            Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
            pEvent->be_flag_4 &= ~2u;
          }
          if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm8300", 0, 0) )
          {
            Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
            pEvent->be_flag_4 |= 2u;
          }
        }
      }
      else
      {
        NowFrame_98 = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame_98, 0) )
        {
          if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm7000", 0, 0) )
          {
            Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
            pEvent->be_flag_4 |= 2u;
          }
          if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm8300", 0, 0) )
          {
            Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
            pEvent->be_flag_4 &= ~2u;
          }
        }
      }
      switch ( v1->NowCut_A0 )
      {
        case 0:
          NowFrame_98 = v1->NowFrame_98;
          if ( FixedFrame::operator==(&NowFrame_98, 0) )
          {
            if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm7000", 0, 0) )
              pEvent->be_flag_4 |= 0x10u;
            if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm8300", 0, 0) )
            {
              Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
              pEvent->be_flag_4 |= 2u;
              pEvent->be_flag_4 |= 0x10u;
            }
            if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm0500", 0, 0) )
            {
              Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
              pEvent->be_flag_4 |= 2u;
              pEvent->be_flag_4 |= 0x80u;
            }
            if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm8400", 0, 0) )
            {
              Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
              pEvent->be_flag_4 |= 2u;
              pEvent->be_flag_4 |= 0x80u;
            }
          }
          goto LABEL_33;
        case 3:
          NowFrame_98 = v1->NowFrame_98;
          if ( FixedFrame::operator==(&NowFrame_98, 0xA0) )
            j_j_FadeSet(2, 7u, 0);
          goto LABEL_33;
        case 4:
          NowFrame_98 = v1->NowFrame_98;
          if ( FixedFrame::operator==(&NowFrame_98, 0) )
            FadeSet_0(2, 0x19u, 0);
          goto LABEL_33;
        case 0x11:
          NowFrame_98 = v1->NowFrame_98;
          if ( !FixedFrame::operator==(&NowFrame_98, 0x14) )
            goto LABEL_33;
          byte_87D0A1 = 1;
          break;
        default:
          goto LABEL_33;
      }
      goto LABEL_34;
    case 2u:
      SmdSetTrans(1, 1);
      SmdSetTrans(2, 1);
      byte_87D0A1 = 0;
      return;
    case 3u:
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
          Event::ActBtnInit(v1);
          cActionButton::setWii(
            &ActBtn,
            ACT_GUARD,
            SCE_PRIO_5,
            r11f_EventS00_Act,
            0,
            ACTCTR_EXACT_KEY|ACTCTR_NO_SUSPEND|ACTCTR_ENFORCE_EXEC,
            dword_87D0A4,
            (ActionButton::DISP_FLAG)(*(_DWORD *)&dword_87D0A4 != 3 ? DISP_A_B : DISP_0x12),
            ACT_FUNC_SCE,
            0);
          pG->Flags_STOP_0_170 &= ~SPF_ACTBTN;
        }
        else
        {
          byte_87D0A1 = 0;
          Event::CancelSet(v1);
        }
      }
      return;
  }
}
// 87D0A1: using guessed type char byte_87D0A1;

//======================================================================
// r11f_EventS11
// FO: 0x004B9980 | RVA: 0x004BA580 | VA: 0x008BA580 | address: VERIFIED
// 1.1.0 FO: 0x004BABF0 | RVA: 0x004BB7F0 | VA: 0x008BB7F0 | code: same
// address taken by: r11f_Eventxxx
//======================================================================
SCE_TASK *r11f_EventS11()
{
  cPlayer *v0; // esi
  Vec newPos; // [esp+14h] [ebp-1Ch] BYREF
  Vec newAng; // [esp+20h] [ebp-10h] BYREF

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
  v0 = pPL;
  cModel::setPos(pPL, &newPos);
  newAng.x = 0.0;
  newAng.y = 1.33;
  newAng.z = 0.0;
  cModel::setAng(v0, &newAng);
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
void __cdecl r11f_Eventxxx()
{
  cEm *Ptr; // eax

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
  cPlayer *v0; // esi
  Vec newAng; // [esp+0h] [ebp-1Ch] BYREF
  Vec newPos; // [esp+Ch] [ebp-10h] BYREF

  newPos.x = 36459.0;
  newPos.y = -8000.0;
  newPos.z = -63991.0;
  if ( (pG->Flags_ROOM_0_174[0] & 0x20000000) != 0 )
    SndStrReq_0(g_R11f_work->SndHandleId_20, 8, 0, 0);
  CameraControl::Comeback(&CamCtrl, 0);
  cEmWrap::setNoSuspend(g_R11f_work->emWrap_0, 0);
  cEmWrap::setNoSuspend(&g_R11f_work->emWrap_0[1], 0);
  v0 = pPL;
  cModel::setPos(pPL, &newPos);
  newAng.x = 0.0;
  newAng.y = -0.25;
  newAng.z = 0.0;
  cModel::setAng(v0, &newAng);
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
void __cdecl r11f_EventS10CancelEndProc()
{
  cEm *Ptr; // eax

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
void __cdecl r11f_EventS10()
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
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  uint8_t EmIdFromList; // al
  uint8_t v2; // al
  uint8_t v4; // al
  cPlayer *v5; // esi
  Vec newPos; // [esp+Ch] [ebp-1Ch] BYREF
  Vec newAng; // [esp+18h] [ebp-10h] BYREF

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
    v4 = GetEmIdFromList(0xF8u);
    EventMgr::EvtReadExecEx(&EvtMgr, "event/evd/r11fs02.evd", v4, 0);
    EventMgr::DivEvent(&EvtMgr, 0);
    if ( cEmWrap::setEm(g_R11f_work->emWrap_0, 0xF8u, 0xFFFFFFFF, 1, 1, 1) )
      Cckpt.m_LifeMeter_0.m_pEm_0 = cEmWrap::getPtr(g_R11f_work->emWrap_0);
    GamePointBossReset();
    newPos.x = 37520.0;
    newPos.y = -8000.0;
    v5 = pPL;
    newPos.z = -63991.0;
    cModel::setPos(pPL, &newPos);
    newAng.x = 0.0;
    newAng.y = -0.25;
    newAng.z = 0.0;
    cModel::setAng(v5, &newAng);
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
    v2 = GetEmIdFromList(0xF8u);
    return EventMgr::EvtReadExec(&EvtMgr, "event/evd/r11fs01.evd", v2, 2u);
  }
}

//======================================================================
// R11fInit
// FO: 0x004BA3C0 | RVA: 0x004BAFC0 | VA: 0x008BAFC0 | address: VERIFIED
// 1.1.0 FO: 0x004BB630 | RVA: 0x004BC230 | VA: 0x008BC230 | code: same
// address taken by: prologSt1
//======================================================================
void __cdecl R11fInit()
{
  uint8_t EmIdFromList; // al
  R11F_WORK_mb *v1; // ecx
  cEmHit *v2; // eax
  uint32_t *pRoom_40; // edx
  Vec pPos; // [esp+4h] [ebp-1Ch] BYREF
  Vec argC; // [esp+10h] [ebp-10h] BYREF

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
    v1 = g_R11f_work;
    g_R11f_work->emWindowPtr_1C->be_flag_4 &= ~2u;
    v1->emWindowPtr_1C->hp_324 = 0;
  }
  else
  {
    v1 = g_R11f_work;
  }
  if ( !getRoomEtcDram(9u, &v1->emBarrelPtr_18, 1) )
    SceAtSetEnable(7u, 0);
  SeAtSetOnOff(0, 0);
  SeAtSetOnOff(1u, 0);
  pPos.x = 38391.0;
  pPos.y = -5950.0;
  pPos.z = -38581.0;
  argC.x = 0.0;
  argC.y = -0.49000001;
  argC.z = 0.0;
  v2 = SetEmHit(
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x2B],
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x2C],
         &pPos,
         &argC,
         2u);
  if ( v2 )
  {
    pRoom_40 = pG->pRoom_40;
    cEmHit::setBeetle(
      v2,
      (uint16_t *)((char *)pRoom_40 + pRoom_40[0x2D]),
      (uint16_t *)((char *)pRoom_40 + pRoom_40[0x2F]),
      (uint16_t *)((char *)pRoom_40 + pRoom_40[0x2E]));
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
// 8278A8: using guessed type float flt_8278A8;
// 87D09C: using guessed type float flt_87D09C;

