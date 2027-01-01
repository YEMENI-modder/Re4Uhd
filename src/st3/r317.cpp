// st3/r317.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 29 | FO 0x003FEDE0 .. 0x006FF020

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_81FA80 = 100.0; // weak | EXE VA 0x00C1C218 (1.1.0: 0x00C1FA80) VERIFIED
float flt_81FA84 = 10.0; // weak | EXE VA 0x00C1C21C (1.1.0: 0x00C1FA84) VERIFIED
float flt_81FA88 = 30.0; // weak | EXE VA 0x00C1C220 (1.1.0: 0x00C1FA88) VERIFIED
float flt_81FA8C = 1.0; // weak | EXE VA 0x00C1C224 (1.1.0: 0x00C1FA8C) VERIFIED
float flt_81FA90 = 40.0; // weak | EXE VA 0x00C1C228 (1.1.0: 0x00C1FA90) VERIFIED
float flt_81FA94 = 1.5; // weak | EXE VA 0x00C1C22C (1.1.0: 0x00C1FA94) VERIFIED
float flt_81FA98 = 2000.0; // weak | EXE VA 0x00C1C230 (1.1.0: 0x00C1FA98) VERIFIED
float flt_81FAA0 = 1.5707964; // weak | EXE VA 0x00C1C238 (1.1.0: 0x00C1FAA0) VERIFIED
_UNKNOWN unk_81FAB8; // weak | EXE VA 0x00C1C250 (1.1.0: 0x00C1FAB8) VERIFIED
_UNKNOWN unk_81FB18; // weak | EXE VA 0x00C1C2B0 (1.1.0: 0x00C1FB18) VERIFIED
R317_WORK_mb *g_R317_work; // EXE VA 0x00C789D8 (1.1.0: 0x00C7C258) LIKELY
float flt_87C25C; // weak | EXE VA 0x00C789DC (1.1.0: 0x00C7C25C) VERIFIED
float flt_87C260; // weak | EXE VA 0x00C789E0 (1.1.0: 0x00C7C260) VERIFIED
float flt_87C264; // weak | EXE VA 0x00C789E4 (1.1.0: 0x00C7C264) VERIFIED

//======================================================================
// R317ContinuePointSet
// FO: 0x003FEDE0 | RVA: 0x003FF9E0 | VA: 0x007FF9E0 | address: VERIFIED
// 1.1.0 FO: 0x00400000 | RVA: 0x00400C00 | VA: 0x00800C00 | code: same
// address taken by: R317Init
//======================================================================
char R317ContinuePointSet()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  ROOM_SAVE_DATA *v1; // eax

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  if ( (RoomSavePtr->save_flg_4[0] & 0x40000000) == 0 )
  {
    v1 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    v1->save_flg_4[0] |= 0x40000000u;
    SceAtSetEnable(9u, 0);
    LOBYTE(RoomSavePtr) = cGameSave::save(&GameSave, pSaveData, 0xFFFFFFFF);
  }
  return (char)RoomSavePtr;
}

//======================================================================
// R317EventS00
// FO: 0x003FEE60 | RVA: 0x003FFA60 | VA: 0x007FFA60 | address: VERIFIED
// 1.1.0 FO: 0x00400080 | RVA: 0x00400C80 | VA: 0x00800C80 | code: same
// address taken by: R317Init
//======================================================================
void R317EventS00()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  ROOM_SAVE_DATA *v1; // eax
  Vec newPos; // [esp+10h] [ebp-10h] BYREF

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
  {
    SceAtSetEnable(8u, 0);
    SceEventStart(0);
    EventMgr::DivEvent(&EvtMgr, 1);
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) == 0 )
    {
      EventMgr::EvtReadExec(&EvtMgr, "event/evd/r317s00.evd", 0, 0x800u);
      if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) != 0 )
      {
        EventMgr::EvtFree(&EvtMgr, "event/evd/r317s07.evd");
        EventMgr::EvtReadExec(&EvtMgr, "event/evd/r317s08.evd", 0, 2u);
        while ( 1 )
          SceSleep(1u);
      }
      EventMgr::EvtFree(&EvtMgr, "event/evd/r317s08.evd");
      EventMgr::EvtReadExec(&EvtMgr, "event/evd/r317s07.evd", 0, 0x800u);
      if ( (pG->Flags_ROOM_0_174[0] & 0x40000000) != 0 )
      {
        EventMgr::EvtFree(&EvtMgr, "event/evd/r317s09.evd");
        EventMgr::EvtReadExec(&EvtMgr, "event/evd/r317s10.evd", 0, 2u);
        while ( 1 )
          SceSleep(1u);
      }
      EventMgr::EvtFree(&EvtMgr, "event/evd/r317s10.evd");
      EventMgr::EvtReadExec(&EvtMgr, "event/evd/r317s09.evd", 0, 0x800u);
      if ( (pG->Flags_ROOM_0_174[0] & 0x20000000) != 0 )
      {
        EventMgr::EvtFree(&EvtMgr, "event/evd/r317s11.evd");
        EventMgr::EvtReadExec(&EvtMgr, "event/evd/r317s12.evd", 0, 2u);
        while ( 1 )
          SceSleep(1u);
      }
      EventMgr::EvtFree(&EvtMgr, "event/evd/r317s12.evd");
      EventMgr::EvtReadExec(&EvtMgr, "event/evd/r317s11.evd", 0, 0x800u);
      if ( (pG->Flags_ROOM_0_174[0] & 0x10000000) != 0 )
      {
        EventMgr::EvtFree(&EvtMgr, "event/evd/r317s01.evd");
        EventMgr::EvtReadExec(&EvtMgr, "event/evd/r317s02.evd", 0, 2u);
        while ( 1 )
          SceSleep(1u);
      }
      EventMgr::EvtFree(&EvtMgr, "event/evd/r317s02.evd");
      EventMgr::EvtReadExec(&EvtMgr, "event/evd/r317s01.evd", 0, 0x800u);
      if ( (pG->Flags_ROOM_0_174[0] & 0x8000000) != 0 )
      {
        EventMgr::EvtFree(&EvtMgr, "event/evd/r317s03.evd");
        EventMgr::EvtReadExec(&EvtMgr, "event/evd/r317s04.evd", 0, 2u);
        while ( 1 )
          SceSleep(1u);
      }
      EventMgr::EvtFree(&EvtMgr, "event/evd/r317s04.evd");
    }
    EventMgr::EvtReadExec(&EvtMgr, "event/evd/r317s03.evd", 0, 0x800u);
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x20000000u;
    cGameSave::save(&GameSave, pSaveData, 0xFFFFFFFF);
    if ( (pG->Flags_ROOM_0_174[0] & 0x4000000) != 0 )
    {
      EventMgr::EvtFree(&EvtMgr, "event/evd/r317s13.evd");
      EventMgr::EvtReadExec(&EvtMgr, "event/evd/r317s14.evd", 0, 2u);
      while ( 1 )
        SceSleep(1u);
    }
    EventMgr::EvtFree(&EvtMgr, "event/evd/r317s14.evd");
    EventMgr::EvtReadExec(&EvtMgr, "event/evd/r317s13.evd", 0, 0);
    if ( (pG->Flags_ROOM_0_174[0] & 0x2000000) != 0 )
    {
      EventMgr::EvtFree(&EvtMgr, "event/evd/r317s05.evd");
      EventMgr::EvtReadExec(&EvtMgr, "event/evd/r317s06.evd", 0, 2u);
      while ( 1 )
        SceSleep(1u);
    }
    EventMgr::EvtReadExec(&EvtMgr, "event/evd/r317s05.evd", 0, 0);
    EventMgr::DivEvent(&EvtMgr, 0);
    SceEventEnd(0);
    newPos.x = 6970.0;
    newPos.y = 3006.0;
    newPos.z = -26415.0;
    cModel::setPos(pPL, &newPos);
    newPos.x = 0.0;
    newPos.y = 1.5;
    newPos.z = 0.0;
    cModel::setAng(pPL, &newPos);
    v1 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    v1->save_flg_4[0] |= 0x80000000;
    pG->Flags_SCENARIO_1_52D0[0] |= SCF_R317_LEON_WOUND;
    pPL->setWound(pPL);
    OpeSetOpenTerm(OpeMdtNo_OC302, 0, 0.0, 0.0, 0.0, 0.0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
  }
}

//======================================================================
// R317Elevator2Init
// FO: 0x003FF3A0 | RVA: 0x003FFFA0 | VA: 0x007FFFA0 | address: VERIFIED
// 1.1.0 FO: 0x004005C0 | RVA: 0x004011C0 | VA: 0x008011C0 | code: same
// called by: R317Init
//======================================================================
void R317Elevator2Init()
{
  cObjScr *ObjPtr; // esi
  Vec newPos; // [esp+4h] [ebp-1Ch] BYREF
  Vec v2; // [esp+10h] [ebp-10h] BYREF

  newPos.x = 0.0;
  ObjPtr = SmdGetObjPtr(0x2A);
  newPos.y = 0.0;
  newPos.z = 0.0;
  v2.x = 0.0;
  v2.y = 10825.0;
  v2.z = 0.0;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) != 0 )
    cModel::setPos(ObjPtr, &v2);
  else
    cModel::setPos(ObjPtr, &newPos);
}

//======================================================================
// R317_SceElevator2End
// FO: 0x003FF440 | RVA: 0x00400040 | VA: 0x00800040 | address: VERIFIED
// 1.1.0 FO: 0x00400660 | RVA: 0x00401260 | VA: 0x00801260 | code: same
// GameCube name: SceElevator2End
// called by: R317_SceElevator2Main
//======================================================================
void __cdecl R317_SceElevator2End(int a1)
{
  cModel *ObjPtr; // edi
  cObjScr *v3; // ebx
  cObjScr *v4; // eax
  uint32_t pNext_8; // eax
  uint16_t v6; // ax
  cObjScr *v7; // [esp+14h] [ebp+8h]

  ObjPtr = SmdGetObjPtr(*(_DWORD *)(a1 + 4));
  v3 = SmdGetObjPtr(*(_DWORD *)(a1 + 8));
  v4 = SmdGetObjPtr(*(_DWORD *)(a1 + 0xC));
  v7 = v4;
  if ( ObjPtr && v3 && v4 )
  {
    FadeKill(FADE_NO_ROOM);
    cModel::setPos(ObjPtr, (Vec *)(a1 + 0x1C));
    cModel::setPos(pPL, (Vec *)(a1 + 0x34));
    v3->pModelInfo_15C->texanm_info_E8.scr_spd_v_18 = 0.0;
    v7->pModelInfo_15C->texanm_info_E8.scr_spd_v_18 = 0.0;
    pNext_8 = (uint32_t)ObjPtr[1].pNext_8;
    if ( pNext_8 )
    {
      SndStop(pNext_8, 0);
      ObjPtr[1].pNext_8 = 0;
      v6 = *(_WORD *)(a1 + 0x58);
      if ( v6 != 0xFFFF )
        SndCall(6u, v6, &ObjPtr->pos_94, 0, 0, 0);
    }
    pPL->be_flag_4 |= 0x10u;
    SceEventEnd(0);
    SceExit();
  }
}

//======================================================================
// R317EventS00Action
// FO: 0x003FF570 | RVA: 0x00400170 | VA: 0x00800170 | address: VERIFIED
// 1.1.0 FO: 0x00400790 | RVA: 0x00401390 | VA: 0x00801390 | code: same
// address taken by: Evt_R317S00_Func
//======================================================================
void __stdcall R317EventS00Action()
{
  pG->Flags_ROOM_0_174[0] &= ~0x80000000;
}

//======================================================================
// R317EventS07Action
// FO: 0x003FF590 | RVA: 0x00400190 | VA: 0x00800190 | address: VERIFIED
// 1.1.0 FO: 0x004007B0 | RVA: 0x004013B0 | VA: 0x008013B0 | code: same
// address taken by: Evt_R317S07_Func
//======================================================================
void __stdcall R317EventS07Action()
{
  pG->Flags_ROOM_0_174[0] &= ~0x40000000u;
}

//======================================================================
// R317EventS09Action
// FO: 0x003FF5B0 | RVA: 0x004001B0 | VA: 0x008001B0 | address: VERIFIED
// 1.1.0 FO: 0x004007D0 | RVA: 0x004013D0 | VA: 0x008013D0 | code: same
// address taken by: Evt_R317S09_Func
//======================================================================
void __stdcall R317EventS09Action()
{
  pG->Flags_ROOM_0_174[0] &= ~0x20000000u;
}

//======================================================================
// R317EventS11Action
// FO: 0x003FF5D0 | RVA: 0x004001D0 | VA: 0x008001D0 | address: VERIFIED
// 1.1.0 FO: 0x004007F0 | RVA: 0x004013F0 | VA: 0x008013F0 | code: same
// address taken by: Evt_R317S11_Func
//======================================================================
void __stdcall R317EventS11Action()
{
  pG->Flags_ROOM_0_174[0] &= ~0x10000000u;
}

//======================================================================
// R317EventS01Action
// FO: 0x003FF5F0 | RVA: 0x004001F0 | VA: 0x008001F0 | address: VERIFIED
// 1.1.0 FO: 0x00400810 | RVA: 0x00401410 | VA: 0x00801410 | code: same
// address taken by: Evt_R317S01_Func
//======================================================================
void __stdcall R317EventS01Action()
{
  pG->Flags_ROOM_0_174[0] &= ~0x8000000u;
}

//======================================================================
// R317EventS03Action
// FO: 0x003FF610 | RVA: 0x00400210 | VA: 0x00800210 | address: VERIFIED
// 1.1.0 FO: 0x00400830 | RVA: 0x00401430 | VA: 0x00801430 | code: same
// address taken by: Evt_R317S03_Func
//======================================================================
void __stdcall R317EventS03Action()
{
  pG->Flags_ROOM_0_174[0] &= ~0x4000000u;
}

//======================================================================
// R317SmdAllOn
// FO: 0x003FF630 | RVA: 0x00400230 | VA: 0x00800230 | address: VERIFIED
// 1.1.0 FO: 0x00400850 | RVA: 0x00401450 | VA: 0x00801450 | code: same
// called by: Evt_R317S00_Func, Evt_R317S01_Func, Evt_R317S02_Func, Evt_R317S03_Func, Evt_R317S04_Func, Evt_R317S05_Func, Evt_R317S06_Func, Evt_R317S07_Func (+7 more)
//======================================================================
void R317SmdAllOn()
{
  SmdSetTrans(0xA, 1);
  SmdSetTrans(0x26, 1);
  SmdSetTrans(0x27, 1);
  SmdSetTrans(0x28, 1);
  SmdSetTrans(0x29, 1);
  SmdSetTrans(0x2F, 1);
  SmdSetTrans(0x30, 1);
  SmdSetTrans(0x35, 1);
  SmdSetTrans(0x21, 1);
  SmdSetTrans(0x24, 1);
  SmdSetTrans(0x25, 1);
}

//======================================================================
// Evt_R317S02_Func
// FO: 0x003FF6C0 | RVA: 0x004002C0 | VA: 0x008002C0 | address: VERIFIED
// 1.1.0 FO: 0x004008E0 | RVA: 0x004014E0 | VA: 0x008014E0 | code: same
// address taken by: R317Init
//======================================================================
void __cdecl Evt_R317S02_Func(Event *pEvent)
{
  Event *v1; // esi
  uint32_t FuncType_F0; // eax
  uint32_t v3; // eax

  v1 = pEvent;
  FuncType_F0 = pEvent->FuncType_F0;
  if ( FuncType_F0 )
  {
    v3 = FuncType_F0 - 1;
    if ( v3 )
    {
      if ( v3 == 1 )
        R317SmdAllOn();
    }
    else
    {
      if ( !pEvent->NowCut_A0 )
      {
        pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pEvent, 0) )
        {
          if ( Event::GetMod(v1, (uint32_t *)&pEvent, "pl0000", 0, 0) )
            ModelInfoSetTrans((cModel *)pEvent, 6u, 0);
          if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evmd200", 0, 0) )
          {
            pEvent[1].Name_18[7] = 1;
            LOBYTE(pEvent[1].MaxCut_A4) = 1;
          }
          if ( Event::GetMod(v1, (uint32_t *)&pEvent, "em3900", 0, 0) )
            ModelInfoSetTrans((cModel *)pEvent, 7u, 0);
        }
      }
      if ( v1->NowCut_A0 == 1 )
      {
        pEvent = (Event *)LODWORD(v1->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pEvent, 0) )
          SmdSetTrans(0x2F, 0);
      }
      else
      {
        pEvent = (Event *)LODWORD(v1->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pEvent, 0) )
          SmdSetTrans(0x2F, 1);
      }
    }
  }
  else
  {
    EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
    EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
    Event::CancelNoSet(v1);
  }
}

//======================================================================
// Evt_R317S04_Func
// FO: 0x003FF860 | RVA: 0x00400460 | VA: 0x00800460 | address: VERIFIED
// 1.1.0 FO: 0x00400A80 | RVA: 0x00401680 | VA: 0x00801680 | code: same
// address taken by: R317Init
//======================================================================
void __cdecl Evt_R317S04_Func(Event *pEvent)
{
  Event *v1; // esi
  uint32_t FuncType_F0; // eax
  uint32_t v3; // eax

  v1 = pEvent;
  FuncType_F0 = pEvent->FuncType_F0;
  if ( FuncType_F0 )
  {
    v3 = FuncType_F0 - 1;
    if ( v3 )
    {
      if ( v3 == 1 )
        R317SmdAllOn();
    }
    else if ( !pEvent->NowCut_A0 )
    {
      pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pEvent, 0) )
      {
        if ( Event::GetMod(v1, (uint32_t *)&pEvent, "pl0000", 0, 0) )
          ModelInfoSetTrans((cModel *)pEvent, 6u, 0);
        if ( Event::GetMod(v1, (uint32_t *)&pEvent, "em3900", 0, 0) )
          ModelInfoSetTrans((cModel *)pEvent, 7u, 0);
      }
    }
  }
  else
  {
    EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
    EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
    Event::CancelNoSet(v1);
  }
}

//======================================================================
// Evt_R317S05_Func
// FO: 0x003FF970 | RVA: 0x00400570 | VA: 0x00800570 | address: VERIFIED
// 1.1.0 FO: 0x00400B90 | RVA: 0x00401790 | VA: 0x00801790 | code: same
// address taken by: R317Init
//======================================================================
void __cdecl Evt_R317S05_Func(Event *pEvent)
{
  Event *v1; // esi
  uint32_t FuncType_F0; // eax
  uint32_t v3; // eax
  bool v4; // al
  uint32_t pAddr; // [esp+4h] [ebp-4h] BYREF

  v1 = pEvent;
  FuncType_F0 = pEvent->FuncType_F0;
  if ( FuncType_F0 )
  {
    v3 = FuncType_F0 - 1;
    if ( v3 )
    {
      if ( v3 == 1 )
        R317SmdAllOn();
    }
    else
    {
      if ( !pEvent->NowCut_A0 )
      {
        pAddr = LODWORD(pEvent->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pAddr, 0) )
        {
          if ( Event::GetMod(v1, (uint32_t *)&pEvent, "em3900h", 0, 0) )
            ModelInfoSetTrans((cModel *)pEvent, 7u, 0);
        }
      }
      pAddr = LODWORD(v1->NowFrame_98);
      v4 = FixedFrame::operator==((float *)&pAddr, 0);
      if ( v1->NowCut_A0 > 9u )
      {
        if ( v4 && Event::GetMod(v1, &pAddr, "pl0000", 0, 0) )
          ModelInfoSetTrans((cModel *)pAddr, 6u, 1);
      }
      else if ( v4 && Event::GetMod(v1, &pAddr, "pl0000", 0, 0) )
      {
        ModelInfoSetTrans((cModel *)pAddr, 6u, 0);
      }
      switch ( v1->NowCut_A0 )
      {
        case 0:
          pAddr = LODWORD(v1->NowFrame_98);
          if ( FixedFrame::operator==((float *)&pAddr, 0) )
          {
            R317SmdAllOn();
            SmdSetTrans(0xA, 0);
            SmdSetTrans(0x28, 0);
            SmdSetTrans(0x29, 0);
            SmdSetTrans(0x35, 0);
          }
          break;
        case 1:
        case 2:
          pAddr = LODWORD(v1->NowFrame_98);
          if ( FixedFrame::operator==((float *)&pAddr, 0) )
          {
            R317SmdAllOn();
            SmdSetTrans(0xA, 0);
            SmdSetTrans(0x28, 0);
            SmdSetTrans(0x29, 0);
          }
          break;
        case 3:
          pAddr = LODWORD(v1->NowFrame_98);
          if ( FixedFrame::operator==((float *)&pAddr, 0) )
          {
            R317SmdAllOn();
            SmdSetTrans(0xA, 0);
            SmdSetTrans(0x28, 0);
            SmdSetTrans(0x29, 0);
            SmdSetTrans(0x27, 0);
          }
          break;
        case 6:
        case 7:
        case 8:
          pAddr = LODWORD(v1->NowFrame_98);
          if ( FixedFrame::operator==((float *)&pAddr, 0) )
          {
            R317SmdAllOn();
            SmdSetTrans(0xA, 0);
            SmdSetTrans(0x2F, 0);
            SmdSetTrans(0x30, 0);
          }
          break;
        default:
          pAddr = LODWORD(v1->NowFrame_98);
          if ( FixedFrame::operator==((float *)&pAddr, 0) )
            R317SmdAllOn();
          break;
      }
      if ( v1->NowCut_A0 == 0xF )
        SmdSetTrans(0x24, 0);
      if ( !v1->NowCut_A0 )
      {
        pAddr = LODWORD(v1->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pAddr, 0) )
        {
          if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evm7800", 0, 0) )
            pEvent->be_flag_4 |= 0x10u;
        }
      }
    }
  }
  else
  {
    EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
    EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
    Event::CancelNoSet(v1);
  }
}

//======================================================================
// Evt_R317S06_Func
// FO: 0x003FFD00 | RVA: 0x00400900 | VA: 0x00800900 | address: VERIFIED
// 1.1.0 FO: 0x00400F20 | RVA: 0x00401B20 | VA: 0x00801B20 | code: same
// address taken by: R317Init
//======================================================================
void __cdecl Evt_R317S06_Func(Event *pEvent)
{
  Event *v1; // esi
  uint32_t FuncType_F0; // eax
  uint32_t v3; // eax

  v1 = pEvent;
  FuncType_F0 = pEvent->FuncType_F0;
  if ( FuncType_F0 )
  {
    v3 = FuncType_F0 - 1;
    if ( v3 )
    {
      if ( v3 == 1 )
        R317SmdAllOn();
    }
    else if ( !pEvent->NowCut_A0 )
    {
      pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pEvent, 0) )
      {
        if ( Event::GetMod(v1, (uint32_t *)&pEvent, "pl0000", 0, 0) )
          ModelInfoSetTrans((cModel *)pEvent, 6u, 0);
        if ( Event::GetMod(v1, (uint32_t *)&pEvent, "em3900h", 0, 0) )
          ModelInfoSetTrans((cModel *)pEvent, 7u, 0);
      }
    }
  }
  else
  {
    EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
    EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
    Event::CancelNoSet(v1);
  }
}

//======================================================================
// Evt_R317S08_Func
// FO: 0x003FFE10 | RVA: 0x00400A10 | VA: 0x00800A10 | address: VERIFIED
// 1.1.0 FO: 0x00401030 | RVA: 0x00401C30 | VA: 0x00801C30 | code: same
// address taken by: R317Init
//======================================================================
void __cdecl Evt_R317S08_Func(Event *pEvent)
{
  Event *v1; // esi
  uint32_t FuncType_F0; // eax
  uint32_t v3; // eax

  v1 = pEvent;
  FuncType_F0 = pEvent->FuncType_F0;
  if ( FuncType_F0 )
  {
    v3 = FuncType_F0 - 1;
    if ( v3 )
    {
      if ( v3 == 1 )
        R317SmdAllOn();
    }
    else if ( !pEvent->NowCut_A0 )
    {
      pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pEvent, 0) )
      {
        if ( Event::GetMod(v1, (uint32_t *)&pEvent, "pl0000", 0, 0) )
          ModelInfoSetTrans((cModel *)pEvent, 6u, 0);
        if ( Event::GetMod(v1, (uint32_t *)&pEvent, "em3900", 0, 0) )
          ModelInfoSetTrans((cModel *)pEvent, 7u, 0);
      }
      if ( !v1->NowCut_A0 )
      {
        pEvent = (Event *)LODWORD(v1->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pEvent, 0) )
        {
          if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evmd400", 0, 0) )
            pEvent[1].Name_18[7] = 1;
        }
      }
    }
  }
  else
  {
    EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
    EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
    Event::CancelNoSet(v1);
  }
}

//======================================================================
// Evt_R317S10_Func
// FO: 0x003FFF70 | RVA: 0x00400B70 | VA: 0x00800B70 | address: VERIFIED
// 1.1.0 FO: 0x00401190 | RVA: 0x00401D90 | VA: 0x00801D90 | code: same
// address taken by: R317Init
//======================================================================
void __cdecl Evt_R317S10_Func(Event *pEvent)
{
  Event *v1; // esi
  uint32_t FuncType_F0; // eax
  uint32_t v3; // eax

  v1 = pEvent;
  FuncType_F0 = pEvent->FuncType_F0;
  if ( FuncType_F0 )
  {
    v3 = FuncType_F0 - 1;
    if ( v3 )
    {
      if ( v3 == 1 )
        R317SmdAllOn();
    }
    else if ( !pEvent->NowCut_A0 )
    {
      pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pEvent, 0) && Event::GetMod(v1, (uint32_t *)&pEvent, "pl0000", 0, 0) )
        ModelInfoSetTrans((cModel *)pEvent, 6u, 0);
      if ( !v1->NowCut_A0 )
      {
        pEvent = (Event *)LODWORD(v1->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pEvent, 0) )
        {
          if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evmd400", 0, 0) )
            pEvent[1].Name_18[7] = 1;
        }
      }
    }
  }
  else
  {
    EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
    EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
    Event::CancelNoSet(v1);
  }
}

//======================================================================
// Evt_R317S12_Func
// FO: 0x004000A0 | RVA: 0x00400CA0 | VA: 0x00800CA0 | address: VERIFIED
// 1.1.0 FO: 0x004012C0 | RVA: 0x00401EC0 | VA: 0x00801EC0 | code: same
// address taken by: R317Init
//======================================================================
void __cdecl Evt_R317S12_Func(Event *pEvent)
{
  Event *v1; // esi
  uint32_t FuncType_F0; // eax
  uint32_t v3; // eax

  v1 = pEvent;
  FuncType_F0 = pEvent->FuncType_F0;
  if ( FuncType_F0 )
  {
    v3 = FuncType_F0 - 1;
    if ( v3 )
    {
      if ( v3 == 1 )
        R317SmdAllOn();
    }
    else if ( !pEvent->NowCut_A0 )
    {
      pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pEvent, 0) && Event::GetMod(v1, (uint32_t *)&pEvent, "pl0000", 0, 0) )
        ModelInfoSetTrans((cModel *)pEvent, 6u, 0);
      if ( !v1->NowCut_A0 )
      {
        pEvent = (Event *)LODWORD(v1->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pEvent, 0) )
        {
          if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evmd400", 0, 0) )
            pEvent[1].Name_18[7] = 1;
        }
      }
    }
  }
  else
  {
    EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
    EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
    Event::CancelNoSet(v1);
  }
}

//======================================================================
// Evt_R317S14_Func
// FO: 0x004001D0 | RVA: 0x00400DD0 | VA: 0x00800DD0 | address: VERIFIED
// 1.1.0 FO: 0x004013F0 | RVA: 0x00401FF0 | VA: 0x00801FF0 | code: same
// address taken by: R317Init
//======================================================================
void __cdecl Evt_R317S14_Func(Event *pEvent)
{
  Event *v1; // esi
  uint32_t FuncType_F0; // eax
  uint32_t v3; // eax

  v1 = pEvent;
  FuncType_F0 = pEvent->FuncType_F0;
  if ( FuncType_F0 )
  {
    v3 = FuncType_F0 - 1;
    if ( v3 )
    {
      if ( v3 == 1 )
        R317SmdAllOn();
    }
    else if ( !pEvent->NowCut_A0 )
    {
      pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pEvent, 0) && Event::GetMod(v1, (uint32_t *)&pEvent, "pl0000", 0, 0) )
        ModelInfoSetTrans((cModel *)pEvent, 6u, 0);
      if ( !v1->NowCut_A0 )
      {
        pEvent = (Event *)LODWORD(v1->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pEvent, 0) )
        {
          if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evmd400", 0, 0) )
            pEvent[1].Name_18[7] = 1;
        }
      }
    }
  }
  else
  {
    EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
    EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
    Event::CancelNoSet(v1);
  }
}

//======================================================================
// R317_SceElevator2Main
// FO: 0x00400300 | RVA: 0x00400F00 | VA: 0x00800F00 | address: VERIFIED
// 1.1.0 FO: 0x00401520 | RVA: 0x00402120 | VA: 0x00802120 | code: same
// address taken by: R317Init
//======================================================================
void __cdecl R317_SceElevator2Main(int *param)
{
  cModel *ObjPtr; // esi
  cObjScr *v2; // ebx
  cObjScr *v3; // eax
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  ROOM_SAVE_DATA *v5; // eax
  double v6; // st7
  uint16_t v7; // ax
  float *p_x; // ebx
  int v9; // edx
  double deltaTime_70; // st7
  double v11; // st7
  double v12; // st7
  double v13; // st7
  double v14; // st7
  uint32_t pNext_8; // eax
  bool v16; // zf
  double v17; // st7
  uint16_t v18; // ax
  double v19; // st5
  double v20; // st5
  double v21; // st7
  double v22; // st7
  BOOL v23; // edx
  uint32_t v24; // eax
  uint16_t v25; // ax
  double v26; // st7
  cPlayer *v27; // ebx
  Vec *a; // [esp+4h] [ebp-54h]
  Vec *aa; // [esp+4h] [ebp-54h]
  float v30; // [esp+14h] [ebp-44h]
  cObjScr *v31; // [esp+18h] [ebp-40h]
  cPlayer *v32; // [esp+1Ch] [ebp-3Ch]
  float v33; // [esp+1Ch] [ebp-3Ch]
  float v34; // [esp+1Ch] [ebp-3Ch]
  cObjScr *v35; // [esp+20h] [ebp-38h]
  float v36; // [esp+20h] [ebp-38h]
  cPlayer *v37; // [esp+28h] [ebp-30h]
  float v38; // [esp+28h] [ebp-30h]
  float v39; // [esp+28h] [ebp-30h]
  float v40; // [esp+28h] [ebp-30h]
  char v41; // [esp+2Fh] [ebp-29h]
  float v42; // [esp+30h] [ebp-28h]
  float v43; // [esp+30h] [ebp-28h]
  float s_col; // [esp+34h] [ebp-24h]
  float v45; // [esp+38h] [ebp-20h]
  float v46; // [esp+38h] [ebp-20h]
  float v47; // [esp+38h] [ebp-20h]
  float v48; // [esp+38h] [ebp-20h]
  Vec newPos; // [esp+3Ch] [ebp-1Ch] BYREF
  Vec v50; // [esp+48h] [ebp-10h] BYREF

  v32 = pPL;
  ObjPtr = SmdGetObjPtr(param[1]);
  v2 = SmdGetObjPtr(param[2]);
  v35 = v2;
  v3 = SmdGetObjPtr(param[3]);
  v31 = v3;
  if ( !ObjPtr || !v2 || !v3 )
    return;
  v41 = 0;
  if ( *param == 3 )
  {
    v30 = CalcStopDist(flt_81FA80, flt_81FA94);
    v45 = flt_81FA98 + v30;
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x10000000u;
  }
  else
  {
    v30 = CalcStopDist(flt_81FA80, flt_81FA8C);
    v45 = flt_87C260 + v30;
    v5 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    v5->save_flg_4[0] &= ~0x10000000u;
  }
  ObjPtr[1].pNext_8 = 0;
  v2->pModelInfo_15C->texanm_info_E8.flg_0 |= 1u;
  v31->pModelInfo_15C->texanm_info_E8.flg_0 |= 1u;
  SceEventStart(0);
  SceSetEventCancel(1, R317_SceElevator2End, param, 0xFFFFFFFF, 1);
  ObjPtr->setNoSuspend(ObjPtr, 1);
  cModel::setPos(ObjPtr, (Vec *)(param + 4));
  pPL->setNoSuspend(pPL, 1);
  pPL->beginEvent(pPL, 0);
  cModel::setPos(pPL, (Vec *)(param + 0xA));
  cModel::setAng(pPL, (Vec *)(param + 0x10));
  pPL->be_flag_4 &= ~0x10u;
  if ( param[0x13] != 0xFFFFFFFF )
    CameraControl::CutCall(&CamCtrl, *((_BYTE *)param + 0x4C));
  v6 = 0.0;
  v7 = *((_WORD *)param + 0x2A);
  flt_87C25C = 0.0;
  v42 = 0.0;
  if ( v7 != 0xFFFF )
  {
    v6 = 0.0;
    ObjPtr[1].pNext_8 = (cUnit *)SndCall(6u, v7, &ObjPtr->pos_94, 0, 0, 0);
  }
  while ( 1 )
  {
    s_col = v6;
    a = (Vec *)(param + 4);
    if ( s_col >= 10.0 )
      break;
    cModel::setPos(ObjPtr, a);
    cModel::setPos(pPL, (Vec *)(param + 0xA));
    newPos.x = ObjPtr->pos_94.x;
    newPos.y = fRand1_1() * 10.0 * pG->deltaTime_70 + ObjPtr->pos_94.y;
    newPos.z = ObjPtr->pos_94.z;
    cModel::setPos(ObjPtr, &newPos);
    v37 = pPL;
    v50.x = pPL->pos_94.x;
    v50.y = fRand1_1() * 10.0 * pG->deltaTime_70 + pPL->pos_94.y;
    v50.z = pPL->pos_94.z;
    cModel::setPos(v37, &v50);
    SceSleep(1u);
    v6 = pG->deltaTime_70 + s_col;
  }
  cModel::setPos(ObjPtr, a);
  cModel::setPos(pPL, (Vec *)(param + 0xA));
  p_x = &ObjPtr->pos_94.x;
  while ( 1 )
  {
    v9 = *param;
    deltaTime_70 = pG->deltaTime_70;
    if ( *param == 3 )
      v11 = deltaTime_70 * flt_81FA8C;
    else
      v11 = deltaTime_70 * flt_81FA94;
    flt_87C25C = v11 + flt_87C25C;
    v12 = flt_87C25C;
    if ( flt_81FA80 < (double)flt_87C25C )
    {
      flt_87C25C = flt_81FA80;
      v12 = flt_81FA80;
    }
    if ( v9 != 3 )
      v12 = -v12;
    v38 = v12;
    v50.x = *p_x;
    v50.y = pG->deltaTime_70 * v38 + ObjPtr->pos_94.y;
    v50.z = ObjPtr->pos_94.z;
    cModel::setPos(ObjPtr, &v50);
    newPos.x = pPL->pos_94.x;
    newPos.y = pG->deltaTime_70 * v38 + pPL->pos_94.y;
    newPos.z = pPL->pos_94.z;
    cModel::setPos(pPL, &newPos);
    v42 = pG->deltaTime_70 * 0.001000000047497451 + v42;
    if ( v42 <= 0.079999998 )
    {
      v13 = v42;
    }
    else
    {
      v42 = 0.079999998;
      v13 = (float)0.079999998;
    }
    if ( *param != 3 )
      v13 = -v13;
    v39 = v13;
    v35->pModelInfo_15C->texanm_info_E8.scr_spd_v_18 = v39;
    v31->pModelInfo_15C->texanm_info_E8.scr_spd_v_18 = -v39;
    if ( v41 )
      break;
    if ( *param == 3 )
      v14 = flt_81FA88;
    else
      v14 = flt_81FA90;
    v40 = v14;
    if ( v40 > (double)flt_87C25C )
    {
LABEL_33:
      SceSleep(1u);
    }
    else
    {
      FadeSet(FADE_NO_ROOM, 0, 0xFF000000, 0x1Eu, 0, 0);
      v41 = 1;
      SceSleep(1u);
    }
  }
  if ( (Fade[2].be_flg_18 & 1) != 0 )
    goto LABEL_33;
  pNext_8 = (uint32_t)ObjPtr[1].pNext_8;
  if ( pNext_8 )
    SndStop(pNext_8, 0);
  ObjPtr->setNoSuspend(ObjPtr, 1);
  cModel::setPos(ObjPtr, (Vec *)(param + 7));
  pPL->setNoSuspend(pPL, 1);
  pPL->beginEvent(pPL, 0);
  cModel::setPos(pPL, (Vec *)(param + 0xD));
  cModel::setAng(pPL, (Vec *)(param + 0x10));
  pPL->be_flag_4 &= ~0x10u;
  if ( param[0x14] != 0xFFFFFFFF )
    CameraControl::CutCall(&CamCtrl, *((_BYTE *)param + 0x50));
  v16 = *param == 3;
  flt_87C25C = flt_81FA80;
  v43 = 0.079999998;
  v17 = v45;
  if ( v16 )
    v17 = -v17;
  v46 = v17;
  v50.x = *p_x;
  v50.y = ObjPtr->pos_94.y + v46;
  v50.z = ObjPtr->pos_94.z;
  cModel::setPos(ObjPtr, &v50);
  v50.x = v32->pos_94.x;
  v50.y = pPL->pos_94.y + v46;
  v50.z = v32->pos_94.z;
  cModel::setPos(pPL, &v50);
  FadeSet(FADE_NO_ROOM, 0xFF000000, 0, 0x1Eu, 0, 0x80000000);
  v18 = *((_WORD *)param + 0x2B);
  if ( v18 != 0xFFFF )
    ObjPtr[1].pNext_8 = (cUnit *)SndCall(6u, v18, &ObjPtr->pos_94, 0, 0, 0);
  while ( 1 )
  {
    v33 = *((float *)param + 8) - ObjPtr->pos_94.y;
    v34 = fabs(v33);
    if ( v30 > (double)v34 )
    {
      v19 = pG->deltaTime_70;
      if ( *param == 3 )
        v20 = v19 * flt_81FA94;
      else
        v20 = v19 * flt_81FA8C;
      flt_87C25C = flt_87C25C - v20;
      if ( flt_81FA84 > (double)flt_87C25C )
        flt_87C25C = flt_81FA84;
      v43 = v43 - pG->deltaTime_70 * 0.001000000047497451;
      if ( v43 < 0.001 )
        v43 = 0.001;
    }
    v21 = flt_87C25C;
    if ( *param != 3 )
      v21 = -v21;
    v47 = v21;
    v50.x = *p_x;
    v50.y = pG->deltaTime_70 * v47 + ObjPtr->pos_94.y;
    v50.z = ObjPtr->pos_94.z;
    cModel::setPos(ObjPtr, &v50);
    newPos.x = pPL->pos_94.x;
    newPos.y = pG->deltaTime_70 * v47 + pPL->pos_94.y;
    newPos.z = pPL->pos_94.z;
    cModel::setPos(pPL, &newPos);
    v22 = v43;
    if ( *param != 3 )
      v22 = -v22;
    v48 = v22;
    v35->pModelInfo_15C->texanm_info_E8.scr_spd_v_18 = v48;
    v31->pModelInfo_15C->texanm_info_E8.scr_spd_v_18 = -v48;
    v23 = 0;
    if ( *param == 3 )
      v23 = *((float *)param + 8) <= (double)ObjPtr->pos_94.y;
    if ( *param == 1 && *((float *)param + 8) >= (double)ObjPtr->pos_94.y || v23 )
      break;
    SceSleep(1u);
  }
  v24 = (uint32_t)ObjPtr[1].pNext_8;
  if ( v24 )
    SndStop(v24, 0);
  ObjPtr[1].pNext_8 = 0;
  v25 = *((_WORD *)param + 0x2C);
  if ( v25 != 0xFFFF )
    SndCall(6u, v25, &ObjPtr->pos_94, 0, 0, 0);
  cModel::setPos(ObjPtr, (Vec *)(param + 7));
  cModel::setPos(pPL, (Vec *)(param + 0xD));
  cModel::setAng(pPL, (Vec *)(param + 0x10));
  v26 = 0.0;
  v35->pModelInfo_15C->texanm_info_E8.scr_spd_v_18 = 0.0;
  v31->pModelInfo_15C->texanm_info_E8.scr_spd_v_18 = 0.0;
  while ( 1 )
  {
    v36 = v26;
    aa = (Vec *)(param + 7);
    if ( v36 >= 10.0 )
      break;
    cModel::setPos(ObjPtr, aa);
    cModel::setPos(pPL, (Vec *)(param + 0xD));
    v50.x = ObjPtr->pos_94.x;
    v50.y = fRand1_1() * 10.0 + ObjPtr->pos_94.y;
    v50.z = ObjPtr->pos_94.z;
    cModel::setPos(ObjPtr, &v50);
    v27 = pPL;
    newPos.x = pPL->pos_94.x;
    newPos.y = fRand1_1() * 10.0 + pPL->pos_94.y;
    newPos.z = pPL->pos_94.z;
    cModel::setPos(v27, &newPos);
    SceSleep(1u);
    v26 = pG->deltaTime_70 + v36;
  }
  cModel::setPos(ObjPtr, aa);
  cModel::setPos(pPL, (Vec *)(param + 0xD));
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  R317_SceElevator2End((int)param);
}
// 81FA80: using guessed type float flt_81FA80;
// 81FA84: using guessed type float flt_81FA84;
// 81FA88: using guessed type float flt_81FA88;
// 81FA8C: using guessed type float flt_81FA8C;
// 81FA90: using guessed type float flt_81FA90;
// 81FA94: using guessed type float flt_81FA94;
// 81FA98: using guessed type float flt_81FA98;
// 87C25C: using guessed type float flt_87C25C;
// 87C260: using guessed type float flt_87C260;

//======================================================================
// Evt_R317S00_Func
// FO: 0x00400DD0 | RVA: 0x004019D0 | VA: 0x008019D0 | address: VERIFIED
// 1.1.0 FO: 0x00401FF0 | RVA: 0x00402BF0 | VA: 0x00802BF0 | code: same
// address taken by: R317Init
//======================================================================
void __cdecl Evt_R317S00_Func(Event *pEvent)
{
  Event *v1; // esi
  uint32_t FuncType_F0; // eax
  uint32_t v3; // eax
  uint32_t difficultyRelated_4; // eax
  int NowCut_A0; // ecx
  double v6; // st7
  int v7; // eax
  ActionButton::DISP_FLAG v8; // di
  ActionButton::DISP_FLAG v9; // bl
  cModel *pMod; // [esp+4h] [ebp-4h] BYREF

  v1 = pEvent;
  FuncType_F0 = pEvent->FuncType_F0;
  if ( FuncType_F0 )
  {
    v3 = FuncType_F0 - 1;
    if ( v3 )
    {
      if ( v3 == 1 )
        R317SmdAllOn();
      return;
    }
    if ( !pEvent->NowCut_A0 )
    {
      pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pEvent, 0) )
      {
        if ( Event::GetMod(v1, (uint32_t *)&pMod, "em3900", 0, 0) )
          ModelInfoSetTrans(pMod, 7u, 0);
      }
    }
    if ( v1->NowCut_A0 == 5 )
    {
      pEvent = (Event *)LODWORD(v1->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pEvent, 0) )
      {
        R317SmdAllOn();
        SmdSetTrans(0xA, 0);
        SmdSetTrans(0x29, 0);
        SmdSetTrans(0x2F, 0);
        SmdSetTrans(0x26, 0);
        SmdSetTrans(0x27, 0);
        SmdSetTrans(0x28, 0);
      }
    }
    else
    {
      pEvent = (Event *)LODWORD(v1->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pEvent, 0) )
      {
        R317SmdAllOn();
        SmdSetTrans(0xA, 0);
        SmdSetTrans(0x29, 0);
        SmdSetTrans(0x2F, 0);
      }
    }
    if ( v1->NowCut_A0 )
      goto LABEL_18;
    pEvent = (Event *)LODWORD(v1->NowFrame_98);
    if ( FixedFrame::operator==((float *)&pEvent, 3) )
    {
      EventMgr::EvtReadAram(&EvtMgr, "event/evd/r317s07.evd", 0, 0, EvtReadNoBlock, 0);
      EventMgr::EvtReadAram(&EvtMgr, "event/evd/r317s08.evd", 0, 0, EvtReadNoBlock, 0);
    }
    if ( v1->NowCut_A0 )
    {
LABEL_18:
      pEvent = (Event *)LODWORD(v1->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pEvent, 0) && Event::GetMod(v1, (uint32_t *)&pEvent, "pl0000", 0, 0) )
      {
        ModelInfoSetTrans((cModel *)pEvent, 2u, 1);
        ModelInfoSetTrans((cModel *)pEvent, 6u, 0);
      }
    }
    else
    {
      pEvent = (Event *)LODWORD(v1->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pEvent, 0) && Event::GetMod(v1, (uint32_t *)&pEvent, "pl0000", 0, 0) )
      {
        ModelInfoSetTrans((cModel *)pEvent, 2u, 0);
        ModelInfoSetTrans((cModel *)pEvent, 6u, 0);
      }
    }
    difficultyRelated_4 = g_R317_work->difficultyRelated_4;
    if ( !difficultyRelated_4 )
    {
      if ( v1->NowCut_A0 < 5 )
        return;
      pEvent = (Event *)LODWORD(v1->NowFrame_98);
      if ( *(float *)&pEvent < 0.0 )
        return;
      goto LABEL_36;
    }
    NowCut_A0 = v1->NowCut_A0;
    if ( difficultyRelated_4 == 1 )
    {
      if ( NowCut_A0 != 4 )
        goto LABEL_34;
      v6 = 9.0;
    }
    else
    {
      if ( NowCut_A0 != 4 )
        goto LABEL_34;
      v6 = 3.0;
    }
    pEvent = (Event *)LODWORD(v1->NowFrame_98);
    if ( v6 <= *(float *)&pEvent )
    {
LABEL_36:
      pG->Flags_STOP_0_170 &= ~SPF_ACTBTN;
      v7 = pG->Flags_ROOM_0_174[0];
      if ( v7 >= 0 )
      {
        Event::CancelSet(v1);
      }
      else
      {
        if ( (v7 & 0x200000) != 0 )
        {
          v8 = DISP_L_R;
          v9 = DISP_0x12;
        }
        else
        {
          v8 = DISP_A_B;
          v9 = DISP_A_B;
        }
        Event::ActBtnInit(v1);
        cActionButton::setWii(
          &ActBtn,
          ACT_NO_DISP,
          SCE_PRIO_5,
          R317EventS00Action,
          0,
          ACTCTR_EXACT_KEY|ACTCTR_ENFORCE_EXEC,
          v8,
          v9,
          ACT_FUNC_NORMAL,
          0);
      }
      return;
    }
LABEL_34:
    if ( NowCut_A0 < 5 )
      return;
    pEvent = (Event *)LODWORD(v1->NowFrame_98);
    if ( !FixedFrame::operator>=((float *)&pEvent, 0) )
      return;
    goto LABEL_36;
  }
  EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
  Event::CancelNoSet(v1);
  pG->Flags_ROOM_0_174[0] |= 0x80000000;
  if ( (Rnd() & 0x80u) == 0 )
    pG->Flags_ROOM_0_174[0] &= ~0x200000u;
  else
    pG->Flags_ROOM_0_174[0] |= 0x200000u;
  v1->StatusFlag_44 |= 0x10000000u;
  v1->EvtCancelCut_D0 = 3;
}

//======================================================================
// Evt_R317S01_Func
// FO: 0x00401220 | RVA: 0x00401E20 | VA: 0x00801E20 | address: VERIFIED
// 1.1.0 FO: 0x00402440 | RVA: 0x00403040 | VA: 0x00803040 | code: same
// address taken by: R317Init
//======================================================================
void __cdecl Evt_R317S01_Func(Event *pEvent)
{
  Event *v1; // esi
  uint32_t FuncType_F0; // eax
  uint32_t v3; // eax
  uint32_t difficultyRelated_4; // eax
  int NowCut_A0; // ecx
  DWORD v6; // eax
  ActionButton::DISP_FLAG v7; // di
  ActionButton::DISP_FLAG v8; // bl

  v1 = pEvent;
  FuncType_F0 = pEvent->FuncType_F0;
  if ( FuncType_F0 )
  {
    v3 = FuncType_F0 - 1;
    if ( v3 )
    {
      if ( v3 == 1 )
        R317SmdAllOn();
      return;
    }
    if ( pEvent->NowCut_A0 )
      goto LABEL_12;
    pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
    if ( FixedFrame::operator==((float *)&pEvent, 0) )
    {
      if ( Event::GetMod(v1, (uint32_t *)&pEvent, "pl0000", 0, 0) )
        ModelInfoSetTrans((cModel *)pEvent, 6u, 0);
      if ( Event::GetMod(v1, (uint32_t *)&pEvent, "em3900", 0, 0) )
        ModelInfoSetTrans((cModel *)pEvent, 7u, 0);
    }
    if ( v1->NowCut_A0 )
    {
LABEL_12:
      pEvent = (Event *)LODWORD(v1->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pEvent, 0) )
      {
        R317SmdAllOn();
        SmdSetTrans(0xA, 0);
        SmdSetTrans(0x28, 0);
        SmdSetTrans(0x29, 0);
        SmdSetTrans(0x2F, 0);
      }
    }
    else
    {
      pEvent = (Event *)LODWORD(v1->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pEvent, 0) )
      {
        R317SmdAllOn();
        SmdSetTrans(0xA, 0);
        SmdSetTrans(0x28, 0);
        SmdSetTrans(0x29, 0);
        SmdSetTrans(0x2F, 0);
        SmdSetTrans(0x26, 0);
        SmdSetTrans(0x27, 0);
      }
    }
    if ( !v1->NowCut_A0 )
    {
      pEvent = (Event *)LODWORD(v1->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pEvent, 3) )
      {
        EventMgr::EvtReadAram(&EvtMgr, "event/evd/r317s03.evd", 0, 0, EvtReadNoBlock, 0);
        EventMgr::EvtReadAram(&EvtMgr, "event/evd/r317s04.evd", 0, 0, EvtReadNoBlock, 0);
      }
    }
    difficultyRelated_4 = g_R317_work->difficultyRelated_4;
    if ( !difficultyRelated_4 )
    {
      if ( v1->NowCut_A0 != 6 )
        return;
      pEvent = (Event *)LODWORD(v1->NowFrame_98);
      if ( *(float *)&pEvent < 7.0 )
        return;
      goto LABEL_31;
    }
    if ( difficultyRelated_4 == 1 )
    {
      if ( v1->NowCut_A0 != 6 )
        return;
      pEvent = (Event *)LODWORD(v1->NowFrame_98);
      if ( *(float *)&pEvent < 1.0 )
        return;
      goto LABEL_31;
    }
    NowCut_A0 = v1->NowCut_A0;
    if ( NowCut_A0 == 5 && (pEvent = (Event *)LODWORD(v1->NowFrame_98), *(float *)&pEvent >= 11.0)
      || NowCut_A0 == 6 && (pEvent = (Event *)LODWORD(v1->NowFrame_98), FixedFrame::operator>=((float *)&pEvent, 0)) )
    {
LABEL_31:
      pG->Flags_STOP_0_170 &= ~SPF_ACTBTN;
      v6 = pG->Flags_ROOM_0_174[0];
      if ( (v6 & 0x8000000) != 0 )
      {
        if ( (v6 & 0x20000) != 0 )
        {
          v7 = DISP_L_R;
          v8 = DISP_0x12;
        }
        else
        {
          v7 = DISP_A_B;
          v8 = DISP_A_B;
        }
        Event::ActBtnInit(v1);
        cActionButton::setWii(
          &ActBtn,
          ACT_NO_DISP,
          SCE_PRIO_5,
          R317EventS01Action,
          0,
          ACTCTR_EXACT_KEY|ACTCTR_ENFORCE_EXEC,
          v7,
          v8,
          ACT_FUNC_NORMAL,
          0);
      }
      else
      {
        Event::CancelSet(v1);
      }
    }
  }
  else
  {
    EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
    EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
    Event::CancelNoSet(v1);
    pG->Flags_ROOM_0_174[0] |= 0x8000000u;
    if ( (Rnd() & 0x80u) == 0 )
      pG->Flags_ROOM_0_174[0] &= ~0x20000u;
    else
      pG->Flags_ROOM_0_174[0] |= 0x20000u;
    v1->StatusFlag_44 |= 0x10000000u;
    v1->EvtCancelCut_D0 = 6;
  }
}

//======================================================================
// Evt_R317S03_Func
// FO: 0x00401600 | RVA: 0x00402200 | VA: 0x00802200 | address: VERIFIED
// 1.1.0 FO: 0x00402820 | RVA: 0x00403420 | VA: 0x00803420 | code: same
// address taken by: R317Init
//======================================================================
void __cdecl Evt_R317S03_Func(Event *pEvent)
{
  Event *v1; // esi
  uint32_t FuncType_F0; // eax
  uint32_t v3; // eax
  int NowCut_A0; // eax
  ActionButton::DISP_FLAG v5; // bl
  uint32_t difficultyRelated_4; // eax
  int v7; // ecx
  double v8; // st7
  DWORD v9; // eax
  ActionButton::DISP_FLAG v10; // di
  uint32_t pAddr; // [esp+4h] [ebp-4h] BYREF

  v1 = pEvent;
  FuncType_F0 = pEvent->FuncType_F0;
  if ( FuncType_F0 )
  {
    v3 = FuncType_F0 - 1;
    if ( v3 )
    {
      if ( v3 == 1 )
        R317SmdAllOn();
      return;
    }
    if ( !pEvent->NowCut_A0 )
    {
      pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pEvent, 0) )
      {
        if ( Event::GetMod(v1, (uint32_t *)&pEvent, "pl0000", 0, 0) )
          ModelInfoSetTrans((cModel *)pEvent, 6u, 0);
        if ( Event::GetMod(v1, (uint32_t *)&pEvent, "em3900", 0, 0) )
          ModelInfoSetTrans((cModel *)pEvent, 7u, 0);
      }
    }
    NowCut_A0 = v1->NowCut_A0;
    if ( NowCut_A0 == 1 )
    {
      pEvent = (Event *)LODWORD(v1->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pEvent, 0) )
      {
        R317SmdAllOn();
        SmdSetTrans(0xA, 0);
        SmdSetTrans(0x27, 0);
        SmdSetTrans(0x28, 0);
        SmdSetTrans(0x29, 0);
        SmdSetTrans(0x2F, 0);
        SmdSetTrans(0x35, 0);
      }
    }
    else if ( (unsigned int)(NowCut_A0 - 0x13) > 2 )
    {
      pEvent = (Event *)LODWORD(v1->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pEvent, 0) )
      {
        R317SmdAllOn();
        SmdSetTrans(0xA, 0);
        SmdSetTrans(0x27, 0);
        SmdSetTrans(0x28, 0);
        SmdSetTrans(0x29, 0);
        SmdSetTrans(0x2F, 0);
      }
    }
    else
    {
      pEvent = (Event *)LODWORD(v1->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pEvent, 0) )
      {
        R317SmdAllOn();
        SmdSetTrans(0xA, 0);
        SmdSetTrans(0x27, 0);
        SmdSetTrans(0x28, 0);
        SmdSetTrans(0x29, 0);
      }
    }
    v5 = DISP_A_B;
    if ( v1->NowCut_A0 == 4 )
      SmdSetTrans(0x25, 0);
    if ( !v1->NowCut_A0 )
    {
      pEvent = (Event *)LODWORD(v1->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pEvent, 3) )
      {
        EventMgr::EvtReadAram(&EvtMgr, "event/evd/r317s13.evd", 0, 0, EvtReadNoBlock, 0);
        EventMgr::EvtReadAram(&EvtMgr, "event/evd/r317s14.evd", 0, 0, EvtReadNoBlock, 0);
      }
    }
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) != 0
      && v1->NowCut_A0 == 6 )
    {
      pEvent = (Event *)LODWORD(v1->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pEvent, 3) )
      {
        EventMgr::EvtReadAram(&EvtMgr, "event/evd/r317s13.evd", 0, 0, EvtReadNoBlock, 0);
        EventMgr::EvtReadAram(&EvtMgr, "event/evd/r317s14.evd", 0, 0, EvtReadNoBlock, 0);
      }
    }
    if ( v1->NowCut_A0 < 0x11 )
    {
      if ( Event::GetMod(v1, &pAddr, "em3900", 0, 0) )
        ModelInfoSetTrans((cModel *)pAddr, 0, 1);
    }
    else if ( Event::GetMod(v1, &pAddr, "em3900", 0, 0) )
    {
      ModelInfoSetTrans((cModel *)pAddr, 0, 0);
    }
    if ( v1->NowCut_A0 != 0xD )
    {
      if ( v1->NowCut_A0 == 0xE )
      {
        pEvent = (Event *)LODWORD(v1->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pEvent, 0) )
          SmdSetTrans(0x2E, 0);
LABEL_38:
        difficultyRelated_4 = g_R317_work->difficultyRelated_4;
        v7 = v1->NowCut_A0;
        if ( !difficultyRelated_4 )
        {
          if ( v7 != 0x14 || (pEvent = (Event *)LODWORD(v1->NowFrame_98), *(float *)&pEvent < 24.0) )
          {
            if ( v7 != 0x15 )
              return;
            pEvent = (Event *)LODWORD(v1->NowFrame_98);
            if ( *(float *)&pEvent < 0.0 )
              return;
          }
LABEL_54:
          pG->Flags_STOP_0_170 &= ~SPF_ACTBTN;
          v9 = pG->Flags_ROOM_0_174[0];
          if ( (v9 & 0x4000000) != 0 )
          {
            if ( (v9 & 0x10000) != 0 )
            {
              v10 = DISP_L_R;
              v5 = DISP_0x12;
            }
            else
            {
              v10 = DISP_A_B;
            }
            Event::ActBtnInit(v1);
            cActionButton::setWii(
              &ActBtn,
              ACT_NO_DISP,
              SCE_PRIO_5,
              R317EventS03Action,
              0,
              ACTCTR_EXACT_KEY|ACTCTR_ENFORCE_EXEC,
              v10,
              v5,
              ACT_FUNC_NORMAL,
              0);
          }
          else
          {
            Event::CancelSet(v1);
          }
          return;
        }
        if ( difficultyRelated_4 == 1 )
        {
          if ( v7 != 0x14 )
            goto LABEL_52;
          v8 = 18.0;
        }
        else
        {
          if ( v7 != 0x14 )
            goto LABEL_52;
          v8 = 12.0;
        }
        pEvent = (Event *)LODWORD(v1->NowFrame_98);
        if ( v8 <= *(float *)&pEvent )
          goto LABEL_54;
LABEL_52:
        if ( v7 != 0x15 )
          return;
        pEvent = (Event *)LODWORD(v1->NowFrame_98);
        if ( !FixedFrame::operator>=((float *)&pEvent, 0) )
          return;
        goto LABEL_54;
      }
      if ( v1->NowCut_A0 != 0xF )
        goto LABEL_38;
    }
    pEvent = (Event *)LODWORD(v1->NowFrame_98);
    if ( FixedFrame::operator==((float *)&pEvent, 0) )
      SmdSetTrans(0x2E, 1);
    goto LABEL_38;
  }
  EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
  Event::CancelNoSet(v1);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) != 0 )
  {
    v1->ChangeNoStr_108 = 0x75;
    v1->ChangeNowCut_10C = 5;
  }
  pG->Flags_ROOM_0_174[0] |= 0x4000000u;
  if ( (Rnd() & 0x80u) == 0 )
    pG->Flags_ROOM_0_174[0] &= ~0x10000u;
  else
    pG->Flags_ROOM_0_174[0] |= 0x10000u;
  v1->StatusFlag_44 |= 0x10000000u;
  v1->EvtCancelCut_D0 = 0x14;
}

//======================================================================
// Evt_R317S07_Func
// FO: 0x00401C10 | RVA: 0x00402810 | VA: 0x00802810 | address: VERIFIED
// 1.1.0 FO: 0x00402E30 | RVA: 0x00403A30 | VA: 0x00803A30 | code: same
// address taken by: R317Init
//======================================================================
void __cdecl Evt_R317S07_Func(Event *pEvent)
{
  Event *v1; // esi
  uint32_t FuncType_F0; // eax
  uint32_t v3; // eax
  uint32_t difficultyRelated_4; // eax
  int NowCut_A0; // ecx
  double v6; // st7
  DWORD v7; // eax
  ActionButton::DISP_FLAG v8; // di
  ActionButton::DISP_FLAG v9; // bl
  float NowFrame_98; // [esp+4h] [ebp-4h] BYREF

  v1 = pEvent;
  FuncType_F0 = pEvent->FuncType_F0;
  if ( FuncType_F0 )
  {
    v3 = FuncType_F0 - 1;
    if ( v3 )
    {
      if ( v3 == 1 )
        R317SmdAllOn();
      return;
    }
    if ( !pEvent->NowCut_A0 )
    {
      pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pEvent, 0) )
      {
        if ( Event::GetMod(v1, (uint32_t *)&pEvent, "pl0000", 0, 0) )
          ModelInfoSetTrans((cModel *)pEvent, 6u, 0);
        if ( Event::GetMod(v1, (uint32_t *)&pEvent, "em3900", 0, 0) )
          ModelInfoSetTrans((cModel *)pEvent, 7u, 0);
      }
    }
    switch ( v1->NowCut_A0 )
    {
      case 0:
      case 1:
      case 2:
      case 3:
      case 4:
        NowFrame_98 = v1->NowFrame_98;
        goto LABEL_16;
      case 5:
        NowFrame_98 = v1->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame_98, 0) )
        {
          R317SmdAllOn();
          SmdSetTrans(0xA, 0);
          SmdSetTrans(0x26, 0);
          SmdSetTrans(0x28, 0);
          SmdSetTrans(0x29, 0);
        }
        break;
      case 6:
      case 7:
      case 8:
        NowFrame_98 = v1->NowFrame_98;
LABEL_16:
        if ( FixedFrame::operator==(&NowFrame_98, 0) )
        {
          R317SmdAllOn();
          SmdSetTrans(0xA, 0);
          SmdSetTrans(0x29, 0);
          SmdSetTrans(0x2F, 0);
        }
        break;
      default:
        break;
    }
    if ( !v1->NowCut_A0 )
    {
      NowFrame_98 = v1->NowFrame_98;
      if ( FixedFrame::operator==(&NowFrame_98, 3) )
      {
        EventMgr::EvtReadAram(&EvtMgr, "event/evd/r317s09.evd", 0, 0, EvtReadNoBlock, 0);
        EventMgr::EvtReadAram(&EvtMgr, "event/evd/r317s10.evd", 0, 0, EvtReadNoBlock, 0);
      }
    }
    difficultyRelated_4 = g_R317_work->difficultyRelated_4;
    NowCut_A0 = v1->NowCut_A0;
    if ( !difficultyRelated_4 )
    {
      if ( NowCut_A0 != 7 || (pEvent = (Event *)LODWORD(v1->NowFrame_98), *(float *)&pEvent < 77.0) )
      {
        if ( NowCut_A0 != 8 )
          return;
        pEvent = (Event *)LODWORD(v1->NowFrame_98);
        if ( *(float *)&pEvent < 0.0 )
          return;
      }
LABEL_35:
      pG->Flags_STOP_0_170 &= ~SPF_ACTBTN;
      v7 = pG->Flags_ROOM_0_174[0];
      if ( (v7 & 0x40000000) != 0 )
      {
        if ( (v7 & 0x100000) != 0 )
        {
          v8 = DISP_L_R;
          v9 = DISP_0x12;
        }
        else
        {
          v8 = DISP_A_B;
          v9 = DISP_A_B;
        }
        Event::ActBtnInit(v1);
        cActionButton::setWii(
          &ActBtn,
          ACT_NO_DISP,
          SCE_PRIO_5,
          R317EventS07Action,
          0,
          ACTCTR_EXACT_KEY|ACTCTR_ENFORCE_EXEC,
          v8,
          v9,
          ACT_FUNC_NORMAL,
          0);
      }
      else
      {
        Event::CancelSet(v1);
      }
      return;
    }
    if ( difficultyRelated_4 == 1 )
    {
      if ( NowCut_A0 != 7 )
        goto LABEL_33;
      v6 = 71.0;
    }
    else
    {
      if ( NowCut_A0 != 7 )
        goto LABEL_33;
      v6 = 65.0;
    }
    pEvent = (Event *)LODWORD(v1->NowFrame_98);
    if ( v6 <= *(float *)&pEvent )
      goto LABEL_35;
LABEL_33:
    if ( NowCut_A0 != 8 )
      return;
    pEvent = (Event *)LODWORD(v1->NowFrame_98);
    if ( !FixedFrame::operator>=((float *)&pEvent, 0) )
      return;
    goto LABEL_35;
  }
  EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
  Event::CancelNoSet(v1);
  pG->Flags_ROOM_0_174[0] |= 0x40000000u;
  if ( (Rnd() & 0x80u) == 0 )
    pG->Flags_ROOM_0_174[0] &= ~0x100000u;
  else
    pG->Flags_ROOM_0_174[0] |= 0x100000u;
  v1->StatusFlag_44 |= 0x10000000u;
  v1->EvtCancelCut_D0 = 7;
}

//======================================================================
// Evt_R317S09_Func
// FO: 0x00402030 | RVA: 0x00402C30 | VA: 0x00802C30 | address: VERIFIED
// 1.1.0 FO: 0x00403250 | RVA: 0x00403E50 | VA: 0x00803E50 | code: same
// address taken by: R317Init
//======================================================================
void __cdecl Evt_R317S09_Func(Event *pEvent)
{
  Event *v1; // esi
  uint32_t FuncType_F0; // eax
  uint32_t v3; // eax
  uint32_t difficultyRelated_4; // eax
  int NowCut_A0; // ecx
  double v6; // st7
  DWORD v7; // eax
  ActionButton::DISP_FLAG v8; // di
  ActionButton::DISP_FLAG v9; // bl

  v1 = pEvent;
  FuncType_F0 = pEvent->FuncType_F0;
  if ( FuncType_F0 )
  {
    v3 = FuncType_F0 - 1;
    if ( v3 )
    {
      if ( v3 == 1 )
        R317SmdAllOn();
      return;
    }
    if ( !pEvent->NowCut_A0 )
    {
      pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pEvent, 0) )
      {
        if ( Event::GetMod(v1, (uint32_t *)&pEvent, "pl0000", 0, 0) )
          ModelInfoSetTrans((cModel *)pEvent, 6u, 0);
        if ( Event::GetMod(v1, (uint32_t *)&pEvent, "em3900", 0, 0) )
          ModelInfoSetTrans((cModel *)pEvent, 7u, 0);
      }
    }
    if ( v1->NowCut_A0 > 2u )
    {
      pEvent = (Event *)LODWORD(v1->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pEvent, 0) )
      {
        R317SmdAllOn();
        SmdSetTrans(0xA, 0);
        SmdSetTrans(0x28, 0);
        SmdSetTrans(0x29, 0);
      }
    }
    else
    {
      pEvent = (Event *)LODWORD(v1->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pEvent, 0) )
      {
        R317SmdAllOn();
        SmdSetTrans(0x2F, 0);
      }
    }
    if ( v1->NowCut_A0 == 3 )
      SmdSetTrans(0x21, 0);
    if ( !v1->NowCut_A0 )
    {
      pEvent = (Event *)LODWORD(v1->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pEvent, 3) )
      {
        EventMgr::EvtReadAram(&EvtMgr, "event/evd/r317s11.evd", 0, 0, EvtReadNoBlock, 0);
        EventMgr::EvtReadAram(&EvtMgr, "event/evd/r317s12.evd", 0, 0, EvtReadNoBlock, 0);
      }
    }
    difficultyRelated_4 = g_R317_work->difficultyRelated_4;
    NowCut_A0 = v1->NowCut_A0;
    if ( !difficultyRelated_4 )
    {
      if ( NowCut_A0 != 8 || (pEvent = (Event *)LODWORD(v1->NowFrame_98), *(float *)&pEvent < 16.0) )
      {
        if ( NowCut_A0 != 9 )
          return;
        pEvent = (Event *)LODWORD(v1->NowFrame_98);
        if ( *(float *)&pEvent < 0.0 )
          return;
      }
LABEL_35:
      pG->Flags_STOP_0_170 &= ~SPF_ACTBTN;
      v7 = pG->Flags_ROOM_0_174[0];
      if ( (v7 & 0x20000000) != 0 )
      {
        if ( (v7 & 0x80000) != 0 )
        {
          v8 = DISP_L_R;
          v9 = DISP_0x12;
        }
        else
        {
          v8 = DISP_A_B;
          v9 = DISP_A_B;
        }
        Event::ActBtnInit(v1);
        cActionButton::setWii(
          &ActBtn,
          ACT_NO_DISP,
          SCE_PRIO_5,
          R317EventS09Action,
          0,
          ACTCTR_EXACT_KEY|ACTCTR_ENFORCE_EXEC,
          v8,
          v9,
          ACT_FUNC_NORMAL,
          0);
      }
      else
      {
        Event::CancelSet(v1);
      }
      return;
    }
    if ( difficultyRelated_4 == 1 )
    {
      if ( NowCut_A0 != 8 )
        goto LABEL_33;
      v6 = 10.0;
    }
    else
    {
      if ( NowCut_A0 != 8 )
        goto LABEL_33;
      v6 = 4.0;
    }
    pEvent = (Event *)LODWORD(v1->NowFrame_98);
    if ( v6 <= *(float *)&pEvent )
      goto LABEL_35;
LABEL_33:
    if ( NowCut_A0 != 9 )
      return;
    pEvent = (Event *)LODWORD(v1->NowFrame_98);
    if ( !FixedFrame::operator>=((float *)&pEvent, 0) )
      return;
    goto LABEL_35;
  }
  EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
  EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
  Event::CancelNoSet(v1);
  pG->Flags_ROOM_0_174[0] |= 0x20000000u;
  if ( (Rnd() & 0x80u) == 0 )
    pG->Flags_ROOM_0_174[0] &= ~0x80000u;
  else
    pG->Flags_ROOM_0_174[0] |= 0x80000u;
  v1->StatusFlag_44 |= 0x10000000u;
  v1->EvtCancelCut_D0 = 8;
}

//======================================================================
// Evt_R317S11_Func
// FO: 0x00402400 | RVA: 0x00403000 | VA: 0x00803000 | address: VERIFIED
// 1.1.0 FO: 0x00403620 | RVA: 0x00404220 | VA: 0x00804220 | code: same
// address taken by: R317Init
//======================================================================
void __cdecl Evt_R317S11_Func(Event *pEvent)
{
  Event *v1; // esi
  uint32_t FuncType_F0; // eax
  uint32_t v3; // eax
  uint32_t difficultyRelated_4; // eax
  DWORD v5; // eax
  ActionButton::DISP_FLAG v6; // di
  ActionButton::DISP_FLAG v7; // bl
  float NowFrame_98; // [esp+8h] [ebp-4h] BYREF

  v1 = pEvent;
  FuncType_F0 = pEvent->FuncType_F0;
  if ( FuncType_F0 )
  {
    v3 = FuncType_F0 - 1;
    if ( v3 )
    {
      if ( v3 == 1 )
        R317SmdAllOn();
      return;
    }
    if ( !pEvent->NowCut_A0 )
    {
      pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pEvent, 0) )
      {
        if ( Event::GetMod(v1, (uint32_t *)&pEvent, "pl0000", 0, 0) )
          ModelInfoSetTrans((cModel *)pEvent, 6u, 0);
        if ( Event::GetMod(v1, (uint32_t *)&pEvent, "em3900", 0, 0) )
          ModelInfoSetTrans((cModel *)pEvent, 7u, 0);
      }
      if ( !v1->NowCut_A0 )
      {
        NowFrame_98 = v1->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame_98, 0) )
        {
          R317SmdAllOn();
          SmdSetTrans(0xA, 0);
          SmdSetTrans(0x28, 0);
          SmdSetTrans(0x29, 0);
        }
        if ( !v1->NowCut_A0 )
        {
          NowFrame_98 = v1->NowFrame_98;
          if ( FixedFrame::operator==(&NowFrame_98, 3) )
          {
            EventMgr::EvtReadAram(&EvtMgr, "event/evd/r317s01.evd", 0, 0, EvtReadNoBlock, 0);
            EventMgr::EvtReadAram(&EvtMgr, "event/evd/r317s02.evd", 0, 0, EvtReadNoBlock, 0);
          }
        }
      }
    }
    difficultyRelated_4 = g_R317_work->difficultyRelated_4;
    if ( difficultyRelated_4 )
    {
      if ( difficultyRelated_4 == 1 )
      {
        if ( v1->NowCut_A0 != 2 )
          return;
        pEvent = (Event *)LODWORD(v1->NowFrame_98);
        if ( *(float *)&pEvent < 68.0 )
          return;
      }
      else
      {
        if ( v1->NowCut_A0 != 2 )
          return;
        pEvent = (Event *)LODWORD(v1->NowFrame_98);
        if ( *(float *)&pEvent < 62.0 )
          return;
      }
    }
    else
    {
      if ( v1->NowCut_A0 != 2 )
        return;
      pEvent = (Event *)LODWORD(v1->NowFrame_98);
      if ( *(float *)&pEvent < 74.0 )
        return;
    }
    pG->Flags_STOP_0_170 &= ~SPF_ACTBTN;
    v5 = pG->Flags_ROOM_0_174[0];
    if ( (v5 & 0x10000000) != 0 )
    {
      if ( (v5 & 0x40000) != 0 )
      {
        v6 = DISP_L_R;
        v7 = DISP_0x12;
      }
      else
      {
        v6 = DISP_A_B;
        v7 = DISP_A_B;
      }
      Event::ActBtnInit(v1);
      cActionButton::setWii(
        &ActBtn,
        ACT_NO_DISP,
        SCE_PRIO_5,
        R317EventS11Action,
        0,
        ACTCTR_EXACT_KEY|ACTCTR_ENFORCE_EXEC,
        v6,
        v7,
        ACT_FUNC_NORMAL,
        0);
    }
    else
    {
      Event::CancelSet(v1);
    }
  }
  else
  {
    EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
    EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
    Event::CancelNoSet(v1);
    pG->Flags_ROOM_0_174[0] |= 0x10000000u;
    if ( (Rnd() & 0x80u) == 0 )
      pG->Flags_ROOM_0_174[0] &= ~0x40000u;
    else
      pG->Flags_ROOM_0_174[0] |= 0x40000u;
    v1->StatusFlag_44 |= 0x10000000u;
    v1->EvtCancelCut_D0 = 2;
  }
}

//======================================================================
// Evt_R317S13_Func
// FO: 0x00402780 | RVA: 0x00403380 | VA: 0x00803380 | address: VERIFIED
// 1.1.0 FO: 0x004039A0 | RVA: 0x004045A0 | VA: 0x008045A0 | code: same
// address taken by: R317Init
//======================================================================
void __cdecl Evt_R317S13_Func(Event *pEvent)
{
  Event *v1; // esi
  uint32_t FuncType_F0; // eax
  uint32_t v3; // eax
  uint32_t difficultyRelated_4; // eax
  int NowCut_A0; // ecx
  int v6; // edi
  uint32_t v7; // eax
  int v8; // esi
  bool v9; // zf
  R317_WORK_mb *v10; // eax
  R317_WORK_mb *v11; // ecx
  KEY_BTNS v12; // [esp-14h] [ebp-18h]

  v1 = pEvent;
  FuncType_F0 = pEvent->FuncType_F0;
  if ( !FuncType_F0 )
  {
    EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
    EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
    EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
    Event::CancelNoSet(v1);
    v11 = g_R317_work;
    pG->Flags_ROOM_0_174[0] |= 0x2000000u;
    v11->qteCounter_0 = 0;
    if ( (Rnd() & 0x80u) == 0 )
      pG->Flags_ROOM_0_174[0] &= ~0x8000u;
    else
      pG->Flags_ROOM_0_174[0] |= 0x8000u;
    v1->StatusFlag_44 |= 0x10000000u;
    v1->EvtCancelCut_D0 = 9;
    return;
  }
  v3 = FuncType_F0 - 1;
  if ( v3 )
  {
    if ( v3 == 1 )
    {
      R317SmdAllOn();
      SmdSetTrans(0x2E, 1);
    }
    return;
  }
  if ( !pEvent->NowCut_A0 )
  {
    pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
    if ( FixedFrame::operator==((float *)&pEvent, 0) )
    {
      if ( Event::GetMod(v1, (uint32_t *)&pEvent, "pl0000", 0, 0) )
        ModelInfoSetTrans((cModel *)pEvent, 6u, 0);
      if ( Event::GetMod(v1, (uint32_t *)&pEvent, "em3900h", 0, 0) )
        ModelInfoSetTrans((cModel *)pEvent, 7u, 0);
    }
  }
  if ( (unsigned int)(v1->NowCut_A0 - 1) > 3 )
  {
    pEvent = (Event *)LODWORD(v1->NowFrame_98);
    if ( FixedFrame::operator==((float *)&pEvent, 0) )
    {
      R317SmdAllOn();
      SmdSetTrans(0xA, 0);
      SmdSetTrans(0x27, 0);
      SmdSetTrans(0x28, 0);
      SmdSetTrans(0x29, 0);
    }
  }
  else
  {
    pEvent = (Event *)LODWORD(v1->NowFrame_98);
    if ( FixedFrame::operator==((float *)&pEvent, 0) )
    {
      R317SmdAllOn();
      SmdSetTrans(0xA, 0);
      SmdSetTrans(0x27, 0);
      SmdSetTrans(0x28, 0);
      SmdSetTrans(0x29, 0);
      SmdSetTrans(0x2F, 0);
      SmdSetTrans(0x30, 0);
    }
  }
  if ( !v1->NowCut_A0 )
  {
    pEvent = (Event *)LODWORD(v1->NowFrame_98);
    if ( FixedFrame::operator==((float *)&pEvent, 3) )
      EventMgr::EvtReadAram(&EvtMgr, "event/evd/r317s05.evd", 0, 0, EvtReadNoBlock, 0);
  }
  difficultyRelated_4 = g_R317_work->difficultyRelated_4;
  if ( !difficultyRelated_4 )
  {
    if ( v1->NowCut_A0 != 0xA )
      return;
    pEvent = (Event *)LODWORD(v1->NowFrame_98);
    if ( *(float *)&pEvent < 0.0 )
      return;
    goto LABEL_31;
  }
  NowCut_A0 = v1->NowCut_A0;
  if ( difficultyRelated_4 == 1 )
  {
    if ( NowCut_A0 != 9 )
      goto LABEL_29;
    pEvent = (Event *)LODWORD(v1->NowFrame_98);
    if ( *(float *)&pEvent < 15.0 )
      goto LABEL_29;
  }
  else if ( NowCut_A0 != 9 || (pEvent = (Event *)LODWORD(v1->NowFrame_98), *(float *)&pEvent < 0.0) )
  {
LABEL_29:
    if ( NowCut_A0 != 0xA )
      return;
    pEvent = (Event *)LODWORD(v1->NowFrame_98);
    if ( !FixedFrame::operator>=((float *)&pEvent, 0) )
      return;
  }
LABEL_31:
  pG->Flags_STOP_0_170 &= ~SPF_ACTBTN;
  if ( v1->NowCut_A0 == 0xA && (pEvent = (Event *)LODWORD(v1->NowFrame_98), *(float *)&pEvent >= 40.0) )
    v6 = Flags_ROOM_CheckBit(0x10u) != 0 ? 0xD : 2;
  else
    v6 = (pG->Flags_ROOM_0_174[0] & 0x8000) != 0 ? 2 : 0xD;
  Event::ActBtnInit(v1);
  cActionButton::setWii(
    &ActBtn,
    ACT_NO_DISP,
    SCE_PRIO_5,
    0,
    0,
    ACTCTR_EXACT_KEY|ACTCTR_ENFORCE_EXEC,
    (ActionButton::DISP_FLAG)v6,
    DISP_0x11,
    ACT_FUNC_NORMAL,
    0);
  v7 = g_R317_work->difficultyRelated_4;
  v8 = 0x11;
  if ( v7 == 1 )
    v8 = 0xD;
  if ( v7 == 2 )
    v8 = 8;
  HIDWORD(v12) = 0;
  if ( v6 == 2 )
    LODWORD(v12) = 0x80000;
  else
    LODWORD(v12) = 0x40000;
  v9 = KeyTrgCheck(v12) == 0;
  v10 = g_R317_work;
  if ( !v9 )
    ++g_R317_work->qteCounter_0;
  if ( v10->qteCounter_0 >= v8 )
    pG->Flags_ROOM_0_174[0] &= ~0x2000000u;
}

//======================================================================
// R317Init
// FO: 0x00402BF0 | RVA: 0x004037F0 | VA: 0x008037F0 | address: VERIFIED
// 1.1.0 FO: 0x00403E10 | RVA: 0x00404A10 | VA: 0x00804A10 | code: same
// address taken by: prologSt3
//======================================================================
void __cdecl R317Init()
{
  R317_WORK_mb *v0; // eax
  uint8_t dynamicDifficultyLevel_4F98; // cl
  unsigned int r_continue_cnt_4FA0; // edx

  v0 = (R317_WORK_mb *)mem_calloc(8u, 0, 0, 1, 0xDu);
  v0->difficultyRelated_4 = 0;
  dynamicDifficultyLevel_4F98 = pG->dynamicDifficultyLevel_4F98;
  g_R317_work = v0;
  if ( dynamicDifficultyLevel_4F98 <= 1u || (r_continue_cnt_4FA0 = pG->r_continue_cnt_4FA0, r_continue_cnt_4FA0 >= 4) )
    v0->difficultyRelated_4 = 2;
  else
    v0->difficultyRelated_4 = dynamicDifficultyLevel_4F98 <= 3u || r_continue_cnt_4FA0 >= 2;
  ShadowMngReAlloc(0x100);
  R317Elevator2Init();
  SceAtDataSet_exec(6u, SCE_LEVEL_ANY, 0, R317_SceElevator2Main, &unk_81FB18, 1u);
  SceAtDataSet_exec(7u, SCE_LEVEL_ANY, 0, R317_SceElevator2Main, &unk_81FAB8, 1u);
  EventMgr::SetFunc(&EvtMgr, "evt_r317s00_func", Evt_R317S00_Func);
  EventMgr::SetFunc(&EvtMgr, "evt_r317s01_func", Evt_R317S01_Func);
  EventMgr::SetFunc(&EvtMgr, "evt_r317s02_func", Evt_R317S02_Func);
  EventMgr::SetFunc(&EvtMgr, "evt_r317s03_func", Evt_R317S03_Func);
  EventMgr::SetFunc(&EvtMgr, "evt_r317s04_func", Evt_R317S04_Func);
  EventMgr::SetFunc(&EvtMgr, "evt_r317s05_func", Evt_R317S05_Func);
  EventMgr::SetFunc(&EvtMgr, "evt_r317s06_func", Evt_R317S06_Func);
  EventMgr::SetFunc(&EvtMgr, "evt_r317s07_func", Evt_R317S07_Func);
  EventMgr::SetFunc(&EvtMgr, "evt_r317s08_func", Evt_R317S08_Func);
  EventMgr::SetFunc(&EvtMgr, "evt_r317s09_func", Evt_R317S09_Func);
  EventMgr::SetFunc(&EvtMgr, "evt_r317s10_func", Evt_R317S10_Func);
  EventMgr::SetFunc(&EvtMgr, "evt_r317s11_func", Evt_R317S11_Func);
  EventMgr::SetFunc(&EvtMgr, "evt_r317s12_func", Evt_R317S12_Func);
  EventMgr::SetFunc(&EvtMgr, "evt_r317s13_func", Evt_R317S13_Func);
  EventMgr::SetFunc(&EvtMgr, "evt_r317s14_func", Evt_R317S14_Func);
  EventMgr::SetFunc(&EvtMgr, "evt_r317s99_func", Evt_R317S05_Func);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) != 0 )
    {
      SceExec(0x14u, R317EventS00, 0, 0, SCE_PRIO_2, 0);
      EventMgr::EvtReadAram(&EvtMgr, "event/evd/r317s03.evd", 0, 0, EvtReadNoBlock, 0);
    }
    else
    {
      SceAtDataSet_exec(8u, SCE_LEVEL_ANY, 0, R317EventS00, 0, 1u);
      EventMgr::EvtReadAram(&EvtMgr, "event/evd/r317s00.evd", 0, 0, EvtReadNoBlock, 0);
    }
  }
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) == 0 )
    SceAtDataSet_exec(9u, SCE_LEVEL_ANY, 0, R317ContinuePointSet, 0, 1u);
  pG->Flags_SCENARIO_2_52D4[0] |= SCF_R317_KNIFE_BATTLE;
}
// 404A4E: conditional instruction was optimized away because cl.1>=2u
// 404A66: conditional instruction was optimized away because cl.1>=4u

//======================================================================
// dynInit_flt_87C264_plusPi_6FFC20
// FO: 0x006FF020 | RVA: 0x006FFC20 | VA: 0x00AFFC20 | address: VERIFIED
// 1.1.0 FO: 0x00700370 | RVA: 0x00700F70 | VA: 0x00B00F70 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87C264_plusPi_6FFC20()
{
  flt_87C264 = flt_81FAA0 + 3.141592741012573;
}
// 81FAA0: using guessed type float flt_81FAA0;
// 87C264: using guessed type float flt_87C264;

