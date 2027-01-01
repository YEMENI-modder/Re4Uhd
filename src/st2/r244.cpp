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
void __cdecl R244EventS00_mb()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  Vec ang; // [esp+Ch] [ebp-1Ch] BYREF
  Vec pos; // [esp+18h] [ebp-10h] BYREF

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
// E7D99C: using guessed type int dword_E7D99C;

//======================================================================
// r244_initEvent00_mb
// FO: 0x005C4A80 | RVA: 0x005C5680 | VA: 0x009C5680 | address: VERIFIED
// 1.1.0 FO: 0x005C5EA0 | RVA: 0x005C6AA0 | VA: 0x009C6AA0 | code: same
// called by: R244Init
//======================================================================
cSat *r244_initEvent00_mb()
{
  cObjScr *ObjPtr; // eax
  R244_WORK_mb *v1; // ecx
  cObj *SmdObjPtr_0x76_10C; // eax
  cObj *SmdObjPtr_0x78_110; // eax
  R244_WORK_mb *v4; // eax
  cSat *result; // eax
  cObjScr *v6; // eax
  Vec pPos; // [esp+4h] [ebp-1Ch] BYREF
  Vec pAng; // [esp+10h] [ebp-10h] BYREF

  g_R244_work->SmdObjPtr_0x76_10C = SmdGetObjPtr(0x76);
  g_R244_work->SmdObjPtr_0x78_110 = SmdGetObjPtr(0x78);
  g_R244_work->SmdObjPtr_0x77_104 = SmdGetObjPtr(0x77);
  g_R244_work->SmdObjPtr_0x79_108 = SmdGetObjPtr(0x79);
  SceExec(0x14u, R244EventS00_mb, 0, 0, SCE_PRIO_2, 0);
  SceAtSetEnable(8u, 0);
  ObjPtr = SmdGetObjPtr(1);
  if ( ObjPtr )
    ObjPtr->be_flag_4 &= ~2u;
  v1 = g_R244_work;
  SmdObjPtr_0x76_10C = g_R244_work->SmdObjPtr_0x76_10C;
  if ( SmdObjPtr_0x76_10C )
    SmdObjPtr_0x76_10C->be_flag_4 &= ~2u;
  SmdObjPtr_0x78_110 = v1->SmdObjPtr_0x78_110;
  if ( SmdObjPtr_0x78_110 )
    SmdObjPtr_0x78_110->be_flag_4 &= ~2u;
  SceAtSetEnable(0x8Cu, 0);
  v4 = g_R244_work;
  g_R244_work->satPtr_11C = 0;
  v4->satPtr_120 = 0;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 )
  {
    v6 = SmdGetObjPtr(0x32);
    if ( v6 )
      v6->be_flag_4 &= ~2u;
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
void __cdecl Evt_R228S00_Func_R244(Event *pEvent)
{
  Event *v1; // esi
  int NowCut_A0; // eax
  int v3; // eax
  int v4; // edx
  int v5; // [esp+0h] [ebp-14h]
  int v6; // [esp+0h] [ebp-14h]
  uint32_t pAddr[2]; // [esp+Ch] [ebp-8h] BYREF

  v1 = pEvent;
  switch ( pEvent->FuncType_F0 )
  {
    case 1u:
      NowCut_A0 = pEvent->NowCut_A0;
      if ( NowCut_A0 )
      {
        v3 = NowCut_A0 - 2;
        if ( v3 )
        {
          if ( v3 == 1 )
          {
            pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
            if ( FixedFrame::operator==((float *)&pEvent, 0) )
              pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
            pEvent = (Event *)LODWORD(v1->NowFrame_98);
            if ( FixedFrame::operator==((float *)&pEvent, 0) )
              FadeSet_0(2, 0xAu, 0);
            pEvent = (Event *)LODWORD(v1->NowFrame_98);
            if ( FixedFrame::operator==((float *)&pEvent, 1) )
              Flags_SYSTEM_UnsetBit(SYS_SCREEN_STOP_IDX);
            v5 = v1->MaxFrame_9C - 0x1E;
            pEvent = (Event *)LODWORD(v1->NowFrame_98);
            if ( FixedFrame::operator==((float *)&pEvent, v5) )
              j_j_FadeSet(2, 0x1Eu, 0);
            v4 = v1->MaxFrame_9C - 1;
            pEvent = (Event *)LODWORD(v1->NowFrame_98);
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
          if ( Event::GetMod(v1, pAddr, "evma400a", 0, 0) )
          {
            *(_DWORD *)(pAddr[0] + 4) |= 0x80u;
            SetShadowCamMoveSize(0.0);
          }
        }
        pEvent = (Event *)LODWORD(v1->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pEvent, 1) )
          Flags_ROOM_SetBit(0xAu);
        pEvent = (Event *)LODWORD(v1->NowFrame_98);
        if ( *(float *)&pEvent >= 2.0 && !dword_E7D99C )
        {
          FadeSet_0(1, 0x14u, 0);
          dword_E7D99C = 1;
        }
      }
      break;
    case 2u:
      ResetShadowCamMoveSize();
      SmdSetTrans(1, 1);
      *(float *)&pEvent = -1.7014118e38;
      pAddr[1] = 0;
      FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
      break;
    case 3u:
      pG->Flags_ROOM_0_174[0] |= 0x80000000;
      break;
  }
}
// E7D99C: using guessed type int dword_E7D99C;

//======================================================================
// Evt_R228S01_Func_R244
// FO: 0x005C4F70 | RVA: 0x005C5B70 | VA: 0x009C5B70 | address: VERIFIED
// 1.1.0 FO: 0x005C6390 | RVA: 0x005C6F90 | VA: 0x009C6F90 | code: same
// address taken by: R244Init
//======================================================================
void __cdecl Evt_R228S01_Func_R244(Event *pEvent)
{
  Event *v1; // esi
  uint32_t pAddr[2]; // [esp+Ch] [ebp-8h] BYREF

  v1 = pEvent;
  switch ( pEvent->FuncType_F0 )
  {
    case 1u:
      if ( !pEvent->NowCut_A0 )
      {
        pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pEvent, 0) )
        {
          SmdSetTrans(1, 0);
          if ( Event::GetMod(v1, pAddr, "evma400a", 0, 0) )
          {
            *(_DWORD *)(pAddr[0] + 4) |= 0x80u;
            SetShadowCamMoveSize(0.0);
          }
        }
        pEvent = (Event *)LODWORD(v1->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pEvent, 0) )
        {
          pG->Flags_ROOM_0_174[0] |= 0x100000u;
          FadeSet_0(2, 0x14u, 0);
        }
        pEvent = (Event *)LODWORD(v1->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pEvent, 1) )
          pG->Flags_SYSTEM_0_54 &= ~SYS_SCREEN_STOP;
        pEvent = (Event *)LODWORD(v1->NowFrame_98);
        if ( *(float *)&pEvent >= 2.0 && !dword_E7D99C )
        {
          FadeSet_0(1, 0xAu, 0);
          dword_E7D99C = 1;
        }
      }
      break;
    case 2u:
      ResetShadowCamMoveSize();
      SmdSetTrans(1, 1);
      *(float *)&pEvent = -1.7014118e38;
      pAddr[1] = 0;
      FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
      break;
    case 3u:
      pG->Flags_ROOM_0_174[0] |= 0x80000000;
      break;
  }
}
// E7D99C: using guessed type int dword_E7D99C;

//======================================================================
// Evt_R228S02_Func_R244
// FO: 0x005C5120 | RVA: 0x005C5D20 | VA: 0x009C5D20 | address: VERIFIED
// 1.1.0 FO: 0x005C6540 | RVA: 0x005C7140 | VA: 0x009C7140 | code: same
// address taken by: R244Init
//======================================================================
void __cdecl Evt_R228S02_Func_R244(Event *pEvent)
{
  uint32_t FuncType_F0; // eax
  uint32_t v2; // eax
  cSmdWork *WorkPtr; // edi
  cObjScr *ObjPtr; // eax
  cModel *v5; // esi
  cObjScr *v6; // eax
  cObjScr *v7; // esi
  int NowCut_A0; // eax
  int v9; // eax
  R244_WORK_mb *v10; // ecx
  cObj *SmdObjPtr_0x79_108; // eax
  cObj *SmdObjPtr_0x78_110; // eax
  R244_WORK_mb *v13; // ecx
  cObj *SmdObjPtr_0x77_104; // eax
  cModel *pMod[2]; // [esp+10h] [ebp-28h] BYREF
  float NowFrame_98; // [esp+18h] [ebp-20h] BYREF
  Vec newAng; // [esp+1Ch] [ebp-1Ch] BYREF
  Vec newPos; // [esp+28h] [ebp-10h] BYREF

  newPos.x = 0.0;
  newPos.y = 0.0;
  newPos.z = 0.0;
  FuncType_F0 = pEvent->FuncType_F0;
  newAng.x = 0.0;
  v2 = FuncType_F0 - 1;
  newAng.y = 0.0;
  newAng.z = 0.0;
  if ( v2 )
  {
    if ( v2 == 1 )
    {
      WorkPtr = SmdGetWorkPtr(1);
      ObjPtr = SmdGetObjPtr(1);
      v5 = ObjPtr;
      if ( ObjPtr )
      {
        if ( WorkPtr )
        {
          cModel::setPos(ObjPtr, &WorkPtr->Pos_0);
          cModel::setAng(v5, &WorkPtr->Ang_C);
        }
      }
      SmdSetTrans(1, 1);
      pMod[1] = (cModel *)0xFF000000;
      NowFrame_98 = 0.0;
      FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
    }
    return;
  }
  if ( pEvent->NowCut_A0 == 5 )
  {
    NowFrame_98 = pEvent->NowFrame_98;
    if ( FixedFrame::operator==(&NowFrame_98, 0) )
      SmdSetTrans(0x25, 0);
  }
  else
  {
    NowFrame_98 = pEvent->NowFrame_98;
    if ( FixedFrame::operator==(&NowFrame_98, 0) )
      SmdSetTrans(0x25, 1);
  }
  if ( !pEvent->NowCut_A0 )
  {
    NowFrame_98 = pEvent->NowFrame_98;
    if ( FixedFrame::operator==(&NowFrame_98, 0) )
    {
      v6 = SmdGetObjPtr(1);
      v7 = v6;
      if ( v6 )
      {
        Event::SetMod(pEvent, "scr0000", (uint32_t)v6, 5u, 0, 2u, 0);
        cModel::setPos(v7, &newPos);
        cModel::setAng(v7, &newAng);
        v7->be_flag_4 |= 0x20u;
        Event::EspSetModelPtr(pEvent, v7);
      }
    }
    NowFrame_98 = pEvent->NowFrame_98;
    if ( NowFrame_98 >= 2.0 && !dword_E7D99C )
    {
      FadeSet_0(1, 0xAu, 0);
      dword_E7D99C = 1;
    }
  }
  if ( pEvent->NowCut_A0 > 3u )
  {
    NowFrame_98 = pEvent->NowFrame_98;
    if ( FixedFrame::operator==(&NowFrame_98, 0) )
      SmdSetTrans(1, 1);
  }
  else
  {
    NowFrame_98 = pEvent->NowFrame_98;
    if ( FixedFrame::operator==(&NowFrame_98, 0) )
      SmdSetTrans(1, 0);
  }
  NowCut_A0 = pEvent->NowCut_A0;
  if ( NowCut_A0 )
  {
    v9 = NowCut_A0 - 8;
    if ( v9 )
    {
      if ( v9 == 1 )
      {
        NowFrame_98 = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame_98, 0) )
        {
          v10 = g_R244_work;
          SmdObjPtr_0x79_108 = g_R244_work->SmdObjPtr_0x79_108;
          if ( SmdObjPtr_0x79_108 )
            SmdObjPtr_0x79_108->be_flag_4 &= ~2u;
          SmdObjPtr_0x78_110 = v10->SmdObjPtr_0x78_110;
LABEL_35:
          if ( SmdObjPtr_0x78_110 )
            SmdObjPtr_0x78_110->be_flag_4 |= 2u;
        }
      }
    }
    else
    {
      NowFrame_98 = pEvent->NowFrame_98;
      if ( FixedFrame::operator==(&NowFrame_98, 0) )
      {
        v13 = g_R244_work;
        SmdObjPtr_0x77_104 = g_R244_work->SmdObjPtr_0x77_104;
        if ( SmdObjPtr_0x77_104 )
          SmdObjPtr_0x77_104->be_flag_4 &= ~2u;
        SmdObjPtr_0x78_110 = v13->SmdObjPtr_0x76_10C;
        goto LABEL_35;
      }
    }
  }
  if ( !pEvent->NowCut_A0 )
  {
    NowFrame_98 = pEvent->NowFrame_98;
    if ( FixedFrame::operator==(&NowFrame_98, 0) )
    {
      if ( Event::GetMod(pEvent, (uint32_t *)pMod, "em3800", 0, 0) )
        TexRenderModSet(pMod[0], 1u, g_R244_work->texBlendTbl_128, g_R244_work->texRenderMgr_124, 0, 1, 1, 1, 1.0);
    }
  }
}
// E7D99C: using guessed type int dword_E7D99C;

//======================================================================
// r244_setTexRender
// FO: 0x005C5480 | RVA: 0x005C6080 | VA: 0x009C6080 | address: VERIFIED
// 1.1.0 FO: 0x005C68A0 | RVA: 0x005C74A0 | VA: 0x009C74A0 | code: same
// called by: R244Init
//======================================================================
void r244_setTexRender()
{
  R244_WORK_mb *v0; // eax
  R244_WORK_mb *v1; // eax
  cObjScr *ObjPtr; // eax
  cObjScr *v3; // esi
  cObjScr *v4; // esi

  if ( GetTexRenderMgr(&g_R244_work->texRenderMgr_0) )
  {
    v0 = g_R244_work;
    *(_WORD *)&stru_E7D9D0.num_0 = 1;
    byte_E7D9D4 = 0xF7;
    byte_E7D9D5 = g_R244_work->texRenderMgr_0->m_Tex_no_28;
    g_R244_work->texRenderMgr_0->m_Rep_type_34 = 1;
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, (ESP_CORE_FLG)(v0->texRenderMgr_0->m_Core_flg_2A | 1), 0, 0, 0);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "setTexRender() : Manager alloc failed!!");
  }
  if ( GetTexRenderMgr(&g_R244_work->texRenderMgr_4) )
  {
    v1 = g_R244_work;
    *(_WORD *)&stru_E7D9A8.num_0 = 1;
    byte_E7D9AC = 0xF7;
    byte_E7D9AD = g_R244_work->texRenderMgr_4->m_Tex_no_28;
    g_R244_work->texRenderMgr_4->m_Rep_type_34 = 1;
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 1u, (ESP_CORE_FLG)(v1->texRenderMgr_4->m_Core_flg_2A | 1), 0, 0, 0);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "setTexRender() : Manager alloc failed!!");
  }
  ObjPtr = SmdGetObjPtr(2);
  v3 = ObjPtr;
  if ( ObjPtr )
  {
    cModelInfo::setTexBlendTbl(ObjPtr->pModelInfo_15C, &stru_E7D9D0);
    cModelInfo::setBlendRatio(v3->pModelInfo_15C, 0xFFu);
    v4 = SmdGetObjPtr(3);
    cModelInfo::setTexBlendTbl(v4->pModelInfo_15C, &stru_E7D9A8);
    cModelInfo::setBlendRatio(v4->pModelInfo_15C, 0xFFu);
  }
}
// E7D9AC: using guessed type char byte_E7D9AC;
// E7D9AD: using guessed type char byte_E7D9AD;
// E7D9D4: using guessed type char byte_E7D9D4;
// E7D9D5: using guessed type char byte_E7D9D5;

//======================================================================
// R244Init
// FO: 0x005C5620 | RVA: 0x005C6220 | VA: 0x009C6220 | address: VERIFIED
// 1.1.0 FO: 0x005C6A40 | RVA: 0x005C7640 | VA: 0x009C7640 | code: same
// address taken by: prologSt2
//======================================================================
void __cdecl R244Init()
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
// E7D99C: using guessed type int dword_E7D99C;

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
// 82EAE8: using guessed type float flt_82EAE8;
// E7D9A0: using guessed type float flt_E7D9A0;

