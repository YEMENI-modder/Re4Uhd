// st2/r215.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 6 | FO 0x0046CA40 .. 0x006FF7B0

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_8266B8 = 1.5707964; // weak | EXE VA 0x00C22E50 (1.1.0: 0x00C266B8) VERIFIED
int g_R215_work; // weak | EXE VA 0x00C790AC (1.1.0: 0x00C7C92C) VERIFIED
float flt_87C930; // weak | EXE VA 0x00C790B0 (1.1.0: 0x00C7C930) VERIFIED

//======================================================================
// R215_Event
// FO: 0x0046CA40 | RVA: 0x0046D640 | VA: 0x0086D640 | address: VERIFIED
// 1.1.0 FO: 0x0046DCB0 | RVA: 0x0046E8B0 | VA: 0x0086E8B0 | code: same
// address taken by: R215Init
//======================================================================
void R215_Event()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  cPlayer *v1; // esi
  Vec newAng; // [esp+4h] [ebp-1Ch] BYREF
  Vec newPos; // [esp+10h] [ebp-10h] BYREF

  SceEventStart(0);
  SceSleep(1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x80000000;
    EventMgr::DivEvent(&EvtMgr, 1);
    pG->Flags_ROOM_0_174[0] |= 0x80000000;
    EventMgr::EvtReadExec(&EvtMgr, "event/evd/r215s00.evd", 0, 0);
    if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) != 0 )
    {
      EventMgr::EvtReadExec(&EvtMgr, "event/evd/r215s02.evd", 0, 2u);
      while ( 1 )
        SceSleep(1u);
    }
    EventMgr::EvtReadExec(&EvtMgr, "event/evd/r215s01.evd", 0, 0);
    newPos.x = 39050.0;
    newPos.y = 3000.0;
    v1 = pPL;
    newPos.z = 200.0;
    cModel::setPos(pPL, &newPos);
    newAng.x = 0.0;
    newAng.y = 1.5707964;
    newAng.z = 0.0;
    cModel::setAng(v1, &newAng);
    EventMgr::DivEvent(&EvtMgr, 0);
    SceEventEnd(0);
    pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
    SceAtExecute(2u);
  }
}

//======================================================================
// r215_succeedAction
// FO: 0x0046CBE0 | RVA: 0x0046D7E0 | VA: 0x0086D7E0 | address: VERIFIED
// 1.1.0 FO: 0x0046DE50 | RVA: 0x0046EA50 | VA: 0x0086EA50 | code: same
// address taken by: Evt_R215S00_Func
//======================================================================
void __stdcall r215_succeedAction()
{
  pG->Flags_ROOM_0_174[0] &= ~0x80000000;
}

//======================================================================
// Evt_R215S01_Func
// FO: 0x0046CC00 | RVA: 0x0046D800 | VA: 0x0086D800 | address: VERIFIED
// 1.1.0 FO: 0x0046DE70 | RVA: 0x0046EA70 | VA: 0x0086EA70 | code: same
// address taken by: R215Init
//======================================================================
void __cdecl Evt_R215S01_Func(Event *pEvent)
{
  Event *v1; // esi
  int NowCut_A0; // eax
  float NowFrame_98; // [esp+8h] [ebp-4h] BYREF

  v1 = pEvent;
  if ( pEvent->FuncType_F0 == 1 )
  {
    if ( pEvent->NowCut_A0 == 0x10 )
    {
      NowFrame_98 = pEvent->NowFrame_98;
      if ( FixedFrame::operator==(&NowFrame_98, 0) )
        SetShadowCamMoveSize(0.0);
    }
    else
    {
      NowFrame_98 = pEvent->NowFrame_98;
      if ( FixedFrame::operator==(&NowFrame_98, 0) )
        ResetShadowCamMoveSize();
    }
    if ( v1->NowCut_A0 == 0x11 )
    {
      NowFrame_98 = v1->NowFrame_98;
      if ( FixedFrame::operator==(&NowFrame_98, 0) )
      {
        SmdSetTrans(0x2C, 0);
        SmdSetTrans(0x2E, 0);
      }
    }
    else
    {
      NowFrame_98 = v1->NowFrame_98;
      if ( FixedFrame::operator==(&NowFrame_98, 0) )
      {
        SmdSetTrans(0x2C, 1);
        SmdSetTrans(0x2E, 1);
      }
    }
    NowCut_A0 = v1->NowCut_A0;
    if ( NowCut_A0 )
    {
      if ( NowCut_A0 == 0x12 )
      {
        NowFrame_98 = v1->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame_98, 0x5A) )
          j_j_FadeSet(2, 0x1Eu, 0);
      }
    }
    else
    {
      NowFrame_98 = v1->NowFrame_98;
      if ( FixedFrame::operator==(&NowFrame_98, 0) )
      {
        if ( Event::GetMod(v1, (uint32_t *)&pEvent, "pl0100", 0, 0) )
          LOBYTE(pEvent[1].MaxCut_A4) = 1;
        if ( Event::GetMod(v1, (uint32_t *)&pEvent, "em3700", 0, 0) )
          LOBYTE(pEvent[1].MaxCut_A4) = 2;
        if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm7400", 0, 0) )
          LOBYTE(pEvent[1].MaxCut_A4) = 4;
        if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm7410", 0, 0) )
          LOBYTE(pEvent[1].MaxCut_A4) = 4;
        if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm2500a", 0, 0) )
          LOBYTE(pEvent[1].MaxCut_A4) = 4;
        if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm3800", 0, 0) )
          LOBYTE(pEvent[1].MaxCut_A4) = 4;
        if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm4000", 0, 0) )
          LOBYTE(pEvent[1].MaxCut_A4) = 4;
        if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm5500", 0, 0) )
          LOBYTE(pEvent[1].MaxCut_A4) = 8;
        if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm5510", 0, 0) )
          LOBYTE(pEvent[1].MaxCut_A4) = 8;
        if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm5700", 0, 0) )
          LOBYTE(pEvent[1].MaxCut_A4) = 8;
        if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm5800", 0, 0) )
          LOBYTE(pEvent[1].MaxCut_A4) = 8;
        if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm5900", 0, 0) )
          LOBYTE(pEvent[1].MaxCut_A4) = 8;
        if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm5100", 0, 0) )
          LOBYTE(pEvent[1].MaxCut_A4) = 0x20;
        if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm5200", 0, 0) )
          LOBYTE(pEvent[1].MaxCut_A4) = 0x40;
        if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm5500", 0, 0) )
          pEvent->be_flag_4 |= 0x80u;
        if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm5510", 0, 0) )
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
// Evt_R215S00_Func
// FO: 0x0046D040 | RVA: 0x0046DC40 | VA: 0x0086DC40 | address: VERIFIED
// 1.1.0 FO: 0x0046E2B0 | RVA: 0x0046EEB0 | VA: 0x0086EEB0 | code: same
// address taken by: R215Init
//======================================================================
void __cdecl Evt_R215S00_Func(Event *pEvent)
{
  Event *v1; // esi
  int NowCut_A0; // eax
  float NowFrame_98; // [esp+8h] [ebp-4h] BYREF

  v1 = pEvent;
  switch ( pEvent->FuncType_F0 )
  {
    case 0u:
      pEvent->StatusFlag_44 |= 0x10000000u;
      v1->EvtCancelCut_D0 = 9;
      return;
    case 1u:
      switch ( pEvent->NowCut_A0 )
      {
        case 2:
          goto LABEL_6;
        case 3:
          NowFrame_98 = pEvent->NowFrame_98;
          if ( FixedFrame::operator==(&NowFrame_98, 0) )
            SetShadowCamMoveSize(0.0);
          break;
        case 4:
LABEL_6:
          NowFrame_98 = pEvent->NowFrame_98;
          if ( FixedFrame::operator==(&NowFrame_98, 0) )
            ResetShadowCamMoveSize();
          break;
      }
      NowCut_A0 = v1->NowCut_A0;
      if ( NowCut_A0 )
      {
        if ( NowCut_A0 == 0xA )
        {
          Event::ActBtnInit(v1);
          if ( Flags_ROOM_CheckBit(0) )
            cActionButton::setWii(
              &ActBtn,
              ACT_NO_DISP,
              SCE_PRIO_5,
              r215_succeedAction,
              0,
              ACTCTR_EXACT_KEY|ACTCTR_ENFORCE_EXEC,
              DISP_A_B,
              DISP_A_B,
              ACT_FUNC_NORMAL,
              0);
          else
            Event::CancelSet(v1);
        }
      }
      else
      {
        NowFrame_98 = v1->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame_98, 0) )
        {
          if ( Event::GetMod(v1, (uint32_t *)&pEvent, "pl0100", 0, 0) )
            LOBYTE(pEvent[1].MaxCut_A4) = 1;
          if ( Event::GetMod(v1, (uint32_t *)&pEvent, "em3700", 0, 0) )
            LOBYTE(pEvent[1].MaxCut_A4) = 2;
          if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm7400", 0, 0) )
            LOBYTE(pEvent[1].MaxCut_A4) = 4;
          if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm7410", 0, 0) )
            LOBYTE(pEvent[1].MaxCut_A4) = 4;
          if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm5500", 0, 0) )
            LOBYTE(pEvent[1].MaxCut_A4) = 8;
          if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm5510", 0, 0) )
            LOBYTE(pEvent[1].MaxCut_A4) = 8;
          if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm5700", 0, 0) )
            LOBYTE(pEvent[1].MaxCut_A4) = 8;
          if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm4900", 0, 0) )
            LOBYTE(pEvent[1].MaxCut_A4) = 8;
          if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm5100", 0, 0) )
            LOBYTE(pEvent[1].MaxCut_A4) = 0x20;
          if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm5200", 0, 0) )
            LOBYTE(pEvent[1].MaxCut_A4) = 0x40;
          if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm5500", 0, 0) )
            pEvent->be_flag_4 |= 0x80u;
          if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm5510", 0, 0) )
            pEvent->be_flag_4 |= 0x80u;
          if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm5600", 0, 0) )
            pEvent->be_flag_4 |= 0x80u;
        }
      }
      return;
    case 2u:
      ResetShadowCamMoveSize();
      return;
    case 3u:
      if ( (pEvent->StatusFlag_44 & 0x4000) == 0 )
        EventMgr::EvtSndStrPlay(&EvtMgr, EvtMgr.NowExeEvtName_1C, 1, 0x89, EvtTsfTask, 0.0);
      return;
    default:
      return;
  }
}

//======================================================================
// R215Init
// FO: 0x0046D410 | RVA: 0x0046E010 | VA: 0x0086E010 | address: VERIFIED
// 1.1.0 FO: 0x0046E680 | RVA: 0x0046F280 | VA: 0x0086F280 | code: same
// address taken by: prologSt2
//======================================================================
void __cdecl R215Init()
{
  g_R215_work = (int)mem_calloc(1u, 0, 0, 1, 0xDu);
  EventMgr::SetFunc(&EvtMgr, "evt_r215s00_func", Evt_R215S00_Func);
  EventMgr::SetFunc(&EvtMgr, "evt_r215s01_func", Evt_R215S01_Func);
  EventMgr::SetFunc(&EvtMgr, "evt_r215s02_func", Evt_R215S02_Func_nullsub);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
  {
    EventMgr::EvtReadMram(&EvtMgr, "event/evd/r215s00.evd", 0, 0, EvtReadNoBlock, 0);
    SceExec(0x14u, R215_Event, 0, 0, SCE_PRIO_2, 0);
  }
}
// 87C92C: using guessed type int g_R215_work;

//======================================================================
// dynInit_flt_87C930_plusPi_7003B0
// FO: 0x006FF7B0 | RVA: 0x007003B0 | VA: 0x00B003B0 | address: VERIFIED
// 1.1.0 FO: 0x00700B00 | RVA: 0x00701700 | VA: 0x00B01700 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87C930_plusPi_7003B0()
{
  flt_87C930 = flt_8266B8 + 3.141592741012573;
}
// 8266B8: using guessed type float flt_8266B8;
// 87C930: using guessed type float flt_87C930;

