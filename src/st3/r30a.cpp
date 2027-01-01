// st3/r30a.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 8 | FO 0x00438D10 .. 0x006FF430

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_8207B4 = 1.5707964; // weak | EXE VA 0x00C1CF4C (1.1.0: 0x00C207B4) VERIFIED
R30A_WORK_mb *g_R30a_work; // EXE VA 0x00C78C68 (1.1.0: 0x00C7C4E8) LIKELY
uint32_t dword_87C4EC; // idb | EXE VA 0x00C78C6C (1.1.0: 0x00C7C4EC) VERIFIED
float flt_87C4F0; // weak | EXE VA 0x00C78C70 (1.1.0: 0x00C7C4F0) VERIFIED

//======================================================================
// r30a_setElvCamera
// FO: 0x00438D10 | RVA: 0x00439910 | VA: 0x00839910 | address: VERIFIED
// 1.1.0 FO: 0x00439F30 | RVA: 0x0043AB30 | VA: 0x0083AB30 | code: same
// address taken by: r30a_moveElevator
//======================================================================
void __cdecl r30a_setElvCamera(BOOL param)
{
  pG->Flags_ROOM_0_174[0] &= ~0x80000000;
  if ( param )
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
// r30a_moveElevator
// FO: 0x00438E20 | RVA: 0x00439A20 | VA: 0x00839A20 | address: VERIFIED
// 1.1.0 FO: 0x0043A040 | RVA: 0x0043AC40 | VA: 0x0083AC40 | code: same
// address taken by: r30a_initElevator
//======================================================================
void __cdecl r30a_moveElevator(BOOL param)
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
    cSceObj::setReverse(&g_R30a_work->sceObj_0, 1);
    SceAtSetEnable(5u, 0);
    SceAtSetEnable(6u, 1);
  }
  else
  {
    cSceObj::setReverse(&g_R30a_work->sceObj_0, 0);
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
  SceExec(0x14u, r30a_setElvCamera, (void *)param, 0, SCE_PRIO_2, 0);
  v2 = pPL;
  if ( pPL )
  {
    v3 = 0;
    models_8 = g_R30a_work->sceObj_0.models_8;
    while ( *models_8 )
    {
      ++v3;
      ++models_8;
      if ( v3 >= 4 )
        goto LABEL_14;
    }
    g_R30a_work->sceObj_0.models_8[v3] = pPL;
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
      v8 = g_R30a_work->sceObj_0.models_8;
      while ( *v8 )
      {
        ++v7;
        ++v8;
        if ( v7 >= 4 )
          goto LABEL_28;
      }
      g_R30a_work->sceObj_0.models_8[v7] = pSUB;
    }
  }
LABEL_28:
  dword_87C4EC = SndCall(6u, 0, 0, 0, 0, 0);
  while ( 1 )
  {
    if ( pSUB )
      pSUB->atari_2B4.m_flag_1A &= ~0x100u;
    if ( !cSceObj::move(&g_R30a_work->sceObj_0) && (pG->Flags_ROOM_0_174[0] & 0x80000000) != 0 )
      break;
    SceSleep(1u);
  }
  SndStop(dword_87C4EC, 0);
  SndCall(6u, 1u, 0, 0, 0, 0);
  if ( ObjPtr )
    ObjPtr->pModelInfo_15C->texanm_info_E8.scr_spd_u_14 = 0.0;
  pPL->setNoSuspend(pPL, 0);
  if ( pPL )
  {
    v9 = 0;
    v10 = g_R30a_work->sceObj_0.models_8;
    while ( *v10 != pPL )
    {
      ++v9;
      ++v10;
      if ( v9 >= 4 )
        goto LABEL_42;
    }
    g_R30a_work->sceObj_0.models_8[v9] = 0;
  }
LABEL_42:
  if ( pSUB )
  {
    pSUB->setNoSuspend(pSUB, 0);
    if ( pSUB )
    {
      v11 = 0;
      v12 = g_R30a_work->sceObj_0.models_8;
      while ( *v12 != pSUB )
      {
        ++v11;
        ++v12;
        if ( v11 >= 4 )
          goto LABEL_49;
      }
      g_R30a_work->sceObj_0.models_8[v11] = 0;
    }
LABEL_49:
    SubCharCtrl(SCC_CHASE, 0);
    pSUB->atari_2B4.m_flag_1A |= 0x100u;
  }
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
}

//======================================================================
// r30a_initElevator
// FO: 0x00439250 | RVA: 0x00439E50 | VA: 0x00839E50 | address: VERIFIED
// 1.1.0 FO: 0x0043A470 | RVA: 0x0043B070 | VA: 0x0083B070 | code: same
// called by: R30aInit
//======================================================================
void __cdecl r30a_initElevator()
{
  cObjScr *ObjPtr; // esi
  Vec a3; // [esp+10h] [ebp-10h] BYREF

  SceAtDataSet_exec(1u, SCE_LEVEL_ANY, 0, r30a_moveElevator, 0, 1u);
  SceAtDataSet_exec(2u, SCE_LEVEL_ANY, 0, r30a_moveElevator, (void *)1, 1u);
  SceAtSetEnable(5u, 0);
  SceAtSetEnable(6u, 1);
  ObjPtr = SmdGetObjPtr(9);
  if ( ObjPtr )
  {
    a3.x = 0.0;
    a3.y = 11656.0;
    a3.z = 0.0;
    cSceObj::initMove1_pos(&g_R30a_work->sceObj_0, ObjPtr, 0xD2, &a3, 20.0, 20.0);
    cSceObj::setVibration(&g_R30a_work->sceObj_0, 8, 8, 2.0, 0.5, 2.0);
    SceAtSetParent_0(7u, ObjPtr, 0);
    SceAtSetEnable(7u, 1);
  }
}

//======================================================================
// r30a_execEvent10
// FO: 0x00439370 | RVA: 0x00439F70 | VA: 0x00839F70 | address: VERIFIED
// 1.1.0 FO: 0x0043A590 | RVA: 0x0043B190 | VA: 0x0083B190 | code: same
// address taken by: R30aInit
//======================================================================
void __cdecl r30a_execEvent10()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x40000000u;
    pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
    EventMgr::EvtReadExec(&EvtMgr, "event/evd/r30as10.evd", 0, 0x100u);
  }
}

//======================================================================
// R30aEventS00
// FO: 0x004393F0 | RVA: 0x00439FF0 | VA: 0x00839FF0 | address: VERIFIED
// 1.1.0 FO: 0x0043A610 | RVA: 0x0043B210 | VA: 0x0083B210 | code: same
// address taken by: R30aInit
//======================================================================
void __cdecl R30aEventS00()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  Vec pos; // [esp+0h] [ebp-1Ch] BYREF
  Vec ang; // [esp+Ch] [ebp-10h] BYREF

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x80000000;
    pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
    EventMgr::EvtReadExec(&EvtMgr, "event/evd/r30as00.evd", 0, 0);
    pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
    pos.x = 12717.0;
    pos.y = 2000.0;
    pos.z = 7351.0;
    ang.x = 0.0;
    ang.y = 1.466;
    ang.z = 0.0;
    SceAtExecRoomJump(0x316u, &pos, &ang, 0, 0);
  }
}

//======================================================================
// Evt_R30AS00_Func
// FO: 0x00439500 | RVA: 0x0043A100 | VA: 0x0083A100 | address: VERIFIED
// 1.1.0 FO: 0x0043A720 | RVA: 0x0043B320 | VA: 0x0083B320 | code: same
// address taken by: R30aInit
//======================================================================
void __cdecl Evt_R30AS00_Func(Event *pEvent)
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
      }
    }
  }
  else
  {
    setRoomEtcBreakDisp(0, 0, 1);
    pG->Flags_STATUS_1_5020[0] |= STA_CAMERA_SET_ROOM;
  }
}

//======================================================================
// R30aInit
// FO: 0x004396C0 | RVA: 0x0043A2C0 | VA: 0x0083A2C0 | address: VERIFIED
// 1.1.0 FO: 0x0043A8E0 | RVA: 0x0043B4E0 | VA: 0x0083B4E0 | code: same
// address taken by: prologSt3
//======================================================================
void __cdecl R30aInit()
{
  g_R30a_work = (R30A_WORK_mb *)mem_calloc(0xF8u, 0, 0, 1, 0xDu);
  EventMgr::SetFunc(&EvtMgr, "evt_r30as00_func", Evt_R30AS00_Func);
  EventMgr::SetFunc(&EvtMgr, "evt_r30as98_func", Evt_R30AS00_Func);
  if ( (pG->Flags_SCENARIO_1_52D0[0] & SCF_R316_TO_R30A_CUTBACK_EVENT) != 0 )
  {
    SndBgmTblSetDisable(3u, 0);
    pG->Flags_SCENARIO_1_52D0[0] &= ~SCF_R316_TO_R30A_CUTBACK_EVENT;
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
    {
      SceExec(0x14u, R30aEventS00, 0, 0, SCE_PRIO_2, 0);
      EventMgr::EvtReadAram(&EvtMgr, "event/evd/r30as00.evd", 0, 0, EvtReadNoBlock, 0);
    }
  }
  else
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) == 0 )
    {
      SceAtDataSet_exec(3u, SCE_LEVEL_ANY, 0, r30a_execEvent10, 0, 1u);
      EventMgr::EvtReadMram(&EvtMgr, "event/evd/r30as10.evd", 0, 0, EvtReadNoBlock, 0);
    }
    r30a_initElevator();
  }
}

//======================================================================
// dynInit_flt_87C4F0_plusPi_700030
// FO: 0x006FF430 | RVA: 0x00700030 | VA: 0x00B00030 | address: VERIFIED
// 1.1.0 FO: 0x00700780 | RVA: 0x00701380 | VA: 0x00B01380 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87C4F0_plusPi_700030()
{
  flt_87C4F0 = flt_8207B4 + 3.141592741012573;
}
// 8207B4: using guessed type float flt_8207B4;
// 87C4F0: using guessed type float flt_87C4F0;

