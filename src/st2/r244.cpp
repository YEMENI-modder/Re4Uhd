// st2/r244.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 8 | FO 0x005C4920 .. 0x00701FC0

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_82EAE8 = 1.5707964; // weak | EXE VA 0x00C2B278 (1.1.0: 0x00C2EAE8) VERIFIED
R244_WORK_mb *g_R244_work; // EXE VA 0x0127A118 (1.1.0: 0x0127D998) LIKELY
int dword_E7D99C; // weak | EXE VA 0x0127A11C (1.1.0: 0x0127D99C) VERIFIED
float flt_E7D9A0; // weak | EXE VA 0x0127A120 (1.1.0: 0x0127D9A0) VERIFIED
TEXBLEND_TBL stru_E7D9A8; // idb | EXE VA 0x0127A128 (1.1.0: 0x0127D9A8) VERIFIED
char byte_E7D9AC; // weak | EXE VA 0x0127A12C (1.1.0: 0x0127D9AC) VERIFIED
char byte_E7D9AD; // weak | EXE VA 0x0127A12D (1.1.0: 0x0127D9AD) VERIFIED
TEXBLEND_TBL stru_E7D9D0; // idb | EXE VA 0x0127A150 (1.1.0: 0x0127D9D0) VERIFIED
char byte_E7D9D4; // weak | EXE VA 0x0127A154 (1.1.0: 0x0127D9D4) VERIFIED
char byte_E7D9D5; // weak | EXE VA 0x0127A155 (1.1.0: 0x0127D9D5) VERIFIED

//======================================================================
// R244EventS00_mb
// FO: 0x005C4920 | RVA: 0x005C5520 | VA: 0x009C5520 | address: VERIFIED
// 1.1.0 FO: 0x005C5D40 | RVA: 0x005C6940 | VA: 0x009C6940 | code: same
// address taken by: r244_initEvent00_mb
//======================================================================
void R244EventS00_mb()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  Vec ang;
  Vec pos;

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x80000000;
  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  SceEventStart(0);
  EventMgr::EvtReadExec(&EvtMgr, "event/evd/r228s00.evd", 0, 0);
  if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) == 0 )
  {
    dword_E7D99C = 0;
    EventMgr::EvtReadExec(&EvtMgr, "event/evd/r228s01.evd", 0, 0);
  }
  if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) == 0 )
  {
    dword_E7D99C = 0;
    EventMgr::EvtReadExec(&EvtMgr, "event/evd/r228s02.evd", 0, 0);
  }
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
// r244_initEvent00_mb
// FO: 0x005C4A80 | RVA: 0x005C5680 | VA: 0x009C5680 | address: VERIFIED
// 1.1.0 FO: 0x005C5EA0 | RVA: 0x005C6AA0 | VA: 0x009C6AA0 | code: same
// called by: R244Init
//======================================================================
cSat *r244_initEvent00_mb()
{
  cObjScr *ObjPtr;
  R244_WORK_mb *r244Work;
  cObj *SmdObjPtr_0x76;
  cObj *SmdObjPtr_0x78;
  R244_WORK_mb *r244Work2;
  cSat *result;
  cObjScr *scrObj;
  Vec pPos;
  Vec pAng;

  g_R244_work->SmdObjPtr_0x76_10C = SmdGetObjPtr(0x76);
  g_R244_work->SmdObjPtr_0x78_110 = SmdGetObjPtr(0x78);
  g_R244_work->SmdObjPtr_0x77_104 = SmdGetObjPtr(0x77);
  g_R244_work->SmdObjPtr_0x79_108 = SmdGetObjPtr(0x79);
  SceExec(0x14u, R244EventS00_mb, 0, 0, SCE_PRIO_2, 0);
  SceAtSetEnable(8u, 0);
  ObjPtr = SmdGetObjPtr(1);
  if ( ObjPtr )
    ObjPtr->be_flag_4 &= ~2u;
  r244Work = g_R244_work;
  SmdObjPtr_0x76 = g_R244_work->SmdObjPtr_0x76_10C;
  if ( SmdObjPtr_0x76 )
    SmdObjPtr_0x76->be_flag_4 &= ~2u;
  SmdObjPtr_0x78 = r244Work->SmdObjPtr_0x78_110;
  if ( SmdObjPtr_0x78 )
    SmdObjPtr_0x78->be_flag_4 &= ~2u;
  SceAtSetEnable(0x8Cu, 0);
  r244Work2 = g_R244_work;
  g_R244_work->satPtr_11C = 0;
  r244Work2->satPtr_120 = 0;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 )
  {
    scrObj = SmdGetObjPtr(0x32);
    if ( scrObj )
      scrObj->be_flag_4 &= ~2u;
    result = (cSat *)SmdGetObjPtr(2);
    if ( result )
      result->be_flag_4 &= ~2u;
  }
  else
  {
    SceAtSetEnable(2u, 0);
    pPos.x = 0.0;
    pPos.y = 0.0;
    pPos.z = 0.0;
    pAng.x = 0.0;
    pAng.y = 0.0;
    pAng.z = 0.0;
    g_R244_work->satPtr_11C = cSatMgr::create(
                                &SatMgr,
                                (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
                                0,
                                &pPos,
                                &pAng,
                                1u);
    result = cSatMgr::create(&EatMgr, (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]), 0, &pPos, &pAng, 1u);
    g_R244_work->satPtr_120 = result;
  }
  return result;
}

//======================================================================
// Evt_R228S00_Func_R244
// FO: 0x005C4CB0 | RVA: 0x005C58B0 | VA: 0x009C58B0 | address: VERIFIED
// 1.1.0 FO: 0x005C60D0 | RVA: 0x005C6CD0 | VA: 0x009C6CD0 | code: same
// address taken by: R244Init
//======================================================================
void Evt_R228S00_Func_R244(Event *pEvent)
{
  Event *event;
  int NowCut;
  int v3;
  int v4;
  int v5;
  int v6;
  uint32_t pAddr[2];

  event = pEvent;
  switch ( pEvent->FuncType_F0 )
  {
    case 1:
      NowCut = pEvent->NowCut_A0;
      if ( NowCut )
      {
        v3 = NowCut - 2;
        if ( v3 )
        {
          if ( v3 == 1 )
          {
            pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
            if ( FixedFrame::operator==((float *)&pEvent, 0) )
              pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
            pEvent = (Event *)LODWORD(event->NowFrame_98);
            if ( FixedFrame::operator==((float *)&pEvent, 0) )
              FadeSet_0(2, 0xAu, 0);
            pEvent = (Event *)LODWORD(event->NowFrame_98);
            if ( FixedFrame::operator==((float *)&pEvent, 1) )
              Flags_SYSTEM_UnsetBit(SYS_SCREEN_STOP_IDX);
            v5 = event->MaxFrame_9C - 0x1E;
            pEvent = (Event *)LODWORD(event->NowFrame_98);
            if ( FixedFrame::operator==((float *)&pEvent, v5) )
              j_j_FadeSet(2, 0x1Eu, 0);
            v4 = event->MaxFrame_9C - 1;
            pEvent = (Event *)LODWORD(event->NowFrame_98);
            if ( FixedFrame::operator==((float *)&pEvent, v4) )
              pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
          }
        }
        else
        {
          v6 = pEvent->MaxFrame_9C - 0xA;
          pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
          if ( FixedFrame::operator==((float *)&pEvent, v6) )
            j_j_FadeSet(2, 0xAu, 0);
        }
      }
      else
      {
        pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pEvent, 0) )
        {
          SmdSetTrans(1, 0);
          if ( Event::GetMod(event, pAddr, "evma400a", 0, 0) )
          {
            *(uint32_t *)(pAddr[0] + 4) |= 0x80u;
            SetShadowCamMoveSize(0.0);
          }
        }
        pEvent = (Event *)LODWORD(event->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pEvent, 1) )
          Flags_ROOM_SetBit(0xAu);
        pEvent = (Event *)LODWORD(event->NowFrame_98);
        if ( *(float *)&pEvent >= 2.0 && !dword_E7D99C )
        {
          FadeSet_0(1, 0x14u, 0);
          dword_E7D99C = 1;
        }
      }
      break;
    case 2:
      ResetShadowCamMoveSize();
      SmdSetTrans(1, 1);
      *(float *)&pEvent = -1.7014118e38;
      pAddr[1] = 0;
      FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
      break;
    case 3:
      pG->Flags_ROOM_0_174[0] |= 0x80000000;
      break;
  }
}

//======================================================================
// Evt_R228S01_Func_R244
// FO: 0x005C4F70 | RVA: 0x005C5B70 | VA: 0x009C5B70 | address: VERIFIED
// 1.1.0 FO: 0x005C6390 | RVA: 0x005C6F90 | VA: 0x009C6F90 | code: same
// address taken by: R244Init
//======================================================================
void Evt_R228S01_Func_R244(Event *pEvent)
{
  Event *event;
  uint32_t pAddr[2];

  event = pEvent;
  switch ( pEvent->FuncType_F0 )
  {
    case 1:
      if ( !pEvent->NowCut_A0 )
      {
        pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pEvent, 0) )
        {
          SmdSetTrans(1, 0);
          if ( Event::GetMod(event, pAddr, "evma400a", 0, 0) )
          {
            *(uint32_t *)(pAddr[0] + 4) |= 0x80u;
            SetShadowCamMoveSize(0.0);
          }
        }
        pEvent = (Event *)LODWORD(event->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pEvent, 0) )
        {
          pG->Flags_ROOM_0_174[0] |= 0x100000u;
          FadeSet_0(2, 0x14u, 0);
        }
        pEvent = (Event *)LODWORD(event->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pEvent, 1) )
          pG->Flags_SYSTEM_0_54 &= ~SYS_SCREEN_STOP;
        pEvent = (Event *)LODWORD(event->NowFrame_98);
        if ( *(float *)&pEvent >= 2.0 && !dword_E7D99C )
        {
          FadeSet_0(1, 0xAu, 0);
          dword_E7D99C = 1;
        }
      }
      break;
    case 2:
      ResetShadowCamMoveSize();
      SmdSetTrans(1, 1);
      *(float *)&pEvent = -1.7014118e38;
      pAddr[1] = 0;
      FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
      break;
    case 3:
      pG->Flags_ROOM_0_174[0] |= 0x80000000;
      break;
  }
}

//======================================================================
// Evt_R228S02_Func_R244
// FO: 0x005C5120 | RVA: 0x005C5D20 | VA: 0x009C5D20 | address: VERIFIED
// 1.1.0 FO: 0x005C6540 | RVA: 0x005C7140 | VA: 0x009C7140 | code: same
// address taken by: R244Init
//======================================================================
void Evt_R228S02_Func_R244(Event *pEvent)
{
  uint32_t FuncType;
  uint32_t v2;
  cSmdWork *WorkPtr;
  cObjScr *ObjPtr;
  cModel *model;
  cObjScr *scrObj;
  cObjScr *pMod2;
  int NowCut;
  int v9;
  R244_WORK_mb *r244Work;
  cObj *SmdObjPtr_0x79;
  cObj *SmdObjPtr_0x78;
  R244_WORK_mb *r244Work2;
  cObj *SmdObjPtr_0x77;
  cModel *pMod[2];
  float NowFrame;
  Vec newAng;
  Vec newPos;

  newPos.x = 0.0;
  newPos.y = 0.0;
  newPos.z = 0.0;
  FuncType = pEvent->FuncType_F0;
  newAng.x = 0.0;
  v2 = FuncType - 1;
  newAng.y = 0.0;
  newAng.z = 0.0;
  if ( v2 )
  {
    if ( v2 == 1 )
    {
      WorkPtr = SmdGetWorkPtr(1);
      ObjPtr = SmdGetObjPtr(1);
      model = ObjPtr;
      if ( ObjPtr )
      {
        if ( WorkPtr )
        {
          cModel::setPos(ObjPtr, &WorkPtr->Pos_0);
          cModel::setAng(model, &WorkPtr->Ang_C);
        }
      }
      SmdSetTrans(1, 1);
      pMod[1] = (cModel *)0xFF000000;
      NowFrame = 0.0;
      FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
    }
    return;
  }
  if ( pEvent->NowCut_A0 == 5 )
  {
    NowFrame = pEvent->NowFrame_98;
    if ( FixedFrame::operator==(&NowFrame, 0) )
      SmdSetTrans(0x25, 0);
  }
  else
  {
    NowFrame = pEvent->NowFrame_98;
    if ( FixedFrame::operator==(&NowFrame, 0) )
      SmdSetTrans(0x25, 1);
  }
  if ( !pEvent->NowCut_A0 )
  {
    NowFrame = pEvent->NowFrame_98;
    if ( FixedFrame::operator==(&NowFrame, 0) )
    {
      scrObj = SmdGetObjPtr(1);
      pMod2 = scrObj;
      if ( scrObj )
      {
        Event::SetMod(pEvent, "scr0000", (uint32_t)scrObj, 5u, 0, 2u, 0);
        cModel::setPos(pMod2, &newPos);
        cModel::setAng(pMod2, &newAng);
        pMod2->be_flag_4 |= 0x20u;
        Event::EspSetModelPtr(pEvent, pMod2);
      }
    }
    NowFrame = pEvent->NowFrame_98;
    if ( NowFrame >= 2.0 && !dword_E7D99C )
    {
      FadeSet_0(1, 0xAu, 0);
      dword_E7D99C = 1;
    }
  }
  if ( pEvent->NowCut_A0 > 3u )
  {
    NowFrame = pEvent->NowFrame_98;
    if ( FixedFrame::operator==(&NowFrame, 0) )
      SmdSetTrans(1, 1);
  }
  else
  {
    NowFrame = pEvent->NowFrame_98;
    if ( FixedFrame::operator==(&NowFrame, 0) )
      SmdSetTrans(1, 0);
  }
  NowCut = pEvent->NowCut_A0;
  if ( NowCut )
  {
    v9 = NowCut - 8;
    if ( v9 )
    {
      if ( v9 == 1 )
      {
        NowFrame = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame, 0) )
        {
          r244Work = g_R244_work;
          SmdObjPtr_0x79 = g_R244_work->SmdObjPtr_0x79_108;
          if ( SmdObjPtr_0x79 )
            SmdObjPtr_0x79->be_flag_4 &= ~2u;
          SmdObjPtr_0x78 = r244Work->SmdObjPtr_0x78_110;
LABEL_35:
          if ( SmdObjPtr_0x78 )
            SmdObjPtr_0x78->be_flag_4 |= 2u;
        }
      }
    }
    else
    {
      NowFrame = pEvent->NowFrame_98;
      if ( FixedFrame::operator==(&NowFrame, 0) )
      {
        r244Work2 = g_R244_work;
        SmdObjPtr_0x77 = g_R244_work->SmdObjPtr_0x77_104;
        if ( SmdObjPtr_0x77 )
          SmdObjPtr_0x77->be_flag_4 &= ~2u;
        SmdObjPtr_0x78 = r244Work2->SmdObjPtr_0x76_10C;
        goto LABEL_35;
      }
    }
  }
  if ( !pEvent->NowCut_A0 )
  {
    NowFrame = pEvent->NowFrame_98;
    if ( FixedFrame::operator==(&NowFrame, 0) )
    {
      if ( Event::GetMod(pEvent, (uint32_t *)pMod, "em3800", 0, 0) )
        TexRenderModSet(pMod[0], 1u, g_R244_work->texBlendTbl_128, g_R244_work->texRenderMgr_124, 0, 1, 1, 1, 1.0);
    }
  }
}

//======================================================================
// r244_setTexRender
// FO: 0x005C5480 | RVA: 0x005C6080 | VA: 0x009C6080 | address: VERIFIED
// 1.1.0 FO: 0x005C68A0 | RVA: 0x005C74A0 | VA: 0x009C74A0 | code: same
// called by: R244Init
//======================================================================
void r244_setTexRender()
{
  R244_WORK_mb *r244Work;
  R244_WORK_mb *r244Work2;
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  cObjScr *scrObj2;

  if ( GetTexRenderMgr(&g_R244_work->texRenderMgr_0) )
  {
    r244Work = g_R244_work;
    *(uint16_t *)&stru_E7D9D0.num_0 = 1;
    byte_E7D9D4 = 0xF7;
    byte_E7D9D5 = g_R244_work->texRenderMgr_0->m_Tex_no_28;
    g_R244_work->texRenderMgr_0->m_Rep_type_34 = 1;
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, (ESP_CORE_FLG)(r244Work->texRenderMgr_0->m_Core_flg_2A | 1), 0, 0, 0);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "setTexRender() : Manager alloc failed!!");
  }
  if ( GetTexRenderMgr(&g_R244_work->texRenderMgr_4) )
  {
    r244Work2 = g_R244_work;
    *(uint16_t *)&stru_E7D9A8.num_0 = 1;
    byte_E7D9AC = 0xF7;
    byte_E7D9AD = g_R244_work->texRenderMgr_4->m_Tex_no_28;
    g_R244_work->texRenderMgr_4->m_Rep_type_34 = 1;
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 1u, (ESP_CORE_FLG)(r244Work2->texRenderMgr_4->m_Core_flg_2A | 1), 0, 0, 0);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "setTexRender() : Manager alloc failed!!");
  }
  ObjPtr = SmdGetObjPtr(2);
  scrObj = ObjPtr;
  if ( ObjPtr )
  {
    cModelInfo::setTexBlendTbl(ObjPtr->pModelInfo_15C, &stru_E7D9D0);
    cModelInfo::setBlendRatio(scrObj->pModelInfo_15C, 0xFFu);
    scrObj2 = SmdGetObjPtr(3);
    cModelInfo::setTexBlendTbl(scrObj2->pModelInfo_15C, &stru_E7D9A8);
    cModelInfo::setBlendRatio(scrObj2->pModelInfo_15C, 0xFFu);
  }
}

//======================================================================
// R244Init
// FO: 0x005C5620 | RVA: 0x005C6220 | VA: 0x009C6220 | address: VERIFIED
// 1.1.0 FO: 0x005C6A40 | RVA: 0x005C7640 | VA: 0x009C7640 | code: same
// address taken by: prologSt2
//======================================================================
void R244Init()
{
  dword_E7D99C = 0;
  g_R244_work = (R244_WORK_mb *)mem_calloc(0x52Cu, 0, 0, 1, 0xDu);
  r244_setTexRender();
  EventMgr::SetFunc(&EvtMgr, "evt_r228s00_func", Evt_R228S00_Func_R244);
  EventMgr::SetFunc(&EvtMgr, "evt_r228s01_func", Evt_R228S01_Func_R244);
  EventMgr::SetFunc(&EvtMgr, "evt_r228s02_func", Evt_R228S02_Func_R244);
  g_R244_work->espCoreKind_118 = EspPullCoreKind();
  r244_initEvent00_mb();
  TexRenderInit(&g_R244_work->texRenderMgr_124, 0xE0u, (RTX_REPTYPE)2);
  EstSet_0(
    0,
    0xFFFFFFFF,
    0,
    0,
    1u,
    3u,
    (ESP_CORE_FLG)(g_R244_work->texRenderMgr_124->m_Core_flg_2A | 0x3001),
    0,
    0,
    0);
}

//======================================================================
// dynInit_flt_E7D9A0_plusPi_702BC0
// FO: 0x00701FC0 | RVA: 0x00702BC0 | VA: 0x00B02BC0 | address: VERIFIED
// 1.1.0 FO: 0x00703310 | RVA: 0x00703F10 | VA: 0x00B03F10 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_E7D9A0_plusPi_702BC0()
{
  flt_E7D9A0 = flt_82EAE8 + 3.141592741012573;
}

