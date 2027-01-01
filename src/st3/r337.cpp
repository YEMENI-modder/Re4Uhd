// st3/r337.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 8 | FO 0x005CB000 .. 0x00702120

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_82EBE4 = 1.5707964; // weak | EXE VA 0x00C2B374 (1.1.0: 0x00C2EBE4) VERIFIED
R337_WORK_mb *g_R337_work; // EXE VA 0x0127A21C (1.1.0: 0x0127DA9C) LIKELY
uint32_t dword_E7DAA0; // idb | EXE VA 0x0127A220 (1.1.0: 0x0127DAA0) VERIFIED
int dword_E7DAA4; // weak | EXE VA 0x0127A224 (1.1.0: 0x0127DAA4) VERIFIED
float flt_E7DAA8; // weak | EXE VA 0x0127A228 (1.1.0: 0x0127DAA8) VERIFIED

//======================================================================
// r337_setElvCamera_mb
// FO: 0x005CB000 | RVA: 0x005CBC00 | VA: 0x009CBC00 | address: VERIFIED
// 1.1.0 FO: 0x005CC420 | RVA: 0x005CD020 | VA: 0x009CD020 | code: same
// address taken by: r337_moveElevator_mb
//======================================================================
void __cdecl r337_setElvCamera_mb(int a1)
{
  pG->Flags_ROOM_0_174[0] &= ~0x80000000;
  if ( a1 )
  {
    CameraControl::CutCall(&CamCtrl, 6);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    CameraControl::CutCall(&CamCtrl, 7);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    goto LABEL_9;
  }
  CameraControl::CutCall(&CamCtrl, 4);
  if ( CameraControl::IsMotionEnd(&CamCtrl) )
  {
LABEL_9:
    pG->Flags_ROOM_0_174[0] |= 0x80000000;
    return;
  }
  do
    SceSleep(1u);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) );
  pG->Flags_ROOM_0_174[0] |= 0x80000000;
}

//======================================================================
// r337_moveElevator_mb
// FO: 0x005CB110 | RVA: 0x005CBD10 | VA: 0x009CBD10 | address: VERIFIED
// 1.1.0 FO: 0x005CC530 | RVA: 0x005CD130 | VA: 0x009CD130 | code: same
// address taken by: r337_initElevator_mb
//======================================================================
void __cdecl r337_moveElevator_mb(void *param)
{
  cObjScr *ObjPtr; // ebx
  cPlayer *v2; // ecx
  unsigned int v3; // eax
  cModel **models_8; // edx
  double v5; // st7
  double v6; // st7
  unsigned int v7; // eax
  cModel **v8; // ecx
  unsigned int v9; // eax
  cModel **v10; // ecx
  unsigned int v11; // eax
  cModel **v12; // ecx
  Vec newPos; // [esp+Ch] [ebp-10h] BYREF

  ObjPtr = SmdGetObjPtr(0xA);
  SceEventStart(0);
  pG->Flags_ROOM_0_174[0] &= ~0x80000000;
  if ( param )
  {
    cSceObj::setReverse(&g_R337_work->SceObj_0, 1);
    SceAtSetEnable(5u, 0);
    SceAtSetEnable(6u, 1);
  }
  else
  {
    cSceObj::setReverse(&g_R337_work->SceObj_0, 0);
    SceAtSetEnable(5u, 1);
    SceAtSetEnable(6u, 0);
  }
  if ( ObjPtr )
  {
    ObjPtr->pModelInfo_15C->texanm_info_E8.flg_0 |= 1u;
    if ( param )
      ObjPtr->pModelInfo_15C->texanm_info_E8.scr_spd_u_14 = -0.050000001;
    else
      ObjPtr->pModelInfo_15C->texanm_info_E8.scr_spd_u_14 = 0.050000001;
  }
  SceExec(0x14u, r337_setElvCamera_mb, param, 0, SCE_PRIO_2, 0);
  v2 = pPL;
  if ( pPL )
  {
    v3 = 0;
    models_8 = g_R337_work->SceObj_0.models_8;
    while ( *models_8 )
    {
      ++v3;
      ++models_8;
      if ( v3 >= 4 )
        goto LABEL_14;
    }
    g_R337_work->SceObj_0.models_8[v3] = pPL;
    v2 = pPL;
  }
LABEL_14:
  v2->setNoSuspend(v2, 1);
  newPos.x = 37103.0;
  if ( param )
    v5 = 7741.0;
  else
    v5 = -3971.0;
  newPos.y = v5;
  newPos.z = 27200.0;
  cModel::setPos(pPL, &newPos);
  if ( pSUB && RouteCkPosToPosDis(&pPL->pos_94, &pSUB->pos_94) <= 3000.0 )
  {
    pSUB->setNoSuspend(pSUB, 1);
    newPos.x = 37950.0;
    v6 = param ? 7741.0 : -3971.0;
    newPos.y = v6;
    newPos.z = 27640.0;
    cModel::setPos(pSUB, &newPos);
    SubCharCtrl(SCC_RESET, 0);
    pSUB->atari_2B4.m_flag_1A &= ~0x100u;
    pSUB->atari_2B4.m_flag_1A |= 0x200u;
    pPL->atari_2B4.m_flag_1A |= 0x200u;
    if ( pSUB )
    {
      v7 = 0;
      v8 = g_R337_work->SceObj_0.models_8;
      while ( *v8 )
      {
        ++v7;
        ++v8;
        if ( v7 >= 4 )
          goto LABEL_28;
      }
      g_R337_work->SceObj_0.models_8[v7] = pSUB;
    }
  }
LABEL_28:
  dword_E7DAA0 = SndCall(6u, 0, 0, 0, 0, 0);
  while ( 1 )
  {
    if ( pSUB )
      pSUB->atari_2B4.m_flag_1A &= ~0x100u;
    if ( !cSceObj::move(&g_R337_work->SceObj_0) && (pG->Flags_ROOM_0_174[0] & 0x80000000) != 0 )
      break;
    SceSleep(1u);
  }
  SndStop(dword_E7DAA0, 0);
  SndCall(6u, 1u, 0, 0, 0, 0);
  if ( ObjPtr )
    ObjPtr->pModelInfo_15C->texanm_info_E8.scr_spd_u_14 = 0.0;
  pPL->setNoSuspend(pPL, 0);
  if ( pPL )
  {
    v9 = 0;
    v10 = g_R337_work->SceObj_0.models_8;
    while ( *v10 != pPL )
    {
      ++v9;
      ++v10;
      if ( v9 >= 4 )
        goto LABEL_42;
    }
    g_R337_work->SceObj_0.models_8[v9] = 0;
  }
LABEL_42:
  if ( pSUB )
  {
    pSUB->setNoSuspend(pSUB, 0);
    if ( pSUB )
    {
      v11 = 0;
      v12 = g_R337_work->SceObj_0.models_8;
      while ( *v12 != pSUB )
      {
        ++v11;
        ++v12;
        if ( v11 >= 4 )
          goto LABEL_49;
      }
      g_R337_work->SceObj_0.models_8[v11] = 0;
    }
LABEL_49:
    SubCharCtrl(SCC_CHASE, 0);
    pSUB->atari_2B4.m_flag_1A |= 0x100u;
  }
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
}

//======================================================================
// r337_initElevator_mb
// FO: 0x005CB540 | RVA: 0x005CC140 | VA: 0x009CC140 | address: VERIFIED
// 1.1.0 FO: 0x005CC960 | RVA: 0x005CD560 | VA: 0x009CD560 | code: same
// called by: R337Init
//======================================================================
void r337_initElevator_mb()
{
  cObjScr *ObjPtr; // esi
  Vec a3; // [esp+10h] [ebp-10h] BYREF

  SceAtDataSet_exec(1u, SCE_LEVEL_ANY, 0, r337_moveElevator_mb, 0, 1u);
  SceAtDataSet_exec(2u, SCE_LEVEL_ANY, 0, r337_moveElevator_mb, (void *)1, 1u);
  SceAtSetEnable(5u, 0);
  SceAtSetEnable(6u, 1);
  ObjPtr = SmdGetObjPtr(9);
  if ( ObjPtr )
  {
    a3.x = 0.0;
    a3.y = 11656.0;
    a3.z = 0.0;
    cSceObj::initMove1_pos(&g_R337_work->SceObj_0, ObjPtr, 0xD2, &a3, 20.0, 20.0);
    cSceObj::setVibration(&g_R337_work->SceObj_0, 8, 8, 2.0, 0.5, 2.0);
    SceAtSetParent_0(7u, ObjPtr, 0);
    SceAtSetEnable(7u, 1);
  }
}

//======================================================================
// R337EventS10_mb
// FO: 0x005CB660 | RVA: 0x005CC260 | VA: 0x009CC260 | address: VERIFIED
// 1.1.0 FO: 0x005CCA80 | RVA: 0x005CD680 | VA: 0x009CD680 | code: same
// address taken by: R337Init
//======================================================================
void __cdecl R337EventS10_mb()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  Vec ang; // [esp+Ch] [ebp-1Ch] BYREF
  Vec pos; // [esp+18h] [ebp-10h] BYREF

  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x40000000u;
  pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
  EventMgr::EvtReadExec(&EvtMgr, "event/evd/r30as10.evd", 0, 0x100u);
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
// Evt_R30AS98_Func
// FO: 0x005CB760 | RVA: 0x005CC360 | VA: 0x009CC360 | address: VERIFIED
// 1.1.0 FO: 0x005CCB80 | RVA: 0x005CD780 | VA: 0x009CD780 | code: same
// address taken by: R337Init
//======================================================================
void __cdecl Evt_R30AS98_Func(Event *pEvent)
{
  Event *v1; // esi
  uint32_t FuncType_F0; // eax
  uint32_t v3; // eax
  int NowCut_A0; // eax
  int v5; // eax
  cLight *KindLight; // eax
  cLight *v7; // edi
  int v8; // eax
  cModel *pMod; // [esp+4h] [ebp-4h] BYREF

  v1 = pEvent;
  FuncType_F0 = pEvent->FuncType_F0;
  if ( FuncType_F0 )
  {
    v3 = FuncType_F0 - 1;
    if ( v3 )
    {
      if ( v3 == 1 )
      {
        setRoomEtcBreakDisp(0, 1, 1);
        pG->Flags_STATUS_1_5020[0] &= ~STA_CAMERA_SET_ROOM;
      }
    }
    else
    {
      NowCut_A0 = pEvent->NowCut_A0;
      if ( !NowCut_A0 || (v5 = NowCut_A0 - 2) == 0 || v5 == 2 )
      {
        pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pEvent, 0) )
        {
          if ( Event::GetMod(v1, (uint32_t *)&pEvent, "pl0200", 0, 0) )
          {
            KindLight = cLightMgr::getKindLight(&LightMgr, 1u);
            v7 = KindLight;
            if ( KindLight )
            {
              cLight::setParent(KindLight, (cModel *)pEvent);
              cLight::setTrans(v7, 1);
            }
          }
        }
      }
      v8 = v1->NowCut_A0;
      if ( v8 )
      {
        if ( v8 == 7 )
        {
          pEvent = (Event *)LODWORD(v1->NowFrame_98);
          if ( FixedFrame::operator==((float *)&pEvent, 0x32) )
            j_j_FadeSet(2, 0x1Eu, 0);
        }
      }
      else
      {
        pEvent = (Event *)LODWORD(v1->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pEvent, 0) )
        {
          FadeSet_0(2, 0x3Cu, 0);
          if ( Event::GetMod(v1, (uint32_t *)&pMod, "em3900", 0, 0) )
            ModelInfoSetTrans(pMod, 7u, 0);
        }
        pEvent = (Event *)LODWORD(v1->NowFrame_98);
        if ( *(float *)&pEvent >= 2.0 && !dword_E7DAA4 )
        {
          FadeSet_0(1, 0x14u, 0);
          dword_E7DAA4 = 1;
        }
      }
    }
  }
  else
  {
    setRoomEtcBreakDisp(0, 0, 1);
    pG->Flags_STATUS_1_5020[0] |= STA_CAMERA_SET_ROOM;
  }
}
// E7DAA4: using guessed type int dword_E7DAA4;

//======================================================================
// Evt_R30AS10_Func
// FO: 0x005CB970 | RVA: 0x005CC570 | VA: 0x009CC570 | address: VERIFIED
// 1.1.0 FO: 0x005CCD90 | RVA: 0x005CD990 | VA: 0x009CD990 | code: same
// address taken by: R337Init
//======================================================================
void __cdecl Evt_R30AS10_Func(Event *pEvent)
{
  if ( pEvent->FuncType_F0 == 1 && !pEvent->NowCut_A0 && pEvent->NowFrame_98 >= 2.0 && !dword_E7DAA4 )
  {
    FadeSet_0(1, 5u, 0);
    dword_E7DAA4 = 1;
  }
}
// E7DAA4: using guessed type int dword_E7DAA4;

//======================================================================
// R337Init
// FO: 0x005CB9E0 | RVA: 0x005CC5E0 | VA: 0x009CC5E0 | address: VERIFIED
// 1.1.0 FO: 0x005CCE00 | RVA: 0x005CDA00 | VA: 0x009CDA00 | code: same
// address taken by: prologSt3
//======================================================================
void __cdecl R337Init()
{
  dword_E7DAA4 = 0;
  g_R337_work = (R337_WORK_mb *)mem_calloc(0xF8u, 0, 0, 1, 0xDu);
  EventMgr::SetFunc(&EvtMgr, "evt_r30as10_func", Evt_R30AS10_Func);
  EventMgr::SetFunc(&EvtMgr, "evt_r30as98_func", Evt_R30AS98_Func);
  SceExec(0x14u, R337EventS10_mb, 0, 0, SCE_PRIO_2, 0);
  r337_initElevator_mb();
}
// E7DAA4: using guessed type int dword_E7DAA4;

//======================================================================
// dynInit_flt_E7DAA8_plusPi_702D20
// FO: 0x00702120 | RVA: 0x00702D20 | VA: 0x00B02D20 | address: VERIFIED
// 1.1.0 FO: 0x00703470 | RVA: 0x00704070 | VA: 0x00B04070 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_E7DAA8_plusPi_702D20()
{
  flt_E7DAA8 = flt_82EBE4 + 3.141592741012573;
}
// 82EBE4: using guessed type float flt_82EBE4;
// E7DAA8: using guessed type float flt_E7DAA8;

