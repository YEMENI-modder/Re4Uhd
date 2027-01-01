// st3/r343.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 22 | FO 0x005CCB90 .. 0x007021E0

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_82ECC0 = 100.0; // weak | EXE VA 0x00C2B450 (1.1.0: 0x00C2ECC0) VERIFIED
float flt_82ECC4 = 10.0; // weak | EXE VA 0x00C2B454 (1.1.0: 0x00C2ECC4) VERIFIED
float flt_82ECC8 = 30.0; // weak | EXE VA 0x00C2B458 (1.1.0: 0x00C2ECC8) VERIFIED
float flt_82ECCC = 1.0; // weak | EXE VA 0x00C2B45C (1.1.0: 0x00C2ECCC) VERIFIED
float flt_82ECD0 = 40.0; // weak | EXE VA 0x00C2B460 (1.1.0: 0x00C2ECD0) VERIFIED
float flt_82ECD4 = 1.5; // weak | EXE VA 0x00C2B464 (1.1.0: 0x00C2ECD4) VERIFIED
float flt_82ECD8 = 2000.0; // weak | EXE VA 0x00C2B468 (1.1.0: 0x00C2ECD8) VERIFIED
float flt_82ECE0 = 1.5707964; // weak | EXE VA 0x00C2B470 (1.1.0: 0x00C2ECE0) VERIFIED
_UNKNOWN unk_82ECF8; // weak | EXE VA 0x00C2B488 (1.1.0: 0x00C2ECF8) VERIFIED
_UNKNOWN unk_82ED58; // weak | EXE VA 0x00C2B4E8 (1.1.0: 0x00C2ED58) VERIFIED
R343_WORK_mb *g_R343_work; // EXE VA 0x0127A270 (1.1.0: 0x0127DAF0) LIKELY
int dword_E7DAF4; // weak | EXE VA 0x0127A274 (1.1.0: 0x0127DAF4) VERIFIED
int dword_E7DAF8; // weak | EXE VA 0x0127A278 (1.1.0: 0x0127DAF8) VERIFIED
int dword_E7DAFC; // weak | EXE VA 0x0127A27C (1.1.0: 0x0127DAFC) VERIFIED
float flt_E7DB00; // weak | EXE VA 0x0127A280 (1.1.0: 0x0127DB00) VERIFIED
float flt_E7DB04; // weak | EXE VA 0x0127A284 (1.1.0: 0x0127DB04) VERIFIED
float flt_E7DB08; // weak | EXE VA 0x0127A288 (1.1.0: 0x0127DB08) VERIFIED

//======================================================================
// R343EventS00_mb
// FO: 0x005CCB90 | RVA: 0x005CD790 | VA: 0x009CD790 | address: VERIFIED
// 1.1.0 FO: 0x005CDFB0 | RVA: 0x005CEBB0 | VA: 0x009CEBB0 | code: same
// address taken by: R343Init
//======================================================================
void R343EventS00_mb()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  Vec ang;
  Vec pos;

  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  SceAtSetEnable(8u, 0);
  SceEventStart(0);
  EventMgr::DivEvent(&EvtMgr, 1);
  EventMgr::EvtReadExec(&EvtMgr, "event/evd/r317s00.evd", 0, 0);
  if ( !dword_E7DAF4 )
  {
    EventMgr::EvtReadExec(&EvtMgr, "event/evd/r317s07.evd", 0, 0);
    if ( !dword_E7DAF4 )
    {

      EventMgr::EvtReadExec(&EvtMgr, "event/evd/r317s09.evd", 0, 0);
      if ( !dword_E7DAF4 )
      {
        EventMgr::EvtReadExec(&EvtMgr, "event/evd/r317s11.evd", 0, 0);
        if ( !dword_E7DAF4 )
        {
          EventMgr::EvtReadExec(&EvtMgr, "event/evd/r317s01.evd", 0, 0);
          if ( !dword_E7DAF4 )
            EventMgr::EvtReadExec(&EvtMgr, "event/evd/r317s03.evd", 0, 0);
        }
      }
    }
  }
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x20000000u;
  if ( !dword_E7DAF4 )
  {
    EventMgr::EvtReadExec(&EvtMgr, "event/evd/r317s13.evd", 0, 0);
    if ( !dword_E7DAF4 )
      EventMgr::EvtReadExec(&EvtMgr, "event/evd/r317s05.evd", 0, 0);
  }
  EventMgr::DivEvent(&EvtMgr, 0);
  SceEventEnd(0);
  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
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
// R343Elevator2Init
// FO: 0x005CCD90 | RVA: 0x005CD990 | VA: 0x009CD990 | address: VERIFIED
// 1.1.0 FO: 0x005CE1B0 | RVA: 0x005CEDB0 | VA: 0x009CEDB0 | code: same
// called by: R343Init
//======================================================================
void R343Elevator2Init()
{
  cObjScr *ObjPtr;
  Vec newPos;
  Vec vec2;

  ObjPtr = SmdGetObjPtr(0x2A);
  if ( ObjPtr )
  {
    newPos.x = 0.0;
    newPos.y = 0.0;
    newPos.z = 0.0;
    vec2.x = 0.0;
    vec2.y = 10825.0;
    vec2.z = 0.0;
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) != 0 )
      cModel::setPos(ObjPtr, &vec2);
    else
      cModel::setPos(ObjPtr, &newPos);
  }
}

//======================================================================
// R343_SceElevator2End_mb
// FO: 0x005CCE30 | RVA: 0x005CDA30 | VA: 0x009CDA30 | address: VERIFIED
// 1.1.0 FO: 0x005CE250 | RVA: 0x005CEE50 | VA: 0x009CEE50 | code: same
// called by: R343_SceElevator2Main
//======================================================================
void R343_SceElevator2End_mb(char *a1)
{
  cModel *ObjPtr;
  cObjScr *scrObj;
  cObjScr *scrObj2;
  uint32_t pNext;
  uint16_t call_no;
  cObjScr *scrObj3;

  ObjPtr = SmdGetObjPtr(*((uint32_t *)a1 + 1));
  scrObj = SmdGetObjPtr(*((uint32_t *)a1 + 2));
  scrObj2 = SmdGetObjPtr(*((uint32_t *)a1 + 3));
  scrObj3 = scrObj2;
  if ( ObjPtr && scrObj && scrObj2 )
  {
    FadeKill(FADE_NO_ROOM);
    cModel::setPos(ObjPtr, (Vec *)(a1 + 0x1C));
    cModel::setPos(pPL, (Vec *)(a1 + 0x34));
    scrObj->pModelInfo_15C->texanm_info_E8.scr_spd_v_18 = 0.0;
    scrObj3->pModelInfo_15C->texanm_info_E8.scr_spd_v_18 = 0.0;
    pNext = (uint32_t)ObjPtr[1].pNext_8;
    if ( pNext )
    {
      SndStop(pNext, 0);
      ObjPtr[1].pNext_8 = 0;
      call_no = *((uint16_t *)a1 + 0x2C);
      if ( call_no != 0xFFFF )
        SndCall(6u, call_no, &ObjPtr->pos_94, 0, 0, 0);
    }
    pPL->be_flag_4 |= 0x10u;
    SceEventEnd(0);
    SceExit();
  }
}

//======================================================================
// R343SmdAllOn_mb
// FO: 0x005CCF60 | RVA: 0x005CDB60 | VA: 0x009CDB60 | address: VERIFIED
// 1.1.0 FO: 0x005CE380 | RVA: 0x005CEF80 | VA: 0x009CEF80 | code: same
// called by: Evt_R317S00_Func_R343, Evt_R317S01_Func_R343, Evt_R317S02_Func_R343, Evt_R317S03_Func_R343, Evt_R317S04_Func_R343, Evt_R317S05_Func_R343, Evt_R317S06_Func_R343, Evt_R317S07_Func_R343 (+7 more)
//======================================================================
void R343SmdAllOn_mb()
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
// Evt_R317S00_Func_R343
// FO: 0x005CCFF0 | RVA: 0x005CDBF0 | VA: 0x009CDBF0 | address: VERIFIED
// 1.1.0 FO: 0x005CE410 | RVA: 0x005CF010 | VA: 0x009CF010 | code: same
// address taken by: R343Init
//======================================================================
void Evt_R317S00_Func_R343(Event *pEvent)
{
  Event *event;
  bool flag;
  cModel *pMod;

  event = pEvent;
  switch ( pEvent->FuncType_F0 )
  {
    case 0:
      EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
      EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
      pG->Flags_ROOM_0_174[0] |= 0x80000000;
      if ( (Rnd() & 0x80u) == 0 )
        pG->Flags_ROOM_0_174[0] &= ~0x200000u;
      else
        pG->Flags_ROOM_0_174[0] |= 0x200000u;
      break;
    case 1:
      if ( !pEvent->NowCut_A0 )
      {
        pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pEvent, 0) && Event::GetMod(event, (uint32_t *)&pMod, "em3900", 0, 0) )
          ModelInfoSetTrans(pMod, 7u, 0);
        pEvent = (Event *)LODWORD(event->NowFrame_98);
        if ( *(float *)&pEvent >= 1.0 && !dword_E7DAFC )
        {
          FadeSet_0(1, 3u, 0);
          dword_E7DAFC = 1;
        }
      }
      if ( event->NowCut_A0 == 5 )
      {
        pEvent = (Event *)LODWORD(event->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pEvent, 0) )
        {
          R343SmdAllOn_mb();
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
        pEvent = (Event *)LODWORD(event->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pEvent, 0) )
        {
          R343SmdAllOn_mb();
          SmdSetTrans(0xA, 0);
          SmdSetTrans(0x29, 0);
          SmdSetTrans(0x2F, 0);
        }
      }
      if ( event->NowCut_A0 )
      {
        pEvent = (Event *)LODWORD(event->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pEvent, 0) && Event::GetMod(event, (uint32_t *)&pEvent, "pl0000", 0, 0) )
        {
          ModelInfoSetTrans((cModel *)pEvent, 2u, 1);
          ModelInfoSetTrans((cModel *)pEvent, 6u, 0);
        }
      }
      else
      {
        pEvent = (Event *)LODWORD(event->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pEvent, 0) && Event::GetMod(event, (uint32_t *)&pEvent, "pl0000", 0, 0) )
        {
          ModelInfoSetTrans((cModel *)pEvent, 2u, 0);
          ModelInfoSetTrans((cModel *)pEvent, 6u, 0);
        }
      }
      if ( event->NowCut_A0 >= 5 )
      {
        pEvent = (Event *)LODWORD(event->NowFrame_98);
        if ( *(float *)&pEvent >= 14.0 && !dword_E7DAF8 )
        {
          j_j_FadeSet(1, 5u, 0);
          dword_E7DAF8 = 1;
        }
        if ( event->NowCut_A0 >= 5 )
        {
          pEvent = (Event *)LODWORD(event->NowFrame_98);
          if ( *(float *)&pEvent >= 19.0 )
          {
            Event::CancelSet(event);
            dword_E7DAF4 = 2;
          }
        }
      }
      break;
    case 2:
      R343SmdAllOn_mb();
      flag = dword_E7DAF4 == 2;
      goto LABEL_35;
    case 3:
      if ( dword_E7DAF4 )
      {
        flag = dword_E7DAF4 == 2;
LABEL_35:
        if ( flag )
          dword_E7DAF4 = 0;
      }
      else
      {
        dword_E7DAF4 = 1;
      }
      break;
    default:
      return;
  }
}

//======================================================================
// Evt_R317S01_Func_R343
// FO: 0x005CD3B0 | RVA: 0x005CDFB0 | VA: 0x009CDFB0 | address: VERIFIED
// 1.1.0 FO: 0x005CE7D0 | RVA: 0x005CF3D0 | VA: 0x009CF3D0 | code: same
// address taken by: R343Init
//======================================================================
void Evt_R317S01_Func_R343(Event *pEvent)
{
  Event *event;
  bool flag;

  event = pEvent;
  switch ( pEvent->FuncType_F0 )
  {
    case 0:
      EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
      EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
      pG->Flags_ROOM_0_174[0] |= 0x8000000u;
      if ( (Rnd() & 0x80u) == 0 )
        pG->Flags_ROOM_0_174[0] &= ~0x20000u;
      else
        pG->Flags_ROOM_0_174[0] |= 0x20000u;
      break;
    case 1:
      if ( pEvent->NowCut_A0 )
        goto LABEL_15;
      pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pEvent, 0) )
      {
        if ( Event::GetMod(event, (uint32_t *)&pEvent, "pl0000", 0, 0) )
          ModelInfoSetTrans((cModel *)pEvent, 6u, 0);
        if ( Event::GetMod(event, (uint32_t *)&pEvent, "em3900", 0, 0) )
          ModelInfoSetTrans((cModel *)pEvent, 7u, 0);
      }
      pEvent = (Event *)LODWORD(event->NowFrame_98);
      if ( *(float *)&pEvent >= 2.0 && dword_E7DAFC == 4 )
      {
        FadeSet_0(1, 2u, 0);
        dword_E7DAFC = 5;
      }
      if ( event->NowCut_A0 )
      {
LABEL_15:
        pEvent = (Event *)LODWORD(event->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pEvent, 0) )
        {
          R343SmdAllOn_mb();
          SmdSetTrans(0xA, 0);
          SmdSetTrans(0x28, 0);
          SmdSetTrans(0x29, 0);
          SmdSetTrans(0x2F, 0);
        }
      }
      else
      {
        pEvent = (Event *)LODWORD(event->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pEvent, 0) )
        {
          R343SmdAllOn_mb();
          SmdSetTrans(0xA, 0);
          SmdSetTrans(0x28, 0);
          SmdSetTrans(0x29, 0);
          SmdSetTrans(0x2F, 0);
          SmdSetTrans(0x26, 0);
          SmdSetTrans(0x27, 0);
        }
      }
      if ( event->NowCut_A0 >= 6 )
      {
        pEvent = (Event *)LODWORD(event->NowFrame_98);
        if ( *(float *)&pEvent >= 21.0 && dword_E7DAF8 == 4 )
        {
          j_j_FadeSet(1, 2u, 0);
          dword_E7DAF8 = 5;
        }
        if ( event->NowCut_A0 >= 6 )
        {
          pEvent = (Event *)LODWORD(event->NowFrame_98);
          if ( *(float *)&pEvent >= 26.0 )
          {
            Event::CancelSet(event);
            dword_E7DAF4 = 2;
          }
        }
      }
      break;
    case 2:
      R343SmdAllOn_mb();
      flag = dword_E7DAF4 == 2;
      goto LABEL_30;
    case 3:
      if ( dword_E7DAF4 )
      {
        flag = dword_E7DAF4 == 2;
LABEL_30:
        if ( flag )
          dword_E7DAF4 = 0;
      }
      else
      {
        dword_E7DAF4 = 1;
      }
      break;
    default:
      return;
  }
}

//======================================================================
// Evt_R317S02_Func_R343
// FO: 0x005CD700 | RVA: 0x005CE300 | VA: 0x009CE300 | address: VERIFIED
// 1.1.0 FO: 0x005CEB20 | RVA: 0x005CF720 | VA: 0x009CF720 | code: same
// address taken by: R343Init
//======================================================================
void Evt_R317S02_Func_R343(Event *pEvent)
{
  Event *event;

  event = pEvent;
  switch ( pEvent->FuncType_F0 )
  {
    case 0:
      EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
      EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
      break;
    case 1:
      if ( !pEvent->NowCut_A0 )
      {
        pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pEvent, 0) )
        {
          if ( Event::GetMod(event, (uint32_t *)&pEvent, "pl0000", 0, 0) )
            ModelInfoSetTrans((cModel *)pEvent, 6u, 0);
          if ( Event::GetMod(event, (uint32_t *)&pEvent, "evmd200", 0, 0) )
          {
            pEvent[1].Name_18[7] = 1;
            LOBYTE(pEvent[1].MaxCut_A4) = 1;
          }
          if ( Event::GetMod(event, (uint32_t *)&pEvent, "em3900", 0, 0) )
            ModelInfoSetTrans((cModel *)pEvent, 7u, 0);
        }
      }
      if ( event->NowCut_A0 == 1 )
      {
        pEvent = (Event *)LODWORD(event->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pEvent, 0) )
          SmdSetTrans(0x2F, 0);
      }
      else
      {
        pEvent = (Event *)LODWORD(event->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pEvent, 0) )
          SmdSetTrans(0x2F, 1);
      }
      break;
    case 2:
      R343SmdAllOn_mb();
      break;
    case 3:
      if ( dword_E7DAF4 )
      {
        if ( dword_E7DAF4 == 2 )
          dword_E7DAF4 = 0;
      }
      else
      {
        dword_E7DAF4 = 1;
      }
      break;
    default:
      return;
  }
}

//======================================================================
// Evt_R317S03_Func_R343
// FO: 0x005CD8E0 | RVA: 0x005CE4E0 | VA: 0x009CE4E0 | address: VERIFIED
// 1.1.0 FO: 0x005CED00 | RVA: 0x005CF900 | VA: 0x009CF900 | code: same
// address taken by: R343Init
//======================================================================
void Evt_R317S03_Func_R343(Event *pEvent)
{
  Event *event;
  int NowCut;
  bool flag;
  uint32_t pAddr;

  event = pEvent;
  switch ( pEvent->FuncType_F0 )
  {
    case 0:
      EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
      EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
      pG->Flags_ROOM_0_174[0] |= 0x4000000u;
      if ( (Rnd() & 0x80u) == 0 )
        pG->Flags_ROOM_0_174[0] &= ~0x10000u;
      else
        pG->Flags_ROOM_0_174[0] |= 0x10000u;
      return;
    case 1:
      if ( !pEvent->NowCut_A0 )
      {
        pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pEvent, 0) )
        {
          if ( Event::GetMod(event, (uint32_t *)&pEvent, "pl0000", 0, 0) )
            ModelInfoSetTrans((cModel *)pEvent, 6u, 0);
          if ( Event::GetMod(event, (uint32_t *)&pEvent, "em3900", 0, 0) )
            ModelInfoSetTrans((cModel *)pEvent, 7u, 0);
        }
        pEvent = (Event *)LODWORD(event->NowFrame_98);
        if ( *(float *)&pEvent >= 2.0 && dword_E7DAFC == 5 )
        {
          FadeSet_0(1, 2u, 0);
          dword_E7DAFC = 6;
        }
      }
      NowCut = event->NowCut_A0;
      if ( NowCut == 1 )
      {
        pEvent = (Event *)LODWORD(event->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pEvent, 0) )
        {
          R343SmdAllOn_mb();
          SmdSetTrans(0xA, 0);
          SmdSetTrans(0x27, 0);
          SmdSetTrans(0x28, 0);
          SmdSetTrans(0x29, 0);
          SmdSetTrans(0x2F, 0);
          SmdSetTrans(0x35, 0);
        }
      }
      else if ( (uint32_t)(NowCut - 0x13) > 2 )
      {
        pEvent = (Event *)LODWORD(event->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pEvent, 0) )
        {
          R343SmdAllOn_mb();
          SmdSetTrans(0xA, 0);
          SmdSetTrans(0x27, 0);
          SmdSetTrans(0x28, 0);
          SmdSetTrans(0x29, 0);
          SmdSetTrans(0x2F, 0);
        }
      }
      else
      {
        pEvent = (Event *)LODWORD(event->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pEvent, 0) )
        {
          R343SmdAllOn_mb();
          SmdSetTrans(0xA, 0);
          SmdSetTrans(0x27, 0);
          SmdSetTrans(0x28, 0);
          SmdSetTrans(0x29, 0);
        }
      }
      if ( event->NowCut_A0 == 4 )
        SmdSetTrans(0x25, 0);
      cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      if ( event->NowCut_A0 < 0x11 )
      {
        if ( Event::GetMod(event, &pAddr, "em3900", 0, 0) )
          ModelInfoSetTrans((cModel *)pAddr, 0, 1);
      }
      else if ( Event::GetMod(event, &pAddr, "em3900", 0, 0) )
      {
        ModelInfoSetTrans((cModel *)pAddr, 0, 0);
      }
      switch ( event->NowCut_A0 )
      {
        case 0xD:
          goto LABEL_32;
        case 0xE:
          pEvent = (Event *)LODWORD(event->NowFrame_98);
          if ( FixedFrame::operator==((float *)&pEvent, 0) )
            SmdSetTrans(0x2E, 0);
          break;
        case 0xF:
LABEL_32:
          pEvent = (Event *)LODWORD(event->NowFrame_98);
          if ( FixedFrame::operator==((float *)&pEvent, 0) )
            SmdSetTrans(0x2E, 1);
          break;
      }
      if ( event->NowCut_A0 >= 0x15 )
      {
        pEvent = (Event *)LODWORD(event->NowFrame_98);
        if ( *(float *)&pEvent >= 2.0 && dword_E7DAF8 == 5 )
        {
          j_j_FadeSet(1, 5u, 0);
          dword_E7DAF8 = 6;
        }
        if ( event->NowCut_A0 >= 0x15 )
        {
          pEvent = (Event *)LODWORD(event->NowFrame_98);
          if ( *(float *)&pEvent >= 7.0 )
          {
            Event::CancelSet(event);
            dword_E7DAF4 = 2;
          }
        }
      }
      return;
    case 2:
      R343SmdAllOn_mb();
      flag = dword_E7DAF4 == 2;
      goto LABEL_47;
    case 3:
      if ( dword_E7DAF4 )
      {
        flag = dword_E7DAF4 == 2;
LABEL_47:
        if ( flag )
          dword_E7DAF4 = 0;
      }
      else
      {
        dword_E7DAF4 = 1;
      }
      return;
    default:
      return;
  }
}

//======================================================================
// Evt_R317S04_Func_R343
// FO: 0x005CDDC0 | RVA: 0x005CE9C0 | VA: 0x009CE9C0 | address: VERIFIED
// 1.1.0 FO: 0x005CF1E0 | RVA: 0x005CFDE0 | VA: 0x009CFDE0 | code: same
// address taken by: R343Init
//======================================================================
void Evt_R317S04_Func_R343(Event *pEvent)
{
  Event *event;

  event = pEvent;
  switch ( pEvent->FuncType_F0 )
  {
    case 0:
      EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
      EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
      break;
    case 1:
      if ( !pEvent->NowCut_A0 )
      {
        pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pEvent, 0) )
        {
          if ( Event::GetMod(event, (uint32_t *)&pEvent, "pl0000", 0, 0) )
            ModelInfoSetTrans((cModel *)pEvent, 6u, 0);
          if ( Event::GetMod(event, (uint32_t *)&pEvent, "em3900", 0, 0) )
            ModelInfoSetTrans((cModel *)pEvent, 7u, 0);
        }
      }
      break;
    case 2:
      R343SmdAllOn_mb();
      break;
    case 3:
      if ( dword_E7DAF4 )
      {
        if ( dword_E7DAF4 == 2 )
          dword_E7DAF4 = 0;
      }
      else
      {
        dword_E7DAF4 = 1;
      }
      break;
    default:
      return;
  }
}

//======================================================================
// Evt_R317S05_Func_R343
// FO: 0x005CDF10 | RVA: 0x005CEB10 | VA: 0x009CEB10 | address: VERIFIED
// 1.1.0 FO: 0x005CF330 | RVA: 0x005CFF30 | VA: 0x009CFF30 | code: same
// address taken by: R343Init
//======================================================================
void Evt_R317S05_Func_R343(Event *pEvent)
{
  Event *event;
  bool flag;
  uint32_t pAddr;

  event = pEvent;
  switch ( pEvent->FuncType_F0 )
  {
    case 0:
      EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
      EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
      break;
    case 1:
      if ( !pEvent->NowCut_A0 )
      {
        pAddr = LODWORD(pEvent->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pAddr, 0) && Event::GetMod(event, (uint32_t *)&pEvent, "em3900h", 0, 0) )
          ModelInfoSetTrans((cModel *)pEvent, 7u, 0);
        pAddr = LODWORD(event->NowFrame_98);
        if ( *(float *)&pAddr >= 2.0 && dword_E7DAFC == 7 )
        {
          FadeSet_0(1, 2u, 0);
          dword_E7DAFC = 8;
        }
      }
      pAddr = LODWORD(event->NowFrame_98);
      flag = FixedFrame::operator==((float *)&pAddr, 0);
      if ( event->NowCut_A0 > 9u )
      {
        if ( flag && Event::GetMod(event, &pAddr, "pl0000", 0, 0) )
          ModelInfoSetTrans((cModel *)pAddr, 6u, 1);
      }
      else if ( flag && Event::GetMod(event, &pAddr, "pl0000", 0, 0) )
      {
        ModelInfoSetTrans((cModel *)pAddr, 6u, 0);
      }
      switch ( event->NowCut_A0 )
      {
        case 0:
          pAddr = LODWORD(event->NowFrame_98);
          if ( FixedFrame::operator==((float *)&pAddr, 0) )
          {
            R343SmdAllOn_mb();
            SmdSetTrans(0xA, 0);
            SmdSetTrans(0x28, 0);
            SmdSetTrans(0x29, 0);
            SmdSetTrans(0x35, 0);
          }
          break;
        case 1:
        case 2:
          pAddr = LODWORD(event->NowFrame_98);
          if ( FixedFrame::operator==((float *)&pAddr, 0) )
          {
            R343SmdAllOn_mb();
            SmdSetTrans(0xA, 0);
            SmdSetTrans(0x28, 0);
            SmdSetTrans(0x29, 0);
          }
          break;
        case 3:
          pAddr = LODWORD(event->NowFrame_98);
          if ( FixedFrame::operator==((float *)&pAddr, 0) )
          {
            R343SmdAllOn_mb();
            SmdSetTrans(0xA, 0);
            SmdSetTrans(0x28, 0);
            SmdSetTrans(0x29, 0);
            SmdSetTrans(0x27, 0);
          }
          break;
        case 6:
        case 7:
        case 8:
          pAddr = LODWORD(event->NowFrame_98);
          if ( FixedFrame::operator==((float *)&pAddr, 0) )
          {
            R343SmdAllOn_mb();
            SmdSetTrans(0xA, 0);
            SmdSetTrans(0x2F, 0);
            SmdSetTrans(0x30, 0);
          }
          break;
        default:
          pAddr = LODWORD(event->NowFrame_98);
          if ( FixedFrame::operator==((float *)&pAddr, 0) )
            R343SmdAllOn_mb();
          break;
      }
      if ( event->NowCut_A0 == 0xF )
        SmdSetTrans(0x24, 0);
      if ( !event->NowCut_A0 )
      {
        pAddr = LODWORD(event->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pAddr, 0) )
        {
          if ( Event::GetMod(event, (uint32_t *)&pEvent, "evm7800", 0, 0) )
            pEvent->be_flag_4 |= 0x10u;
        }
      }
      break;
    case 2:
      R343SmdAllOn_mb();
      break;
    case 3:
      if ( dword_E7DAF4 )
      {
        if ( dword_E7DAF4 == 2 )
          dword_E7DAF4 = 0;
      }
      else
      {
        dword_E7DAF4 = 1;
      }
      break;
    default:
      return;
  }
}

//======================================================================
// Evt_R317S06_Func_R343
// FO: 0x005CE330 | RVA: 0x005CEF30 | VA: 0x009CEF30 | address: VERIFIED
// 1.1.0 FO: 0x005CF750 | RVA: 0x005D0350 | VA: 0x009D0350 | code: same
// address taken by: R343Init
//======================================================================
void Evt_R317S06_Func_R343(Event *pEvent)
{
  Event *event;

  event = pEvent;
  switch ( pEvent->FuncType_F0 )
  {
    case 0:
      EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
      EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
      break;
    case 1:
      if ( !pEvent->NowCut_A0 )
      {
        pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pEvent, 0) )
        {
          if ( Event::GetMod(event, (uint32_t *)&pEvent, "pl0000", 0, 0) )
            ModelInfoSetTrans((cModel *)pEvent, 6u, 0);
          if ( Event::GetMod(event, (uint32_t *)&pEvent, "em3900h", 0, 0) )
            ModelInfoSetTrans((cModel *)pEvent, 7u, 0);
        }
      }
      break;
    case 2:
      R343SmdAllOn_mb();
      break;
    case 3:
      if ( dword_E7DAF4 )
      {
        if ( dword_E7DAF4 == 2 )
          dword_E7DAF4 = 0;
      }
      else
      {
        dword_E7DAF4 = 1;
      }
      break;
    default:
      return;
  }
}

//======================================================================
// Evt_R317S07_Func_R343
// FO: 0x005CE480 | RVA: 0x005CF080 | VA: 0x009CF080 | address: VERIFIED
// 1.1.0 FO: 0x005CF8A0 | RVA: 0x005D04A0 | VA: 0x009D04A0 | code: same
// address taken by: R343Init
//======================================================================
void Evt_R317S07_Func_R343(Event *pEvent)
{
  Event *event;
  bool flag;

  event = pEvent;
  switch ( pEvent->FuncType_F0 )
  {
    case 0:
      EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
      EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
      pG->Flags_ROOM_0_174[0] |= 0x40000000u;
      if ( (Rnd() & 0x80u) == 0 )
        pG->Flags_ROOM_0_174[0] &= ~0x100000u;
      else
        pG->Flags_ROOM_0_174[0] |= 0x100000u;
      break;
    case 1:
      if ( !pEvent->NowCut_A0 )
      {
        pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pEvent, 0) )
        {
          if ( Event::GetMod(event, (uint32_t *)&pEvent, "pl0000", 0, 0) )
            ModelInfoSetTrans((cModel *)pEvent, 6u, 0);
          if ( Event::GetMod(event, (uint32_t *)&pEvent, "em3900", 0, 0) )
            ModelInfoSetTrans((cModel *)pEvent, 7u, 0);
        }
        pEvent = (Event *)LODWORD(event->NowFrame_98);
        if ( *(float *)&pEvent >= 2.0 && dword_E7DAFC == 1 )
        {
          FadeSet_0(1, 2u, 0);
          dword_E7DAFC = 2;
        }
      }
      switch ( event->NowCut_A0 )
      {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
          pEvent = (Event *)LODWORD(event->NowFrame_98);
          goto LABEL_19;
        case 5:
          pEvent = (Event *)LODWORD(event->NowFrame_98);
          if ( FixedFrame::operator==((float *)&pEvent, 0) )
          {
            R343SmdAllOn_mb();
            SmdSetTrans(0xA, 0);
            SmdSetTrans(0x26, 0);
            SmdSetTrans(0x28, 0);
            SmdSetTrans(0x29, 0);
          }
          break;
        case 6:
        case 7:
        case 8:
          pEvent = (Event *)LODWORD(event->NowFrame_98);
LABEL_19:
          if ( FixedFrame::operator==((float *)&pEvent, 0) )
          {
            R343SmdAllOn_mb();
            SmdSetTrans(0xA, 0);
            SmdSetTrans(0x29, 0);
            SmdSetTrans(0x2F, 0);
          }
          break;
        default:
          break;
      }
      if ( event->NowCut_A0 >= 8 )
      {
        pEvent = (Event *)LODWORD(event->NowFrame_98);
        if ( *(float *)&pEvent >= 2.0 && dword_E7DAF8 == 1 )
        {
          dword_E7DAF8 = 2;
          j_j_FadeSet(1, 5u, 0);
        }
        if ( event->NowCut_A0 >= 8 )
        {
          pEvent = (Event *)LODWORD(event->NowFrame_98);
          if ( *(float *)&pEvent >= 7.0 )
          {
            Event::CancelSet(event);
            dword_E7DAF4 = 2;
          }
        }
      }
      break;
    case 2:
      R343SmdAllOn_mb();
      flag = dword_E7DAF4 == 2;
      goto LABEL_32;
    case 3:
      if ( dword_E7DAF4 )
      {
        flag = dword_E7DAF4 == 2;
LABEL_32:
        if ( flag )
          dword_E7DAF4 = 0;
      }
      else
      {
        dword_E7DAF4 = 1;
      }
      break;
    default:
      return;
  }
}

//======================================================================
// Evt_R317S08_Func_R343
// FO: 0x005CE7E0 | RVA: 0x005CF3E0 | VA: 0x009CF3E0 | address: VERIFIED
// 1.1.0 FO: 0x005CFC00 | RVA: 0x005D0800 | VA: 0x009D0800 | code: same
// address taken by: R343Init
//======================================================================
void Evt_R317S08_Func_R343(Event *pEvent)
{
  Event *event;

  event = pEvent;
  switch ( pEvent->FuncType_F0 )
  {
    case 0:
      EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
      EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
      break;
    case 1:
      if ( !pEvent->NowCut_A0 )
      {
        pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pEvent, 0) )
        {
          if ( Event::GetMod(event, (uint32_t *)&pEvent, "pl0000", 0, 0) )
            ModelInfoSetTrans((cModel *)pEvent, 6u, 0);
          if ( Event::GetMod(event, (uint32_t *)&pEvent, "em3900", 0, 0) )
            ModelInfoSetTrans((cModel *)pEvent, 7u, 0);
        }
        if ( !event->NowCut_A0 )
        {
          pEvent = (Event *)LODWORD(event->NowFrame_98);
          if ( FixedFrame::operator==((float *)&pEvent, 0) )
          {
            if ( Event::GetMod(event, (uint32_t *)&pEvent, "evmd400", 0, 0) )
              pEvent[1].Name_18[7] = 1;
          }
        }
      }
      break;
    case 2:
      R343SmdAllOn_mb();
      break;
    case 3:
      if ( dword_E7DAF4 )
      {
        if ( dword_E7DAF4 == 2 )
          dword_E7DAF4 = 0;
      }
      else
      {
        dword_E7DAF4 = 1;
      }
      break;
    default:
      return;
  }
}

//======================================================================
// Evt_R317S09_Func_R343
// FO: 0x005CE980 | RVA: 0x005CF580 | VA: 0x009CF580 | address: VERIFIED
// 1.1.0 FO: 0x005CFDA0 | RVA: 0x005D09A0 | VA: 0x009D09A0 | code: same
// address taken by: R343Init
//======================================================================
void Evt_R317S09_Func_R343(Event *pEvent)
{
  Event *event;
  bool flag;

  event = pEvent;
  switch ( pEvent->FuncType_F0 )
  {
    case 0:
      EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
      EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
      pG->Flags_ROOM_0_174[0] |= 0x20000000u;
      if ( (Rnd() & 0x80u) == 0 )
        pG->Flags_ROOM_0_174[0] &= ~0x80000u;
      else
        pG->Flags_ROOM_0_174[0] |= 0x80000u;
      break;
    case 1:
      if ( !pEvent->NowCut_A0 )
      {
        pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pEvent, 0) )
        {
          if ( Event::GetMod(event, (uint32_t *)&pEvent, "pl0000", 0, 0) )
            ModelInfoSetTrans((cModel *)pEvent, 6u, 0);
          if ( Event::GetMod(event, (uint32_t *)&pEvent, "em3900", 0, 0) )
            ModelInfoSetTrans((cModel *)pEvent, 7u, 0);
        }
        pEvent = (Event *)LODWORD(event->NowFrame_98);
        if ( *(float *)&pEvent >= 2.0 && dword_E7DAFC == 2 )
        {
          FadeSet_0(1, 2u, 0);
          dword_E7DAFC = 3;
        }
      }
      if ( event->NowCut_A0 > 2u )
      {
        pEvent = (Event *)LODWORD(event->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pEvent, 0) )
        {
          R343SmdAllOn_mb();
          SmdSetTrans(0xA, 0);
          SmdSetTrans(0x28, 0);
          SmdSetTrans(0x29, 0);
        }
      }
      else
      {
        pEvent = (Event *)LODWORD(event->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pEvent, 0) )
        {
          R343SmdAllOn_mb();
          SmdSetTrans(0x2F, 0);
        }
      }
      if ( event->NowCut_A0 == 3 )
        SmdSetTrans(0x21, 0);
      if ( event->NowCut_A0 >= 9 )
      {
        pEvent = (Event *)LODWORD(event->NowFrame_98);
        if ( *(float *)&pEvent >= 10.0 && dword_E7DAF8 == 2 )
        {
          j_j_FadeSet(1, 5u, 0);
          dword_E7DAF8 = 3;
        }
        if ( event->NowCut_A0 >= 9 )
        {
          pEvent = (Event *)LODWORD(event->NowFrame_98);
          if ( *(float *)&pEvent >= 15.0 )
          {
            Event::CancelSet(event);
            dword_E7DAF4 = 2;
          }
        }
      }
      break;
    case 2:
      R343SmdAllOn_mb();
      flag = dword_E7DAF4 == 2;
      goto LABEL_32;
    case 3:
      if ( dword_E7DAF4 )
      {
        flag = dword_E7DAF4 == 2;
LABEL_32:
        if ( flag )
          dword_E7DAF4 = 0;
      }
      else
      {
        dword_E7DAF4 = 1;
      }
      break;
    default:
      return;
  }
}

//======================================================================
// Evt_R317S10_Func_R343
// FO: 0x005CECA0 | RVA: 0x005CF8A0 | VA: 0x009CF8A0 | address: VERIFIED
// 1.1.0 FO: 0x005D00C0 | RVA: 0x005D0CC0 | VA: 0x009D0CC0 | code: same
// address taken by: R343Init
//======================================================================
void Evt_R317S10_Func_R343(Event *pEvent)
{
  Event *event;

  event = pEvent;
  switch ( pEvent->FuncType_F0 )
  {
    case 0:
      EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
      EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
      break;
    case 1:
      if ( !pEvent->NowCut_A0 )
      {
        pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pEvent, 0) && Event::GetMod(event, (uint32_t *)&pEvent, "pl0000", 0, 0) )
          ModelInfoSetTrans((cModel *)pEvent, 6u, 0);
        if ( !event->NowCut_A0 )
        {
          pEvent = (Event *)LODWORD(event->NowFrame_98);
          if ( FixedFrame::operator==((float *)&pEvent, 0) )
          {
            if ( Event::GetMod(event, (uint32_t *)&pEvent, "evmd400", 0, 0) )
              pEvent[1].Name_18[7] = 1;
          }
        }
      }
      break;
    case 2:
      R343SmdAllOn_mb();
      break;
    case 3:
      if ( dword_E7DAF4 )
      {
        if ( dword_E7DAF4 == 2 )
          dword_E7DAF4 = 0;
      }
      else
      {
        dword_E7DAF4 = 1;
      }
      break;
    default:
      return;
  }
}

//======================================================================
// Evt_R317S11_Func_R343
// FO: 0x005CEE10 | RVA: 0x005CFA10 | VA: 0x009CFA10 | address: VERIFIED
// 1.1.0 FO: 0x005D0230 | RVA: 0x005D0E30 | VA: 0x009D0E30 | code: same
// address taken by: R343Init
//======================================================================
void Evt_R317S11_Func_R343(Event *pEvent)
{
  Event *event;
  bool flag;

  event = pEvent;
  switch ( pEvent->FuncType_F0 )
  {
    case 0:
      EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
      EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
      pG->Flags_ROOM_0_174[0] |= 0x10000000u;
      if ( (Rnd() & 0x80u) == 0 )
        pG->Flags_ROOM_0_174[0] &= ~0x40000u;
      else
        pG->Flags_ROOM_0_174[0] |= 0x40000u;
      break;
    case 1:
      if ( !pEvent->NowCut_A0 )
      {
        pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pEvent, 0) )
        {
          if ( Event::GetMod(event, (uint32_t *)&pEvent, "pl0000", 0, 0) )
            ModelInfoSetTrans((cModel *)pEvent, 6u, 0);
          if ( Event::GetMod(event, (uint32_t *)&pEvent, "em3900", 0, 0) )
            ModelInfoSetTrans((cModel *)pEvent, 7u, 0);
        }
        pEvent = (Event *)LODWORD(event->NowFrame_98);
        if ( *(float *)&pEvent >= 2.0 && dword_E7DAFC == 3 )
        {
          FadeSet_0(1, 2u, 0);
          dword_E7DAFC = 4;
        }
        if ( !event->NowCut_A0 )
        {
          pEvent = (Event *)LODWORD(event->NowFrame_98);
          if ( FixedFrame::operator==((float *)&pEvent, 0) )
          {
            R343SmdAllOn_mb();
            SmdSetTrans(0xA, 0);
            SmdSetTrans(0x28, 0);
            SmdSetTrans(0x29, 0);
          }
        }
      }
      if ( event->NowCut_A0 >= 2 )
      {
        pEvent = (Event *)LODWORD(event->NowFrame_98);
        if ( *(float *)&pEvent >= 88.0 && dword_E7DAF8 == 3 )
        {
          j_j_FadeSet(1, 5u, 0);
          dword_E7DAF8 = 4;
        }
        if ( event->NowCut_A0 >= 2 )
        {
          pEvent = (Event *)LODWORD(event->NowFrame_98);
          if ( *(float *)&pEvent >= 93.0 )
          {
            Event::CancelSet(event);
            dword_E7DAF4 = 2;
          }
        }
      }
      break;
    case 2:
      R343SmdAllOn_mb();
      flag = dword_E7DAF4 == 2;
      goto LABEL_28;
    case 3:
      if ( dword_E7DAF4 )
      {
        flag = dword_E7DAF4 == 2;
LABEL_28:
        if ( flag )
          dword_E7DAF4 = 0;
      }
      else
      {
        dword_E7DAF4 = 1;
      }
      break;
    default:
      return;
  }
}

//======================================================================
// Evt_R317S12_Func_R343
// FO: 0x005CF0E0 | RVA: 0x005CFCE0 | VA: 0x009CFCE0 | address: VERIFIED
// 1.1.0 FO: 0x005D0500 | RVA: 0x005D1100 | VA: 0x009D1100 | code: same
// address taken by: R343Init
//======================================================================
void Evt_R317S12_Func_R343(Event *pEvent)
{
  Event *event;

  event = pEvent;
  switch ( pEvent->FuncType_F0 )
  {
    case 0:
      EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
      EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
      break;
    case 1:
      if ( !pEvent->NowCut_A0 )
      {
        pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pEvent, 0) && Event::GetMod(event, (uint32_t *)&pEvent, "pl0000", 0, 0) )
          ModelInfoSetTrans((cModel *)pEvent, 6u, 0);
        if ( !event->NowCut_A0 )
        {
          pEvent = (Event *)LODWORD(event->NowFrame_98);
          if ( FixedFrame::operator==((float *)&pEvent, 0) )
          {
            if ( Event::GetMod(event, (uint32_t *)&pEvent, "evmd400", 0, 0) )
              pEvent[1].Name_18[7] = 1;
          }
        }
      }
      break;
    case 2:
      R343SmdAllOn_mb();
      break;
    case 3:
      if ( dword_E7DAF4 )
      {
        if ( dword_E7DAF4 == 2 )
          dword_E7DAF4 = 0;
      }
      else
      {
        dword_E7DAF4 = 1;
      }
      break;
    default:
      return;
  }
}

//======================================================================
// Evt_R317S13_Func_R343
// FO: 0x005CF250 | RVA: 0x005CFE50 | VA: 0x009CFE50 | address: VERIFIED
// 1.1.0 FO: 0x005D0670 | RVA: 0x005D1270 | VA: 0x009D1270 | code: same
// address taken by: R343Init
//======================================================================
void Evt_R317S13_Func_R343(Event *pEvent)
{
  Event *event;
  int NowCut;

  event = pEvent;
  switch ( pEvent->FuncType_F0 )
  {
    case 0:
      EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
      EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
      pG->Flags_ROOM_0_174[0] |= 0x2000000u;
      g_R343_work->qteCounter_0 = 0;
      if ( (Rnd() & 0x80u) == 0 )
        pG->Flags_ROOM_0_174[0] &= ~0x8000u;
      else
        pG->Flags_ROOM_0_174[0] |= 0x8000u;
      break;
    case 1:
      if ( !pEvent->NowCut_A0 )
      {
        pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pEvent, 0) )
        {
          if ( Event::GetMod(event, (uint32_t *)&pEvent, "pl0000", 0, 0) )
            ModelInfoSetTrans((cModel *)pEvent, 6u, 0);
          if ( Event::GetMod(event, (uint32_t *)&pEvent, "em3900h", 0, 0) )
            ModelInfoSetTrans((cModel *)pEvent, 7u, 0);
        }
        pEvent = (Event *)LODWORD(event->NowFrame_98);
        if ( *(float *)&pEvent >= 2.0 && dword_E7DAFC == 6 )
        {
          FadeSet_0(1, 2u, 0);
          dword_E7DAFC = 7;
        }
      }
      if ( (uint32_t)(event->NowCut_A0 - 1) > 3 )
      {
        pEvent = (Event *)LODWORD(event->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pEvent, 0) )
        {
          R343SmdAllOn_mb();
          SmdSetTrans(0xA, 0);
          SmdSetTrans(0x27, 0);
          SmdSetTrans(0x28, 0);
          SmdSetTrans(0x29, 0);
        }
      }
      else
      {
        pEvent = (Event *)LODWORD(event->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pEvent, 0) )
        {
          R343SmdAllOn_mb();
          SmdSetTrans(0xA, 0);
          SmdSetTrans(0x27, 0);
          SmdSetTrans(0x28, 0);
          SmdSetTrans(0x29, 0);
          SmdSetTrans(0x2F, 0);
          SmdSetTrans(0x30, 0);
        }
      }
      if ( event->NowCut_A0 == 0xA )
      {
        pEvent = (Event *)LODWORD(event->NowFrame_98);
        if ( *(float *)&pEvent >= 98.0 && dword_E7DAF8 == 6 )
        {
          j_j_FadeSet(1, 5u, 0);
          dword_E7DAF8 = 7;
        }
      }
      NowCut = event->NowCut_A0;
      if ( NowCut == 9 && (pEvent = (Event *)LODWORD(event->NowFrame_98), *(float *)&pEvent >= 15.0)
        || NowCut == 0xA && (pEvent = (Event *)LODWORD(event->NowFrame_98), *(float *)&pEvent >= 0.0) )
      {
        pG->Flags_ROOM_0_174[0] &= ~0x2000000u;
        dword_E7DAF4 = 2;
      }
      break;
    case 2:
      R343SmdAllOn_mb();
      SmdSetTrans(0x2E, 1);
      goto LABEL_29;
    case 3:
LABEL_29:
      if ( dword_E7DAF4 )
      {
        if ( dword_E7DAF4 == 2 )
          dword_E7DAF4 = 0;
      }
      else
      {
        dword_E7DAF4 = 1;
      }
      break;
    default:
      return;
  }
}

//======================================================================
// Evt_R317S14_Func_R343
// FO: 0x005CF5D0 | RVA: 0x005D01D0 | VA: 0x009D01D0 | address: VERIFIED
// 1.1.0 FO: 0x005D09F0 | RVA: 0x005D15F0 | VA: 0x009D15F0 | code: same
// address taken by: R343Init
//======================================================================
void Evt_R317S14_Func_R343(Event *pEvent)
{
  Event *event;

  event = pEvent;
  switch ( pEvent->FuncType_F0 )
  {
    case 0:
      EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
      EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
      break;
    case 1:
      if ( !pEvent->NowCut_A0 )
      {
        pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pEvent, 0) && Event::GetMod(event, (uint32_t *)&pEvent, "pl0000", 0, 0) )
          ModelInfoSetTrans((cModel *)pEvent, 6u, 0);
        if ( !event->NowCut_A0 )
        {
          pEvent = (Event *)LODWORD(event->NowFrame_98);
          if ( FixedFrame::operator==((float *)&pEvent, 0) )
          {
            if ( Event::GetMod(event, (uint32_t *)&pEvent, "evmd400", 0, 0) )
              pEvent[1].Name_18[7] = 1;
          }
        }
      }
      break;
    case 2:
      R343SmdAllOn_mb();
      break;
    case 3:
      if ( dword_E7DAF4 )
      {
        if ( dword_E7DAF4 == 2 )
          dword_E7DAF4 = 0;
      }
      else
      {
        dword_E7DAF4 = 1;
      }
      break;
    default:
      return;
  }
}

//======================================================================
// R343_SceElevator2Main
// FO: 0x005CF740 | RVA: 0x005D0340 | VA: 0x009D0340 | address: VERIFIED
// 1.1.0 FO: 0x005D0B60 | RVA: 0x005D1760 | VA: 0x009D1760 | code: same
// address taken by: R343Init
//======================================================================
void R343_SceElevator2Main(int *param)
{
  cModel *ObjPtr;
  cObjScr *scrObj;
  cObjScr *scrObj2;
  ROOM_SAVE_DATA *RoomSavePtr;
  ROOM_SAVE_DATA *roomSave;
  uint16_t call_no;
  int v7;
  double v8;
  double v9;
  double v10;
  float *p_x;
  double v12;
  double v13;
  uint32_t pNext;
  bool flag;
  double v16;
  uint16_t call_no2;
  double v18;
  double v19;
  double v20;
  double v21;
  BOOL v22;
  uint32_t pNext2;
  uint16_t call_no3;
  cPlayer *player;
  float calcStopDistRet;
  cObjScr *scrObj3;
  cPlayer *player2;
  float pos_y;
  float v30;
  cObjScr *scrObj4;
  int v32;
  cPlayer *s_col;
  char v34;
  float v35;
  float v36;
  int v37;
  float v38;
  float v39;
  float v40;
  float v41;
  float v42;
  float v43;
  float v44;
  Vec newPos;
  Vec vec2;

  player2 = pPL;
  ObjPtr = SmdGetObjPtr(param[1]);
  scrObj = SmdGetObjPtr(param[2]);
  scrObj4 = scrObj;
  scrObj2 = SmdGetObjPtr(param[3]);
  scrObj3 = scrObj2;
  if ( !ObjPtr || !scrObj || !scrObj2 )
    return;
  v34 = 0;
  if ( *param == 3 )
  {
    calcStopDistRet = CalcStopDist(flt_82ECC0, flt_82ECD4);
    v41 = flt_82ECD8 + calcStopDistRet;
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x10000000u;
  }
  else
  {
    calcStopDistRet = CalcStopDist(flt_82ECC0, flt_82ECCC);
    v41 = flt_E7DB04 + calcStopDistRet;
    roomSave = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    roomSave->save_flg_4[0] &= ~0x10000000u;
  }
  ObjPtr[1].pNext_8 = 0;
  scrObj->pModelInfo_15C->texanm_info_E8.flg_0 |= 1u;
  scrObj3->pModelInfo_15C->texanm_info_E8.flg_0 |= 1u;
  SceEventStart(0);
  SceSetEventCancel(1, R343_SceElevator2End_mb, param, 0xFFFFFFFF, 1);
  ObjPtr->setNoSuspend(ObjPtr, 1);
  cModel::setPos(ObjPtr, (Vec *)(param + 4));
  pPL->setNoSuspend(pPL, 1);
  pPL->beginEvent(pPL, 0);
  cModel::setPos(pPL, (Vec *)(param + 0xA));
  cModel::setAng(pPL, (Vec *)(param + 0x10));
  pPL->be_flag_4 &= ~0x10u;
  if ( param[0x13] != 0xFFFFFFFF )
    CameraControl::CutCall(&CamCtrl, *((uint8_t *)param + 0x4C));
  call_no = *((uint16_t *)param + 0x2A);
  flt_E7DB00 = 0.0;
  v35 = 0.0;
  if ( call_no != 0xFFFF )
    ObjPtr[1].pNext_8 = (cUnit *)SndCall(6u, call_no, &ObjPtr->pos_94, 0, 0, 0);
  v37 = 0xA;
  do
  {
    cModel::setPos(ObjPtr, (Vec *)(param + 4));
    cModel::setPos(pPL, (Vec *)(param + 0xA));
    newPos.x = ObjPtr->pos_94.x;
    newPos.y = fRand1_1() * 10.0 + ObjPtr->pos_94.y;
    newPos.z = ObjPtr->pos_94.z;
    cModel::setPos(ObjPtr, &newPos);
    s_col = pPL;
    vec2.x = pPL->pos_94.x;
    vec2.y = fRand1_1() * 10.0 + pPL->pos_94.y;
    vec2.z = pPL->pos_94.z;
    cModel::setPos(s_col, &vec2);
    SceSleep(1u);
    --v37;
  }
  while ( v37 );
  cModel::setPos(ObjPtr, (Vec *)(param + 4));
  cModel::setPos(pPL, (Vec *)(param + 0xA));
  while ( 1 )
  {
    v7 = *param;
    v8 = flt_E7DB00;
    if ( *param == 3 )
      v9 = v8 + flt_82ECCC;
    else
      v9 = v8 + flt_82ECD4;
    flt_E7DB00 = v9;
    v10 = flt_E7DB00;
    if ( flt_82ECC0 < (double)flt_E7DB00 )
    {
      flt_E7DB00 = flt_82ECC0;
      v10 = flt_82ECC0;
    }
    if ( v7 != 3 )
      v10 = -v10;
    v38 = v10;
    p_x = &ObjPtr->pos_94.x;
    vec2.x = ObjPtr->pos_94.x;
    vec2.y = ObjPtr->pos_94.y + v38;
    vec2.z = ObjPtr->pos_94.z;
    cModel::setPos(ObjPtr, &vec2);
    newPos.x = pPL->pos_94.x;
    newPos.y = pPL->pos_94.y + v38;
    newPos.z = pPL->pos_94.z;
    cModel::setPos(pPL, &newPos);
    v35 = v35 + 0.001000000047497451;
    if ( v35 <= 0.079999998 )
    {
      v12 = v35;
    }
    else
    {
      v35 = 0.079999998;
      v12 = 0.079999998f;
    }
    if ( *param != 3 )
      v12 = -v12;
    v39 = v12;
    scrObj4->pModelInfo_15C->texanm_info_E8.scr_spd_v_18 = v39;
    scrObj3->pModelInfo_15C->texanm_info_E8.scr_spd_v_18 = -v39;
    if ( v34 )
      break;
    if ( *param == 3 )
      v13 = flt_82ECC8;
    else
      v13 = flt_82ECD0;
    v40 = v13;
    if ( v40 > (double)flt_E7DB00 )
    {
LABEL_33:
      SceSleep(1u);
    }
    else
    {
      FadeSet(FADE_NO_ROOM, 0, 0xFF000000, 0x1Eu, 0, 0);
      v34 = 1;
      SceSleep(1u);
    }
  }
  if ( (Fade[2].be_flg_18 & 1) != 0 )
    goto LABEL_33;
  pNext = (uint32_t)ObjPtr[1].pNext_8;
  if ( pNext )
    SndStop(pNext, 0);
  ObjPtr->setNoSuspend(ObjPtr, 1);
  cModel::setPos(ObjPtr, (Vec *)(param + 7));
  pPL->setNoSuspend(pPL, 1);
  pPL->beginEvent(pPL, 0);
  cModel::setPos(pPL, (Vec *)(param + 0xD));
  cModel::setAng(pPL, (Vec *)(param + 0x10));
  pPL->be_flag_4 &= ~0x10u;
  if ( param[0x14] != 0xFFFFFFFF )
    CameraControl::CutCall(&CamCtrl, *((uint8_t *)param + 0x50));
  flag = *param == 3;
  flt_E7DB00 = flt_82ECC0;
  v36 = 0.079999998;
  v16 = v41;
  if ( flag )
    v16 = -v16;
  v42 = v16;
  vec2.x = *p_x;
  vec2.y = ObjPtr->pos_94.y + v42;
  vec2.z = ObjPtr->pos_94.z;
  cModel::setPos(ObjPtr, &vec2);
  vec2.x = player2->pos_94.x;
  vec2.y = pPL->pos_94.y + v42;
  vec2.z = player2->pos_94.z;
  cModel::setPos(pPL, &vec2);
  FadeSet(FADE_NO_ROOM, 0xFF000000, 0, 0x1Eu, 0, 0x80000000);
  call_no2 = *((uint16_t *)param + 0x2B);
  if ( call_no2 != 0xFFFF )
    ObjPtr[1].pNext_8 = (cUnit *)SndCall(6u, call_no2, &ObjPtr->pos_94, 0, 0, 0);
  while ( 1 )
  {
    pos_y = *((float *)param + 8) - ObjPtr->pos_94.y;
    v30 = fabs(pos_y);
    if ( calcStopDistRet > (double)v30 )
    {
      v18 = flt_E7DB00;
      if ( *param == 3 )
        v19 = v18 - flt_82ECD4;
      else
        v19 = v18 - flt_82ECCC;
      flt_E7DB00 = v19;
      if ( flt_82ECC4 > (double)flt_E7DB00 )
        flt_E7DB00 = flt_82ECC4;
      v36 = v36 - 0.001000000047497451;
      if ( v36 < 0.001 )
        v36 = 0.001;
    }
    v20 = flt_E7DB00;
    if ( *param != 3 )
      v20 = -v20;
    v43 = v20;
    vec2.x = *p_x;
    vec2.y = ObjPtr->pos_94.y + v43;
    vec2.z = ObjPtr->pos_94.z;
    cModel::setPos(ObjPtr, &vec2);
    newPos.x = pPL->pos_94.x;
    newPos.y = pPL->pos_94.y + v43;
    newPos.z = pPL->pos_94.z;
    cModel::setPos(pPL, &newPos);
    v21 = v36;
    if ( *param != 3 )
      v21 = -v21;
    v44 = v21;
    scrObj4->pModelInfo_15C->texanm_info_E8.scr_spd_v_18 = v44;
    scrObj3->pModelInfo_15C->texanm_info_E8.scr_spd_v_18 = -v44;
    v22 = 0;
    if ( *param == 3 )
      v22 = *((float *)param + 8) <= (double)ObjPtr->pos_94.y;
    if ( *param == 1 && *((float *)param + 8) >= (double)ObjPtr->pos_94.y || v22 )
      break;
    SceSleep(1u);
  }
  pNext2 = (uint32_t)ObjPtr[1].pNext_8;
  if ( pNext2 )
    SndStop(pNext2, 0);
  ObjPtr[1].pNext_8 = 0;
  call_no3 = *((uint16_t *)param + 0x2C);
  if ( call_no3 != 0xFFFF )
    SndCall(6u, call_no3, &ObjPtr->pos_94, 0, 0, 0);
  cModel::setPos(ObjPtr, (Vec *)(param + 7));
  cModel::setPos(pPL, (Vec *)(param + 0xD));
  cModel::setAng(pPL, (Vec *)(param + 0x10));
  scrObj4->pModelInfo_15C->texanm_info_E8.scr_spd_v_18 = 0.0;
  scrObj3->pModelInfo_15C->texanm_info_E8.scr_spd_v_18 = 0.0;
  v32 = 0xA;
  do
  {
    cModel::setPos(ObjPtr, (Vec *)(param + 7));
    cModel::setPos(pPL, (Vec *)(param + 0xD));
    vec2.x = ObjPtr->pos_94.x;
    vec2.y = fRand1_1() * 10.0 + ObjPtr->pos_94.y;
    vec2.z = ObjPtr->pos_94.z;
    cModel::setPos(ObjPtr, &vec2);
    player = pPL;
    newPos.x = pPL->pos_94.x;
    newPos.y = fRand1_1() * 10.0 + pPL->pos_94.y;
    newPos.z = pPL->pos_94.z;
    cModel::setPos(player, &newPos);
    SceSleep(1u);
    --v32;
  }
  while ( v32 );
  cModel::setPos(ObjPtr, (Vec *)(param + 7));
  cModel::setPos(pPL, (Vec *)(param + 0xD));
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  R343_SceElevator2End_mb((char *)param);
}

//======================================================================
// R343Init
// FO: 0x005D0180 | RVA: 0x005D0D80 | VA: 0x009D0D80 | address: VERIFIED
// 1.1.0 FO: 0x005D15A0 | RVA: 0x005D21A0 | VA: 0x009D21A0 | code: same
// address taken by: prologSt3
//======================================================================
void R343Init()
{
  R343_WORK_mb *r343Work;
  uint8_t dynamicDifficultyLevel;
  uint32_t r_continue_cnt;

  dword_E7DAF4 = 0;
  dword_E7DAF8 = 0;
  dword_E7DAFC = 0;
  r343Work = (R343_WORK_mb *)mem_calloc(8u, 0, 0, 1, 0xDu);
  r343Work->difficultyRelated_4 = 0;
  dynamicDifficultyLevel = pG->dynamicDifficultyLevel_4F98;
  g_R343_work = r343Work;
  if ( dynamicDifficultyLevel <= 1u || (r_continue_cnt = pG->r_continue_cnt_4FA0, r_continue_cnt >= 4) )
    r343Work->difficultyRelated_4 = 2;
  else
    r343Work->difficultyRelated_4 = dynamicDifficultyLevel <= 3u || r_continue_cnt >= 2;
  ShadowMngReAlloc(0x100);
  R343Elevator2Init();
  SceAtDataSet_exec(6u, SCE_LEVEL_ANY, 0, R343_SceElevator2Main, &unk_82ED58, 1u);
  SceAtDataSet_exec(7u, SCE_LEVEL_ANY, 0, R343_SceElevator2Main, &unk_82ECF8, 1u);
  EventMgr::SetFunc(&EvtMgr, "evt_r317s00_func", Evt_R317S00_Func_R343);
  EventMgr::SetFunc(&EvtMgr, "evt_r317s01_func", Evt_R317S01_Func_R343);
  EventMgr::SetFunc(&EvtMgr, "evt_r317s02_func", Evt_R317S02_Func_R343);
  EventMgr::SetFunc(&EvtMgr, "evt_r317s03_func", Evt_R317S03_Func_R343);
  EventMgr::SetFunc(&EvtMgr, "evt_r317s04_func", Evt_R317S04_Func_R343);
  EventMgr::SetFunc(&EvtMgr, "evt_r317s05_func", Evt_R317S05_Func_R343);
  EventMgr::SetFunc(&EvtMgr, "evt_r317s06_func", Evt_R317S06_Func_R343);
  EventMgr::SetFunc(&EvtMgr, "evt_r317s07_func", Evt_R317S07_Func_R343);
  EventMgr::SetFunc(&EvtMgr, "evt_r317s08_func", Evt_R317S08_Func_R343);
  EventMgr::SetFunc(&EvtMgr, "evt_r317s09_func", Evt_R317S09_Func_R343);
  EventMgr::SetFunc(&EvtMgr, "evt_r317s10_func", Evt_R317S10_Func_R343);
  EventMgr::SetFunc(&EvtMgr, "evt_r317s11_func", Evt_R317S11_Func_R343);
  EventMgr::SetFunc(&EvtMgr, "evt_r317s12_func", Evt_R317S12_Func_R343);
  EventMgr::SetFunc(&EvtMgr, "evt_r317s13_func", Evt_R317S13_Func_R343);
  EventMgr::SetFunc(&EvtMgr, "evt_r317s14_func", Evt_R317S14_Func_R343);
  EventMgr::SetFunc(&EvtMgr, "evt_r317s99_func", Evt_R317S05_Func_R343);
  SceExec(0x14u, R343EventS00_mb, 0, 0, SCE_PRIO_2, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
}
// 5D21ED: conditional instruction was optimized away because cl.1>=2u
// 5D2205: conditional instruction was optimized away because cl.1>=4u

//======================================================================
// dynInit_flt_E7DB08_plusPi_702DE0
// FO: 0x007021E0 | RVA: 0x00702DE0 | VA: 0x00B02DE0 | address: VERIFIED
// 1.1.0 FO: 0x00703530 | RVA: 0x00704130 | VA: 0x00B04130 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_E7DB08_plusPi_702DE0()
{
  flt_E7DB08 = flt_82ECE0 + 3.141592741012573;
}

