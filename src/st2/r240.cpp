// st2/r240.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 5 | FO 0x005BD0F0 .. 0x00701F40

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_82EA48 = 1.5707964; // weak | EXE VA 0x00C2B1D8 (1.1.0: 0x00C2EA48) VERIFIED
int g_R240_work; // weak | EXE VA 0x0127A0A8 (1.1.0: 0x0127D928) VERIFIED
int dword_E7D92C; // weak | EXE VA 0x0127A0AC (1.1.0: 0x0127D92C) VERIFIED
int dword_E7D930; // weak | EXE VA 0x0127A0B0 (1.1.0: 0x0127D930) VERIFIED
float flt_E7D934; // weak | EXE VA 0x0127A0B4 (1.1.0: 0x0127D934) VERIFIED

//======================================================================
// R240EventS00_mb
// FO: 0x005BD0F0 | RVA: 0x005BDCF0 | VA: 0x009BDCF0 | address: VERIFIED
// 1.1.0 FO: 0x005BE510 | RVA: 0x005BF110 | VA: 0x009BF110 | code: same
// address taken by: R240Init
//======================================================================
void R240EventS00_mb()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  Vec ang;
  Vec pos;

  SceEventStart(0);
  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  SceSleep(1u);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x80000000;
  EventMgr::DivEvent(&EvtMgr, 1);
  pG->Flags_ROOM_0_174[0] |= 0x80000000;
  EventMgr::EvtReadExec(&EvtMgr, "event/evd/r215s00.evd", 0, 0);
  if ( !dword_E7D92C )
  {
    FadeSet(FADE_NO_SCENARIO, 0xFF000000, 0, 0x14u, 0, 0x80000000);
    EventMgr::EvtReadExec(&EvtMgr, "event/evd/r215s01.evd", 0, 0);
    FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  }
  EventMgr::DivEvent(&EvtMgr, 0);
  SceEventEnd(0);
  pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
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
// Evt_R215S00_Func_R240
// FO: 0x005BD290 | RVA: 0x005BDE90 | VA: 0x009BDE90 | address: VERIFIED
// 1.1.0 FO: 0x005BE6B0 | RVA: 0x005BF2B0 | VA: 0x009BF2B0 | code: same
// address taken by: R240Init
//======================================================================
void Evt_R215S00_Func_R240(Event *pEvent)
{
  Event *event;
  int NowCut;
  float NowFrame;

  event = pEvent;
  if ( pEvent->FuncType_F0 != 1 )
  {
    if ( pEvent->FuncType_F0 == 2 )
    {
      ResetShadowCamMoveSize();
    }
    else if ( pEvent->FuncType_F0 == 3 && (pEvent->StatusFlag_44 & 0x4000) == 0 )
    {
      dword_E7D92C = 1;
    }
    return;
  }
  switch ( pEvent->NowCut_A0 )
  {
    case 2:
      goto LABEL_10;
    case 3:
      NowFrame = pEvent->NowFrame_98;
      if ( FixedFrame::operator==(&NowFrame, 0) )
        SetShadowCamMoveSize(0.0);
      break;
    case 4:
LABEL_10:
      NowFrame = pEvent->NowFrame_98;
      if ( FixedFrame::operator==(&NowFrame, 0) )
        ResetShadowCamMoveSize();
      break;
  }
  NowCut = event->NowCut_A0;
  if ( NowCut )
  {
    if ( NowCut == 0xA )
    {
      NowFrame = event->NowFrame_98;
      if ( NowFrame >= 30.0 )
        Event::CancelSet(event);
    }
  }
  else
  {
    NowFrame = event->NowFrame_98;
    if ( FixedFrame::operator==(&NowFrame, 0) )
    {
      if ( Event::GetMod(event, (uint32_t *)&pEvent, "pl0100", 0, 0) )
        LOBYTE(pEvent[1].MaxCut_A4) = 1;
      if ( Event::GetMod(event, (uint32_t *)&pEvent, "em3700", 0, 0) )
        LOBYTE(pEvent[1].MaxCut_A4) = 2;
      if ( Event::GetMod(event, (uint32_t *)&pEvent, "evm7400", 0, 0) )
        LOBYTE(pEvent[1].MaxCut_A4) = 4;
      if ( Event::GetMod(event, (uint32_t *)&pEvent, "evm7410", 0, 0) )
        LOBYTE(pEvent[1].MaxCut_A4) = 4;
      if ( Event::GetMod(event, (uint32_t *)&pEvent, "evm5500", 0, 0) )
        LOBYTE(pEvent[1].MaxCut_A4) = 8;
      if ( Event::GetMod(event, (uint32_t *)&pEvent, "evm5510", 0, 0) )
        LOBYTE(pEvent[1].MaxCut_A4) = 8;
      if ( Event::GetMod(event, (uint32_t *)&pEvent, "evm5700", 0, 0) )
        LOBYTE(pEvent[1].MaxCut_A4) = 8;
      if ( Event::GetMod(event, (uint32_t *)&pEvent, "evm4900", 0, 0) )
        LOBYTE(pEvent[1].MaxCut_A4) = 8;
      if ( Event::GetMod(event, (uint32_t *)&pEvent, "evm5100", 0, 0) )
        LOBYTE(pEvent[1].MaxCut_A4) = 0x20;
      if ( Event::GetMod(event, (uint32_t *)&pEvent, "evm5200", 0, 0) )
        LOBYTE(pEvent[1].MaxCut_A4) = 0x40;
      if ( Event::GetMod(event, (uint32_t *)&pEvent, "evm5500", 0, 0) )
        pEvent->be_flag_4 |= 0x80u;
      if ( Event::GetMod(event, (uint32_t *)&pEvent, "evm5510", 0, 0) )
        pEvent->be_flag_4 |= 0x80u;
      if ( Event::GetMod(event, (uint32_t *)&pEvent, "evm5600", 0, 0) )
        pEvent->be_flag_4 |= 0x80u;
    }
    NowFrame = event->NowFrame_98;
    if ( NowFrame >= 2.0 && !dword_E7D930 )
    {
      FadeSet_0(1, 0x14u, 0);
      dword_E7D930 = 1;
    }
  }
}

//======================================================================
// Evt_R215S01_Func_R240
// FO: 0x005BD630 | RVA: 0x005BE230 | VA: 0x009BE230 | address: VERIFIED
// 1.1.0 FO: 0x005BEA50 | RVA: 0x005BF650 | VA: 0x009BF650 | code: same
// address taken by: R240Init
//======================================================================
void Evt_R215S01_Func_R240(Event *pEvent)
{
  Event *event;
  int NowCut;
  float NowFrame;

  event = pEvent;
  if ( pEvent->FuncType_F0 == 1 )
  {
    if ( pEvent->NowCut_A0 == 0x10 )
    {
      NowFrame = pEvent->NowFrame_98;
      if ( FixedFrame::operator==(&NowFrame, 0) )
        SetShadowCamMoveSize(0.0);
    }
    else
    {
      NowFrame = pEvent->NowFrame_98;
      if ( FixedFrame::operator==(&NowFrame, 0) )
        ResetShadowCamMoveSize();
    }
    if ( event->NowCut_A0 == 0x11 )
    {
      NowFrame = event->NowFrame_98;
      if ( FixedFrame::operator==(&NowFrame, 0) )
      {
        SmdSetTrans(0x2C, 0);
        SmdSetTrans(0x2E, 0);
      }
    }
    else
    {
      NowFrame = event->NowFrame_98;
      if ( FixedFrame::operator==(&NowFrame, 0) )
      {
        SmdSetTrans(0x2C, 1);
        SmdSetTrans(0x2E, 1);
      }
    }
    NowCut = event->NowCut_A0;
    if ( NowCut )
    {
      if ( NowCut == 0x12 )
      {
        NowFrame = event->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame, 0x5A) )
          j_j_FadeSet(2, 0x1Eu, 0);
      }
    }
    else
    {
      NowFrame = event->NowFrame_98;
      if ( FixedFrame::operator==(&NowFrame, 0) )
      {
        if ( Event::GetMod(event, (uint32_t *)&pEvent, "pl0100", 0, 0) )
          LOBYTE(pEvent[1].MaxCut_A4) = 1;
        if ( Event::GetMod(event, (uint32_t *)&pEvent, "em3700", 0, 0) )
          LOBYTE(pEvent[1].MaxCut_A4) = 2;
        if ( Event::GetMod(event, (uint32_t *)&pEvent, "evm7400", 0, 0) )
          LOBYTE(pEvent[1].MaxCut_A4) = 4;
        if ( Event::GetMod(event, (uint32_t *)&pEvent, "evm7410", 0, 0) )
          LOBYTE(pEvent[1].MaxCut_A4) = 4;
        if ( Event::GetMod(event, (uint32_t *)&pEvent, "evm2500a", 0, 0) )
          LOBYTE(pEvent[1].MaxCut_A4) = 4;
        if ( Event::GetMod(event, (uint32_t *)&pEvent, "evm3800", 0, 0) )
          LOBYTE(pEvent[1].MaxCut_A4) = 4;
        if ( Event::GetMod(event, (uint32_t *)&pEvent, "evm4000", 0, 0) )
          LOBYTE(pEvent[1].MaxCut_A4) = 4;
        if ( Event::GetMod(event, (uint32_t *)&pEvent, "evm5500", 0, 0) )
          LOBYTE(pEvent[1].MaxCut_A4) = 8;
        if ( Event::GetMod(event, (uint32_t *)&pEvent, "evm5510", 0, 0) )
          LOBYTE(pEvent[1].MaxCut_A4) = 8;
        if ( Event::GetMod(event, (uint32_t *)&pEvent, "evm5700", 0, 0) )
          LOBYTE(pEvent[1].MaxCut_A4) = 8;
        if ( Event::GetMod(event, (uint32_t *)&pEvent, "evm5800", 0, 0) )
          LOBYTE(pEvent[1].MaxCut_A4) = 8;
        if ( Event::GetMod(event, (uint32_t *)&pEvent, "evm5900", 0, 0) )
          LOBYTE(pEvent[1].MaxCut_A4) = 8;
        if ( Event::GetMod(event, (uint32_t *)&pEvent, "evm5100", 0, 0) )
          LOBYTE(pEvent[1].MaxCut_A4) = 0x20;
        if ( Event::GetMod(event, (uint32_t *)&pEvent, "evm5200", 0, 0) )
          LOBYTE(pEvent[1].MaxCut_A4) = 0x40;
        if ( Event::GetMod(event, (uint32_t *)&pEvent, "evm5500", 0, 0) )
          pEvent->be_flag_4 |= 0x80u;
        if ( Event::GetMod(event, (uint32_t *)&pEvent, "evm5510", 0, 0) )
          pEvent->be_flag_4 |= 0x80u;
      }
    }
  }
  else if ( pEvent->FuncType_F0 == 2 )
  {
    SmdSetTrans(0x2C, 1);
    SmdSetTrans(0x2E, 1);
    ResetShadowCamMoveSize();
  }
}

//======================================================================
// R240Init
// FO: 0x005BDA70 | RVA: 0x005BE670 | VA: 0x009BE670 | address: VERIFIED
// 1.1.0 FO: 0x005BEE90 | RVA: 0x005BFA90 | VA: 0x009BFA90 | code: same
// address taken by: prologSt2
//======================================================================
void R240Init()
{
  dword_E7D930 = 0;
  dword_E7D92C = 0;
  g_R240_work = (int)mem_calloc(1u, 0, 0, 1, 0xDu);
  EventMgr::SetFunc(&EvtMgr, "evt_r215s00_func", Evt_R215S00_Func_R240);
  EventMgr::SetFunc(&EvtMgr, "evt_r215s01_func", Evt_R215S01_Func_R240);
  EventMgr::SetFunc(&EvtMgr, "evt_r215s02_func", Evt_R215S02_Func_R240);
  SceExec(0x14u, R240EventS00_mb, 0, 0, SCE_PRIO_2, 0);
}

//======================================================================
// dynInit_flt_E7D934_plusPi_702B40
// FO: 0x00701F40 | RVA: 0x00702B40 | VA: 0x00B02B40 | address: VERIFIED
// 1.1.0 FO: 0x00703290 | RVA: 0x00703E90 | VA: 0x00B03E90 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_E7D934_plusPi_702B40()
{
  flt_E7D934 = flt_82EA48 + 3.141592741012573;
}

