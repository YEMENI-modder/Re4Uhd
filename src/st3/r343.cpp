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
void __cdecl R343EventS00_mb()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  Vec ang; // [esp+Ch] [ebp-1Ch] BYREF
  Vec pos; // [esp+18h] [ebp-10h] BYREF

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
// E7DAF4: using guessed type int dword_E7DAF4;

//======================================================================
// R343Elevator2Init
// FO: 0x005CCD90 | RVA: 0x005CD990 | VA: 0x009CD990 | address: VERIFIED
// 1.1.0 FO: 0x005CE1B0 | RVA: 0x005CEDB0 | VA: 0x009CEDB0 | code: same
// called by: R343Init
//======================================================================
void R343Elevator2Init()
{
  cObjScr *ObjPtr; // esi
  Vec newPos; // [esp+4h] [ebp-1Ch] BYREF
  Vec v2; // [esp+10h] [ebp-10h] BYREF

  ObjPtr = SmdGetObjPtr(0x2A);
  if ( ObjPtr )
  {
    newPos.x = 0.0;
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
}

//======================================================================
// R343_SceElevator2End_mb
// FO: 0x005CCE30 | RVA: 0x005CDA30 | VA: 0x009CDA30 | address: VERIFIED
// 1.1.0 FO: 0x005CE250 | RVA: 0x005CEE50 | VA: 0x009CEE50 | code: same
// called by: R343_SceElevator2Main
//======================================================================
void __cdecl R343_SceElevator2End_mb(char *a1)
{
  cModel *ObjPtr; // edi
  cObjScr *v3; // ebx
  cObjScr *v4; // eax
  uint32_t pNext_8; // eax
  uint16_t v6; // ax
  cObjScr *v7; // [esp+14h] [ebp+8h]

  ObjPtr = SmdGetObjPtr(*((_DWORD *)a1 + 1));
  v3 = SmdGetObjPtr(*((_DWORD *)a1 + 2));
  v4 = SmdGetObjPtr(*((_DWORD *)a1 + 3));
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
      v6 = *((_WORD *)a1 + 0x2C);
      if ( v6 != 0xFFFF )
        SndCall(6u, v6, &ObjPtr->pos_94, 0, 0, 0);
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
void __cdecl Evt_R317S00_Func_R343(Event *pEvent)
{
  Event *v1; // esi
  bool v2; // zf
  cModel *pMod; // [esp+4h] [ebp-4h] BYREF

  v1 = pEvent;
  switch ( pEvent->FuncType_F0 )
  {
    case 0u:
      EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
      EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
      pG->Flags_ROOM_0_174[0] |= 0x80000000;
      if ( (Rnd() & 0x80u) == 0 )
        pG->Flags_ROOM_0_174[0] &= ~0x200000u;
      else
        pG->Flags_ROOM_0_174[0] |= 0x200000u;
      break;
    case 1u:
      if ( !pEvent->NowCut_A0 )
      {
        pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pEvent, 0) && Event::GetMod(v1, (uint32_t *)&pMod, "em3900", 0, 0) )
          ModelInfoSetTrans(pMod, 7u, 0);
        pEvent = (Event *)LODWORD(v1->NowFrame_98);
        if ( *(float *)&pEvent >= 1.0 && !dword_E7DAFC )
        {
          FadeSet_0(1, 3u, 0);
          dword_E7DAFC = 1;
        }
      }
      if ( v1->NowCut_A0 == 5 )
      {
        pEvent = (Event *)LODWORD(v1->NowFrame_98);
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
        pEvent = (Event *)LODWORD(v1->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pEvent, 0) )
        {
          R343SmdAllOn_mb();
          SmdSetTrans(0xA, 0);
          SmdSetTrans(0x29, 0);
          SmdSetTrans(0x2F, 0);
        }
      }
      if ( v1->NowCut_A0 )
      {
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
      if ( v1->NowCut_A0 >= 5 )
      {
        pEvent = (Event *)LODWORD(v1->NowFrame_98);
        if ( *(float *)&pEvent >= 14.0 && !dword_E7DAF8 )
        {
          j_j_FadeSet(1, 5u, 0);
          dword_E7DAF8 = 1;
        }
        if ( v1->NowCut_A0 >= 5 )
        {
          pEvent = (Event *)LODWORD(v1->NowFrame_98);
          if ( *(float *)&pEvent >= 19.0 )
          {
            Event::CancelSet(v1);
            dword_E7DAF4 = 2;
          }
        }
      }
      break;
    case 2u:
      R343SmdAllOn_mb();
      v2 = dword_E7DAF4 == 2;
      goto LABEL_35;
    case 3u:
      if ( dword_E7DAF4 )
      {
        v2 = dword_E7DAF4 == 2;
LABEL_35:
        if ( v2 )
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
// E7DAF4: using guessed type int dword_E7DAF4;
// E7DAF8: using guessed type int dword_E7DAF8;
// E7DAFC: using guessed type int dword_E7DAFC;

//======================================================================
// Evt_R317S01_Func_R343
// FO: 0x005CD3B0 | RVA: 0x005CDFB0 | VA: 0x009CDFB0 | address: VERIFIED
// 1.1.0 FO: 0x005CE7D0 | RVA: 0x005CF3D0 | VA: 0x009CF3D0 | code: same
// address taken by: R343Init
//======================================================================
void __cdecl Evt_R317S01_Func_R343(Event *pEvent)
{
  Event *v1; // esi
  bool v2; // zf

  v1 = pEvent;
  switch ( pEvent->FuncType_F0 )
  {
    case 0u:
      EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
      EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
      pG->Flags_ROOM_0_174[0] |= 0x8000000u;
      if ( (Rnd() & 0x80u) == 0 )
        pG->Flags_ROOM_0_174[0] &= ~0x20000u;
      else
        pG->Flags_ROOM_0_174[0] |= 0x20000u;
      break;
    case 1u:
      if ( pEvent->NowCut_A0 )
        goto LABEL_15;
      pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pEvent, 0) )
      {
        if ( Event::GetMod(v1, (uint32_t *)&pEvent, "pl0000", 0, 0) )
          ModelInfoSetTrans((cModel *)pEvent, 6u, 0);
        if ( Event::GetMod(v1, (uint32_t *)&pEvent, "em3900", 0, 0) )
          ModelInfoSetTrans((cModel *)pEvent, 7u, 0);
      }
      pEvent = (Event *)LODWORD(v1->NowFrame_98);
      if ( *(float *)&pEvent >= 2.0 && dword_E7DAFC == 4 )
      {
        FadeSet_0(1, 2u, 0);
        dword_E7DAFC = 5;
      }
      if ( v1->NowCut_A0 )
      {
LABEL_15:
        pEvent = (Event *)LODWORD(v1->NowFrame_98);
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
        pEvent = (Event *)LODWORD(v1->NowFrame_98);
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
      if ( v1->NowCut_A0 >= 6 )
      {
        pEvent = (Event *)LODWORD(v1->NowFrame_98);
        if ( *(float *)&pEvent >= 21.0 && dword_E7DAF8 == 4 )
        {
          j_j_FadeSet(1, 2u, 0);
          dword_E7DAF8 = 5;
        }
        if ( v1->NowCut_A0 >= 6 )
        {
          pEvent = (Event *)LODWORD(v1->NowFrame_98);
          if ( *(float *)&pEvent >= 26.0 )
          {
            Event::CancelSet(v1);
            dword_E7DAF4 = 2;
          }
        }
      }
      break;
    case 2u:
      R343SmdAllOn_mb();
      v2 = dword_E7DAF4 == 2;
      goto LABEL_30;
    case 3u:
      if ( dword_E7DAF4 )
      {
        v2 = dword_E7DAF4 == 2;
LABEL_30:
        if ( v2 )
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
// E7DAF4: using guessed type int dword_E7DAF4;
// E7DAF8: using guessed type int dword_E7DAF8;
// E7DAFC: using guessed type int dword_E7DAFC;

//======================================================================
// Evt_R317S02_Func_R343
// FO: 0x005CD700 | RVA: 0x005CE300 | VA: 0x009CE300 | address: VERIFIED
// 1.1.0 FO: 0x005CEB20 | RVA: 0x005CF720 | VA: 0x009CF720 | code: same
// address taken by: R343Init
//======================================================================
void __cdecl Evt_R317S02_Func_R343(Event *pEvent)
{
  Event *v1; // esi

  v1 = pEvent;
  switch ( pEvent->FuncType_F0 )
  {
    case 0u:
      EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
      EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
      break;
    case 1u:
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
      break;
    case 2u:
      R343SmdAllOn_mb();
      break;
    case 3u:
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
// E7DAF4: using guessed type int dword_E7DAF4;

//======================================================================
// Evt_R317S03_Func_R343
// FO: 0x005CD8E0 | RVA: 0x005CE4E0 | VA: 0x009CE4E0 | address: VERIFIED
// 1.1.0 FO: 0x005CED00 | RVA: 0x005CF900 | VA: 0x009CF900 | code: same
// address taken by: R343Init
//======================================================================
void __cdecl Evt_R317S03_Func_R343(Event *pEvent)
{
  Event *v1; // esi
  int NowCut_A0; // eax
  bool v3; // zf
  uint32_t pAddr; // [esp+4h] [ebp-4h] BYREF

  v1 = pEvent;
  switch ( pEvent->FuncType_F0 )
  {
    case 0u:
      EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
      EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
      pG->Flags_ROOM_0_174[0] |= 0x4000000u;
      if ( (Rnd() & 0x80u) == 0 )
        pG->Flags_ROOM_0_174[0] &= ~0x10000u;
      else
        pG->Flags_ROOM_0_174[0] |= 0x10000u;
      return;
    case 1u:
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
        pEvent = (Event *)LODWORD(v1->NowFrame_98);
        if ( *(float *)&pEvent >= 2.0 && dword_E7DAFC == 5 )
        {
          FadeSet_0(1, 2u, 0);
          dword_E7DAFC = 6;
        }
      }
      NowCut_A0 = v1->NowCut_A0;
      if ( NowCut_A0 == 1 )
      {
        pEvent = (Event *)LODWORD(v1->NowFrame_98);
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
      else if ( (unsigned int)(NowCut_A0 - 0x13) > 2 )
      {
        pEvent = (Event *)LODWORD(v1->NowFrame_98);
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
        pEvent = (Event *)LODWORD(v1->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pEvent, 0) )
        {
          R343SmdAllOn_mb();
          SmdSetTrans(0xA, 0);
          SmdSetTrans(0x27, 0);
          SmdSetTrans(0x28, 0);
          SmdSetTrans(0x29, 0);
        }
      }
      if ( v1->NowCut_A0 == 4 )
        SmdSetTrans(0x25, 0);
      cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      if ( v1->NowCut_A0 < 0x11 )
      {
        if ( Event::GetMod(v1, &pAddr, "em3900", 0, 0) )
          ModelInfoSetTrans((cModel *)pAddr, 0, 1);
      }
      else if ( Event::GetMod(v1, &pAddr, "em3900", 0, 0) )
      {
        ModelInfoSetTrans((cModel *)pAddr, 0, 0);
      }
      switch ( v1->NowCut_A0 )
      {
        case 0xD:
          goto LABEL_32;
        case 0xE:
          pEvent = (Event *)LODWORD(v1->NowFrame_98);
          if ( FixedFrame::operator==((float *)&pEvent, 0) )
            SmdSetTrans(0x2E, 0);
          break;
        case 0xF:
LABEL_32:
          pEvent = (Event *)LODWORD(v1->NowFrame_98);
          if ( FixedFrame::operator==((float *)&pEvent, 0) )
            SmdSetTrans(0x2E, 1);
          break;
      }
      if ( v1->NowCut_A0 >= 0x15 )
      {
        pEvent = (Event *)LODWORD(v1->NowFrame_98);
        if ( *(float *)&pEvent >= 2.0 && dword_E7DAF8 == 5 )
        {
          j_j_FadeSet(1, 5u, 0);
          dword_E7DAF8 = 6;
        }
        if ( v1->NowCut_A0 >= 0x15 )
        {
          pEvent = (Event *)LODWORD(v1->NowFrame_98);
          if ( *(float *)&pEvent >= 7.0 )
          {
            Event::CancelSet(v1);
            dword_E7DAF4 = 2;
          }
        }
      }
      return;
    case 2u:
      R343SmdAllOn_mb();
      v3 = dword_E7DAF4 == 2;
      goto LABEL_47;
    case 3u:
      if ( dword_E7DAF4 )
      {
        v3 = dword_E7DAF4 == 2;
LABEL_47:
        if ( v3 )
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
// E7DAF4: using guessed type int dword_E7DAF4;
// E7DAF8: using guessed type int dword_E7DAF8;
// E7DAFC: using guessed type int dword_E7DAFC;

//======================================================================
// Evt_R317S04_Func_R343
// FO: 0x005CDDC0 | RVA: 0x005CE9C0 | VA: 0x009CE9C0 | address: VERIFIED
// 1.1.0 FO: 0x005CF1E0 | RVA: 0x005CFDE0 | VA: 0x009CFDE0 | code: same
// address taken by: R343Init
//======================================================================
void __cdecl Evt_R317S04_Func_R343(Event *pEvent)
{
  Event *v1; // esi

  v1 = pEvent;
  switch ( pEvent->FuncType_F0 )
  {
    case 0u:
      EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
      EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
      break;
    case 1u:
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
      break;
    case 2u:
      R343SmdAllOn_mb();
      break;
    case 3u:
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
// E7DAF4: using guessed type int dword_E7DAF4;

//======================================================================
// Evt_R317S05_Func_R343
// FO: 0x005CDF10 | RVA: 0x005CEB10 | VA: 0x009CEB10 | address: VERIFIED
// 1.1.0 FO: 0x005CF330 | RVA: 0x005CFF30 | VA: 0x009CFF30 | code: same
// address taken by: R343Init
//======================================================================
void __cdecl Evt_R317S05_Func_R343(Event *pEvent)
{
  Event *v1; // esi
  bool v2; // al
  uint32_t pAddr; // [esp+4h] [ebp-4h] BYREF

  v1 = pEvent;
  switch ( pEvent->FuncType_F0 )
  {
    case 0u:
      EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
      EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
      break;
    case 1u:
      if ( !pEvent->NowCut_A0 )
      {
        pAddr = LODWORD(pEvent->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pAddr, 0) && Event::GetMod(v1, (uint32_t *)&pEvent, "em3900h", 0, 0) )
          ModelInfoSetTrans((cModel *)pEvent, 7u, 0);
        pAddr = LODWORD(v1->NowFrame_98);
        if ( *(float *)&pAddr >= 2.0 && dword_E7DAFC == 7 )
        {
          FadeSet_0(1, 2u, 0);
          dword_E7DAFC = 8;
        }
      }
      pAddr = LODWORD(v1->NowFrame_98);
      v2 = FixedFrame::operator==((float *)&pAddr, 0);
      if ( v1->NowCut_A0 > 9u )
      {
        if ( v2 && Event::GetMod(v1, &pAddr, "pl0000", 0, 0) )
          ModelInfoSetTrans((cModel *)pAddr, 6u, 1);
      }
      else if ( v2 && Event::GetMod(v1, &pAddr, "pl0000", 0, 0) )
      {
        ModelInfoSetTrans((cModel *)pAddr, 6u, 0);
      }
      switch ( v1->NowCut_A0 )
      {
        case 0:
          pAddr = LODWORD(v1->NowFrame_98);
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
          pAddr = LODWORD(v1->NowFrame_98);
          if ( FixedFrame::operator==((float *)&pAddr, 0) )
          {
            R343SmdAllOn_mb();
            SmdSetTrans(0xA, 0);
            SmdSetTrans(0x28, 0);
            SmdSetTrans(0x29, 0);
          }
          break;
        case 3:
          pAddr = LODWORD(v1->NowFrame_98);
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
          pAddr = LODWORD(v1->NowFrame_98);
          if ( FixedFrame::operator==((float *)&pAddr, 0) )
          {
            R343SmdAllOn_mb();
            SmdSetTrans(0xA, 0);
            SmdSetTrans(0x2F, 0);
            SmdSetTrans(0x30, 0);
          }
          break;
        default:
          pAddr = LODWORD(v1->NowFrame_98);
          if ( FixedFrame::operator==((float *)&pAddr, 0) )
            R343SmdAllOn_mb();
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
      break;
    case 2u:
      R343SmdAllOn_mb();
      break;
    case 3u:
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
// E7DAF4: using guessed type int dword_E7DAF4;
// E7DAFC: using guessed type int dword_E7DAFC;

//======================================================================
// Evt_R317S06_Func_R343
// FO: 0x005CE330 | RVA: 0x005CEF30 | VA: 0x009CEF30 | address: VERIFIED
// 1.1.0 FO: 0x005CF750 | RVA: 0x005D0350 | VA: 0x009D0350 | code: same
// address taken by: R343Init
//======================================================================
void __cdecl Evt_R317S06_Func_R343(Event *pEvent)
{
  Event *v1; // esi

  v1 = pEvent;
  switch ( pEvent->FuncType_F0 )
  {
    case 0u:
      EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
      EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
      break;
    case 1u:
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
      break;
    case 2u:
      R343SmdAllOn_mb();
      break;
    case 3u:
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
// E7DAF4: using guessed type int dword_E7DAF4;

//======================================================================
// Evt_R317S07_Func_R343
// FO: 0x005CE480 | RVA: 0x005CF080 | VA: 0x009CF080 | address: VERIFIED
// 1.1.0 FO: 0x005CF8A0 | RVA: 0x005D04A0 | VA: 0x009D04A0 | code: same
// address taken by: R343Init
//======================================================================
void __cdecl Evt_R317S07_Func_R343(Event *pEvent)
{
  Event *v1; // esi
  bool v2; // zf

  v1 = pEvent;
  switch ( pEvent->FuncType_F0 )
  {
    case 0u:
      EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
      EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
      pG->Flags_ROOM_0_174[0] |= 0x40000000u;
      if ( (Rnd() & 0x80u) == 0 )
        pG->Flags_ROOM_0_174[0] &= ~0x100000u;
      else
        pG->Flags_ROOM_0_174[0] |= 0x100000u;
      break;
    case 1u:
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
        pEvent = (Event *)LODWORD(v1->NowFrame_98);
        if ( *(float *)&pEvent >= 2.0 && dword_E7DAFC == 1 )
        {
          FadeSet_0(1, 2u, 0);
          dword_E7DAFC = 2;
        }
      }
      switch ( v1->NowCut_A0 )
      {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
          pEvent = (Event *)LODWORD(v1->NowFrame_98);
          goto LABEL_19;
        case 5:
          pEvent = (Event *)LODWORD(v1->NowFrame_98);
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
          pEvent = (Event *)LODWORD(v1->NowFrame_98);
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
      if ( v1->NowCut_A0 >= 8 )
      {
        pEvent = (Event *)LODWORD(v1->NowFrame_98);
        if ( *(float *)&pEvent >= 2.0 && dword_E7DAF8 == 1 )
        {
          dword_E7DAF8 = 2;
          j_j_FadeSet(1, 5u, 0);
        }
        if ( v1->NowCut_A0 >= 8 )
        {
          pEvent = (Event *)LODWORD(v1->NowFrame_98);
          if ( *(float *)&pEvent >= 7.0 )
          {
            Event::CancelSet(v1);
            dword_E7DAF4 = 2;
          }
        }
      }
      break;
    case 2u:
      R343SmdAllOn_mb();
      v2 = dword_E7DAF4 == 2;
      goto LABEL_32;
    case 3u:
      if ( dword_E7DAF4 )
      {
        v2 = dword_E7DAF4 == 2;
LABEL_32:
        if ( v2 )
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
// E7DAF4: using guessed type int dword_E7DAF4;
// E7DAF8: using guessed type int dword_E7DAF8;
// E7DAFC: using guessed type int dword_E7DAFC;

//======================================================================
// Evt_R317S08_Func_R343
// FO: 0x005CE7E0 | RVA: 0x005CF3E0 | VA: 0x009CF3E0 | address: VERIFIED
// 1.1.0 FO: 0x005CFC00 | RVA: 0x005D0800 | VA: 0x009D0800 | code: same
// address taken by: R343Init
//======================================================================
void __cdecl Evt_R317S08_Func_R343(Event *pEvent)
{
  Event *v1; // esi

  v1 = pEvent;
  switch ( pEvent->FuncType_F0 )
  {
    case 0u:
      EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
      EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
      break;
    case 1u:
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
          pEvent = (Event *)LODWORD(v1->NowFrame_98);
          if ( FixedFrame::operator==((float *)&pEvent, 0) )
          {
            if ( Event::GetMod(v1, (uint32_t *)&pEvent, "evmd400", 0, 0) )
              pEvent[1].Name_18[7] = 1;
          }
        }
      }
      break;
    case 2u:
      R343SmdAllOn_mb();
      break;
    case 3u:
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
// E7DAF4: using guessed type int dword_E7DAF4;

//======================================================================
// Evt_R317S09_Func_R343
// FO: 0x005CE980 | RVA: 0x005CF580 | VA: 0x009CF580 | address: VERIFIED
// 1.1.0 FO: 0x005CFDA0 | RVA: 0x005D09A0 | VA: 0x009D09A0 | code: same
// address taken by: R343Init
//======================================================================
void __cdecl Evt_R317S09_Func_R343(Event *pEvent)
{
  Event *v1; // esi
  bool v2; // zf

  v1 = pEvent;
  switch ( pEvent->FuncType_F0 )
  {
    case 0u:
      EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
      EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
      pG->Flags_ROOM_0_174[0] |= 0x20000000u;
      if ( (Rnd() & 0x80u) == 0 )
        pG->Flags_ROOM_0_174[0] &= ~0x80000u;
      else
        pG->Flags_ROOM_0_174[0] |= 0x80000u;
      break;
    case 1u:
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
        pEvent = (Event *)LODWORD(v1->NowFrame_98);
        if ( *(float *)&pEvent >= 2.0 && dword_E7DAFC == 2 )
        {
          FadeSet_0(1, 2u, 0);
          dword_E7DAFC = 3;
        }
      }
      if ( v1->NowCut_A0 > 2u )
      {
        pEvent = (Event *)LODWORD(v1->NowFrame_98);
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
        pEvent = (Event *)LODWORD(v1->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pEvent, 0) )
        {
          R343SmdAllOn_mb();
          SmdSetTrans(0x2F, 0);
        }
      }
      if ( v1->NowCut_A0 == 3 )
        SmdSetTrans(0x21, 0);
      if ( v1->NowCut_A0 >= 9 )
      {
        pEvent = (Event *)LODWORD(v1->NowFrame_98);
        if ( *(float *)&pEvent >= 10.0 && dword_E7DAF8 == 2 )
        {
          j_j_FadeSet(1, 5u, 0);
          dword_E7DAF8 = 3;
        }
        if ( v1->NowCut_A0 >= 9 )
        {
          pEvent = (Event *)LODWORD(v1->NowFrame_98);
          if ( *(float *)&pEvent >= 15.0 )
          {
            Event::CancelSet(v1);
            dword_E7DAF4 = 2;
          }
        }
      }
      break;
    case 2u:
      R343SmdAllOn_mb();
      v2 = dword_E7DAF4 == 2;
      goto LABEL_32;
    case 3u:
      if ( dword_E7DAF4 )
      {
        v2 = dword_E7DAF4 == 2;
LABEL_32:
        if ( v2 )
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
// E7DAF4: using guessed type int dword_E7DAF4;
// E7DAF8: using guessed type int dword_E7DAF8;
// E7DAFC: using guessed type int dword_E7DAFC;

//======================================================================
// Evt_R317S10_Func_R343
// FO: 0x005CECA0 | RVA: 0x005CF8A0 | VA: 0x009CF8A0 | address: VERIFIED
// 1.1.0 FO: 0x005D00C0 | RVA: 0x005D0CC0 | VA: 0x009D0CC0 | code: same
// address taken by: R343Init
//======================================================================
void __cdecl Evt_R317S10_Func_R343(Event *pEvent)
{
  Event *v1; // esi

  v1 = pEvent;
  switch ( pEvent->FuncType_F0 )
  {
    case 0u:
      EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
      EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
      break;
    case 1u:
      if ( !pEvent->NowCut_A0 )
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
      break;
    case 2u:
      R343SmdAllOn_mb();
      break;
    case 3u:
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
// E7DAF4: using guessed type int dword_E7DAF4;

//======================================================================
// Evt_R317S11_Func_R343
// FO: 0x005CEE10 | RVA: 0x005CFA10 | VA: 0x009CFA10 | address: VERIFIED
// 1.1.0 FO: 0x005D0230 | RVA: 0x005D0E30 | VA: 0x009D0E30 | code: same
// address taken by: R343Init
//======================================================================
void __cdecl Evt_R317S11_Func_R343(Event *pEvent)
{
  Event *v1; // esi
  bool v2; // zf

  v1 = pEvent;
  switch ( pEvent->FuncType_F0 )
  {
    case 0u:
      EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
      EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
      pG->Flags_ROOM_0_174[0] |= 0x10000000u;
      if ( (Rnd() & 0x80u) == 0 )
        pG->Flags_ROOM_0_174[0] &= ~0x40000u;
      else
        pG->Flags_ROOM_0_174[0] |= 0x40000u;
      break;
    case 1u:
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
        pEvent = (Event *)LODWORD(v1->NowFrame_98);
        if ( *(float *)&pEvent >= 2.0 && dword_E7DAFC == 3 )
        {
          FadeSet_0(1, 2u, 0);
          dword_E7DAFC = 4;
        }
        if ( !v1->NowCut_A0 )
        {
          pEvent = (Event *)LODWORD(v1->NowFrame_98);
          if ( FixedFrame::operator==((float *)&pEvent, 0) )
          {
            R343SmdAllOn_mb();
            SmdSetTrans(0xA, 0);
            SmdSetTrans(0x28, 0);
            SmdSetTrans(0x29, 0);
          }
        }
      }
      if ( v1->NowCut_A0 >= 2 )
      {
        pEvent = (Event *)LODWORD(v1->NowFrame_98);
        if ( *(float *)&pEvent >= 88.0 && dword_E7DAF8 == 3 )
        {
          j_j_FadeSet(1, 5u, 0);
          dword_E7DAF8 = 4;
        }
        if ( v1->NowCut_A0 >= 2 )
        {
          pEvent = (Event *)LODWORD(v1->NowFrame_98);
          if ( *(float *)&pEvent >= 93.0 )
          {
            Event::CancelSet(v1);
            dword_E7DAF4 = 2;
          }
        }
      }
      break;
    case 2u:
      R343SmdAllOn_mb();
      v2 = dword_E7DAF4 == 2;
      goto LABEL_28;
    case 3u:
      if ( dword_E7DAF4 )
      {
        v2 = dword_E7DAF4 == 2;
LABEL_28:
        if ( v2 )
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
// E7DAF4: using guessed type int dword_E7DAF4;
// E7DAF8: using guessed type int dword_E7DAF8;
// E7DAFC: using guessed type int dword_E7DAFC;

//======================================================================
// Evt_R317S12_Func_R343
// FO: 0x005CF0E0 | RVA: 0x005CFCE0 | VA: 0x009CFCE0 | address: VERIFIED
// 1.1.0 FO: 0x005D0500 | RVA: 0x005D1100 | VA: 0x009D1100 | code: same
// address taken by: R343Init
//======================================================================
void __cdecl Evt_R317S12_Func_R343(Event *pEvent)
{
  Event *v1; // esi

  v1 = pEvent;
  switch ( pEvent->FuncType_F0 )
  {
    case 0u:
      EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
      EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
      break;
    case 1u:
      if ( !pEvent->NowCut_A0 )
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
      break;
    case 2u:
      R343SmdAllOn_mb();
      break;
    case 3u:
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
// E7DAF4: using guessed type int dword_E7DAF4;

//======================================================================
// Evt_R317S13_Func_R343
// FO: 0x005CF250 | RVA: 0x005CFE50 | VA: 0x009CFE50 | address: VERIFIED
// 1.1.0 FO: 0x005D0670 | RVA: 0x005D1270 | VA: 0x009D1270 | code: same
// address taken by: R343Init
//======================================================================
void __cdecl Evt_R317S13_Func_R343(Event *pEvent)
{
  Event *v1; // esi
  int NowCut_A0; // ecx

  v1 = pEvent;
  switch ( pEvent->FuncType_F0 )
  {
    case 0u:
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
    case 1u:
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
        pEvent = (Event *)LODWORD(v1->NowFrame_98);
        if ( *(float *)&pEvent >= 2.0 && dword_E7DAFC == 6 )
        {
          FadeSet_0(1, 2u, 0);
          dword_E7DAFC = 7;
        }
      }
      if ( (unsigned int)(v1->NowCut_A0 - 1) > 3 )
      {
        pEvent = (Event *)LODWORD(v1->NowFrame_98);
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
        pEvent = (Event *)LODWORD(v1->NowFrame_98);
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
      if ( v1->NowCut_A0 == 0xA )
      {
        pEvent = (Event *)LODWORD(v1->NowFrame_98);
        if ( *(float *)&pEvent >= 98.0 && dword_E7DAF8 == 6 )
        {
          j_j_FadeSet(1, 5u, 0);
          dword_E7DAF8 = 7;
        }
      }
      NowCut_A0 = v1->NowCut_A0;
      if ( NowCut_A0 == 9 && (pEvent = (Event *)LODWORD(v1->NowFrame_98), *(float *)&pEvent >= 15.0)
        || NowCut_A0 == 0xA && (pEvent = (Event *)LODWORD(v1->NowFrame_98), *(float *)&pEvent >= 0.0) )
      {
        pG->Flags_ROOM_0_174[0] &= ~0x2000000u;
        dword_E7DAF4 = 2;
      }
      break;
    case 2u:
      R343SmdAllOn_mb();
      SmdSetTrans(0x2E, 1);
      goto LABEL_29;
    case 3u:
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
// E7DAF4: using guessed type int dword_E7DAF4;
// E7DAF8: using guessed type int dword_E7DAF8;
// E7DAFC: using guessed type int dword_E7DAFC;

//======================================================================
// Evt_R317S14_Func_R343
// FO: 0x005CF5D0 | RVA: 0x005D01D0 | VA: 0x009D01D0 | address: VERIFIED
// 1.1.0 FO: 0x005D09F0 | RVA: 0x005D15F0 | VA: 0x009D15F0 | code: same
// address taken by: R343Init
//======================================================================
void __cdecl Evt_R317S14_Func_R343(Event *pEvent)
{
  Event *v1; // esi

  v1 = pEvent;
  switch ( pEvent->FuncType_F0 )
  {
    case 0u:
      EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
      EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 3u, 0);
      break;
    case 1u:
      if ( !pEvent->NowCut_A0 )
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
      break;
    case 2u:
      R343SmdAllOn_mb();
      break;
    case 3u:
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
// E7DAF4: using guessed type int dword_E7DAF4;

//======================================================================
// R343_SceElevator2Main
// FO: 0x005CF740 | RVA: 0x005D0340 | VA: 0x009D0340 | address: VERIFIED
// 1.1.0 FO: 0x005D0B60 | RVA: 0x005D1760 | VA: 0x009D1760 | code: same
// address taken by: R343Init
//======================================================================
void __cdecl R343_SceElevator2Main(int *param)
{
  cModel *ObjPtr; // esi
  cObjScr *v2; // ebx
  cObjScr *v3; // eax
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  ROOM_SAVE_DATA *v5; // eax
  uint16_t v6; // ax
  int v7; // ecx
  double v8; // st7
  double v9; // st7
  double v10; // st7
  float *p_x; // ebx
  double v12; // st7
  double v13; // st7
  uint32_t pNext_8; // eax
  bool v15; // zf
  double v16; // st7
  uint16_t v17; // ax
  double v18; // st6
  double v19; // st6
  double v20; // st7
  double v21; // st7
  BOOL v22; // edx
  uint32_t v23; // eax
  uint16_t v24; // ax
  cPlayer *v25; // ebx
  float v26; // [esp+14h] [ebp-44h]
  cObjScr *v27; // [esp+18h] [ebp-40h]
  cPlayer *v28; // [esp+1Ch] [ebp-3Ch]
  float v29; // [esp+1Ch] [ebp-3Ch]
  float v30; // [esp+1Ch] [ebp-3Ch]
  cObjScr *v31; // [esp+20h] [ebp-38h]
  int v32; // [esp+20h] [ebp-38h]
  cPlayer *s_col; // [esp+28h] [ebp-30h]
  char v34; // [esp+2Fh] [ebp-29h]
  float v35; // [esp+30h] [ebp-28h]
  float v36; // [esp+30h] [ebp-28h]
  int v37; // [esp+34h] [ebp-24h]
  float v38; // [esp+34h] [ebp-24h]
  float v39; // [esp+34h] [ebp-24h]
  float v40; // [esp+34h] [ebp-24h]
  float v41; // [esp+38h] [ebp-20h]
  float v42; // [esp+38h] [ebp-20h]
  float v43; // [esp+38h] [ebp-20h]
  float v44; // [esp+38h] [ebp-20h]
  Vec newPos; // [esp+3Ch] [ebp-1Ch] BYREF
  Vec v46; // [esp+48h] [ebp-10h] BYREF

  v28 = pPL;
  ObjPtr = SmdGetObjPtr(param[1]);
  v2 = SmdGetObjPtr(param[2]);
  v31 = v2;
  v3 = SmdGetObjPtr(param[3]);
  v27 = v3;
  if ( !ObjPtr || !v2 || !v3 )
    return;
  v34 = 0;
  if ( *param == 3 )
  {
    v26 = CalcStopDist(flt_82ECC0, flt_82ECD4);
    v41 = flt_82ECD8 + v26;
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x10000000u;
  }
  else
  {
    v26 = CalcStopDist(flt_82ECC0, flt_82ECCC);
    v41 = flt_E7DB04 + v26;
    v5 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    v5->save_flg_4[0] &= ~0x10000000u;
  }
  ObjPtr[1].pNext_8 = 0;
  v2->pModelInfo_15C->texanm_info_E8.flg_0 |= 1u;
  v27->pModelInfo_15C->texanm_info_E8.flg_0 |= 1u;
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
    CameraControl::CutCall(&CamCtrl, *((_BYTE *)param + 0x4C));
  v6 = *((_WORD *)param + 0x2A);
  flt_E7DB00 = 0.0;
  v35 = 0.0;
  if ( v6 != 0xFFFF )
    ObjPtr[1].pNext_8 = (cUnit *)SndCall(6u, v6, &ObjPtr->pos_94, 0, 0, 0);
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
    v46.x = pPL->pos_94.x;
    v46.y = fRand1_1() * 10.0 + pPL->pos_94.y;
    v46.z = pPL->pos_94.z;
    cModel::setPos(s_col, &v46);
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
    v46.x = ObjPtr->pos_94.x;
    v46.y = ObjPtr->pos_94.y + v38;
    v46.z = ObjPtr->pos_94.z;
    cModel::setPos(ObjPtr, &v46);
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
      v12 = (float)0.079999998;
    }
    if ( *param != 3 )
      v12 = -v12;
    v39 = v12;
    v31->pModelInfo_15C->texanm_info_E8.scr_spd_v_18 = v39;
    v27->pModelInfo_15C->texanm_info_E8.scr_spd_v_18 = -v39;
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
  v15 = *param == 3;
  flt_E7DB00 = flt_82ECC0;
  v36 = 0.079999998;
  v16 = v41;
  if ( v15 )
    v16 = -v16;
  v42 = v16;
  v46.x = *p_x;
  v46.y = ObjPtr->pos_94.y + v42;
  v46.z = ObjPtr->pos_94.z;
  cModel::setPos(ObjPtr, &v46);
  v46.x = v28->pos_94.x;
  v46.y = pPL->pos_94.y + v42;
  v46.z = v28->pos_94.z;
  cModel::setPos(pPL, &v46);
  FadeSet(FADE_NO_ROOM, 0xFF000000, 0, 0x1Eu, 0, 0x80000000);
  v17 = *((_WORD *)param + 0x2B);
  if ( v17 != 0xFFFF )
    ObjPtr[1].pNext_8 = (cUnit *)SndCall(6u, v17, &ObjPtr->pos_94, 0, 0, 0);
  while ( 1 )
  {
    v29 = *((float *)param + 8) - ObjPtr->pos_94.y;
    v30 = fabs(v29);
    if ( v26 > (double)v30 )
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
    v46.x = *p_x;
    v46.y = ObjPtr->pos_94.y + v43;
    v46.z = ObjPtr->pos_94.z;
    cModel::setPos(ObjPtr, &v46);
    newPos.x = pPL->pos_94.x;
    newPos.y = pPL->pos_94.y + v43;
    newPos.z = pPL->pos_94.z;
    cModel::setPos(pPL, &newPos);
    v21 = v36;
    if ( *param != 3 )
      v21 = -v21;
    v44 = v21;
    v31->pModelInfo_15C->texanm_info_E8.scr_spd_v_18 = v44;
    v27->pModelInfo_15C->texanm_info_E8.scr_spd_v_18 = -v44;
    v22 = 0;
    if ( *param == 3 )
      v22 = *((float *)param + 8) <= (double)ObjPtr->pos_94.y;
    if ( *param == 1 && *((float *)param + 8) >= (double)ObjPtr->pos_94.y || v22 )
      break;
    SceSleep(1u);
  }
  v23 = (uint32_t)ObjPtr[1].pNext_8;
  if ( v23 )
    SndStop(v23, 0);
  ObjPtr[1].pNext_8 = 0;
  v24 = *((_WORD *)param + 0x2C);
  if ( v24 != 0xFFFF )
    SndCall(6u, v24, &ObjPtr->pos_94, 0, 0, 0);
  cModel::setPos(ObjPtr, (Vec *)(param + 7));
  cModel::setPos(pPL, (Vec *)(param + 0xD));
  cModel::setAng(pPL, (Vec *)(param + 0x10));
  v31->pModelInfo_15C->texanm_info_E8.scr_spd_v_18 = 0.0;
  v27->pModelInfo_15C->texanm_info_E8.scr_spd_v_18 = 0.0;
  v32 = 0xA;
  do
  {
    cModel::setPos(ObjPtr, (Vec *)(param + 7));
    cModel::setPos(pPL, (Vec *)(param + 0xD));
    v46.x = ObjPtr->pos_94.x;
    v46.y = fRand1_1() * 10.0 + ObjPtr->pos_94.y;
    v46.z = ObjPtr->pos_94.z;
    cModel::setPos(ObjPtr, &v46);
    v25 = pPL;
    newPos.x = pPL->pos_94.x;
    newPos.y = fRand1_1() * 10.0 + pPL->pos_94.y;
    newPos.z = pPL->pos_94.z;
    cModel::setPos(v25, &newPos);
    SceSleep(1u);
    --v32;
  }
  while ( v32 );
  cModel::setPos(ObjPtr, (Vec *)(param + 7));
  cModel::setPos(pPL, (Vec *)(param + 0xD));
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  R343_SceElevator2End_mb((char *)param);
}
// 82ECC0: using guessed type float flt_82ECC0;
// 82ECC4: using guessed type float flt_82ECC4;
// 82ECC8: using guessed type float flt_82ECC8;
// 82ECCC: using guessed type float flt_82ECCC;
// 82ECD0: using guessed type float flt_82ECD0;
// 82ECD4: using guessed type float flt_82ECD4;
// 82ECD8: using guessed type float flt_82ECD8;
// E7DB00: using guessed type float flt_E7DB00;
// E7DB04: using guessed type float flt_E7DB04;

//======================================================================
// R343Init
// FO: 0x005D0180 | RVA: 0x005D0D80 | VA: 0x009D0D80 | address: VERIFIED
// 1.1.0 FO: 0x005D15A0 | RVA: 0x005D21A0 | VA: 0x009D21A0 | code: same
// address taken by: prologSt3
//======================================================================
void __cdecl R343Init()
{
  R343_WORK_mb *v0; // eax
  uint8_t dynamicDifficultyLevel_4F98; // cl
  unsigned int r_continue_cnt_4FA0; // edx

  dword_E7DAF4 = 0;
  dword_E7DAF8 = 0;
  dword_E7DAFC = 0;
  v0 = (R343_WORK_mb *)mem_calloc(8u, 0, 0, 1, 0xDu);
  v0->difficultyRelated_4 = 0;
  dynamicDifficultyLevel_4F98 = pG->dynamicDifficultyLevel_4F98;
  g_R343_work = v0;
  if ( dynamicDifficultyLevel_4F98 <= 1u || (r_continue_cnt_4FA0 = pG->r_continue_cnt_4FA0, r_continue_cnt_4FA0 >= 4) )
    v0->difficultyRelated_4 = 2;
  else
    v0->difficultyRelated_4 = dynamicDifficultyLevel_4F98 <= 3u || r_continue_cnt_4FA0 >= 2;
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
// E7DAF4: using guessed type int dword_E7DAF4;
// E7DAF8: using guessed type int dword_E7DAF8;
// E7DAFC: using guessed type int dword_E7DAFC;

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
// 82ECE0: using guessed type float flt_82ECE0;
// E7DB08: using guessed type float flt_E7DB08;

