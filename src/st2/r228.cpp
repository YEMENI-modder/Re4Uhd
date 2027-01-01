// st2/r228.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 10 | FO 0x0045E710 .. 0x006FF630

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_8263A8 = 1.5707964; // weak | EXE VA 0x00C22B40 (1.1.0: 0x00C263A8) VERIFIED
R228_WORK_mb *g_R228_work; // EXE VA 0x00C78EE8 (1.1.0: 0x00C7C768) LIKELY
float flt_87C76C; // weak | EXE VA 0x00C78EEC (1.1.0: 0x00C7C76C) VERIFIED
TEXBLEND_TBL stru_87C774; // idb | EXE VA 0x00C78EF4 (1.1.0: 0x00C7C774) VERIFIED
char byte_87C778; // weak | EXE VA 0x00C78EF8 (1.1.0: 0x00C7C778) VERIFIED
char byte_87C779; // weak | EXE VA 0x00C78EF9 (1.1.0: 0x00C7C779) VERIFIED
TEXBLEND_TBL stru_87C79C; // idb | EXE VA 0x00C78F1C (1.1.0: 0x00C7C79C) VERIFIED
char byte_87C7A0; // weak | EXE VA 0x00C78F20 (1.1.0: 0x00C7C7A0) VERIFIED
char byte_87C7A1; // weak | EXE VA 0x00C78F21 (1.1.0: 0x00C7C7A1) VERIFIED

//======================================================================
// r228_execSalazarNeckDown
// FO: 0x0045E710 | RVA: 0x0045F310 | VA: 0x0085F310 | address: VERIFIED
// 1.1.0 FO: 0x0045F980 | RVA: 0x00460580 | VA: 0x00860580 | code: same
// address taken by: r228_checkSalazarBattle
//======================================================================
void __cdecl r228_execSalazarNeckDown()
{
  cEmWrap v0; // [esp+0h] [ebp-18h] BYREF
  cEmWrap v1; // [esp+Ch] [ebp-Ch] BYREF

  cEmWrap::cEmWrap(&v1);
  cEmWrap::cEmWrap(&v0);
  cEmWrap::setPtr(&v1, 0x2C, 0xFFFFFFFF, 1);
  cEmWrap::setPtr(&v0, 0x28, 0xFFFFFFFF, 1);
  SceSleep(0x2Du);
  SceEventStart(1);
  pG->Flags_STATUS_2_5024[0] |= STA_ESP_COMPULSION_NOSUSPEND;
  cEmWrap::setNoSuspend(&v1, 1u);
  cEmWrap::setNoSuspend(&v0, 1u);
  CameraControl::CutCall(&CamCtrl, 0xE);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  cEmWrap::setNoSuspend(&v1, 0);
  cEmWrap::setNoSuspend(&v0, 0);
  CameraControl::Comeback(&CamCtrl, 0);
  pG->Flags_STATUS_2_5024[0] &= ~STA_ESP_COMPULSION_NOSUSPEND;
  SceEventEnd(0);
  g_R228_work->execSalazarNeckDown_Task_114 = 0;
}

//======================================================================
// r228_checkSalazarBattle
// FO: 0x0045E830 | RVA: 0x0045F430 | VA: 0x0085F430 | address: VERIFIED
// 1.1.0 FO: 0x0045FAA0 | RVA: 0x004606A0 | VA: 0x008606A0 | code: same
// address taken by: r228_execEvent00, r228_initEvent00
//======================================================================
void __cdecl r228_checkSalazarBattle()
{
  cEm *Ptr; // eax
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  R228_WORK_mb *v2; // edx
  cEm *v3; // esi
  cEm *v4; // edi
  cObjScr *ObjPtr; // esi
  cObjScr *v6; // eax
  ROOM_SAVE_DATA *v7; // eax
  cEmWrap v8; // [esp+14h] [ebp-3Ch] BYREF
  cEmWrap v9; // [esp+20h] [ebp-30h] BYREF
  cEmWrap v10; // [esp+2Ch] [ebp-24h] BYREF
  cEmWrap v11; // [esp+38h] [ebp-18h] BYREF
  cEmWrap v12; // [esp+44h] [ebp-Ch] BYREF

  GamePointBossReset();
  cEmWrap::cEmWrap(&v12);
  cEmWrap::setPtr(&v12, 0x2C, 0xFFFFFFFF, 1);
  Cckpt.m_LifeMeter_0.m_pEm_0 = cEmWrap::getPtr(&v12);
  cEmWrap::cEmWrap(&v11);
  cEmWrap::cEmWrap(&v10);
  cEmWrap::cEmWrap(&v9);
  cEmWrap::cEmWrap(&v8);
  cEmWrap::setPtr(&v11, 0x28, 0xFFFFFFFF, 1);
  cEmWrap::setPtr(&v10, 0x29, 0xFFFFFFFF, 1);
  cEmWrap::setPtr(&v9, 0x2A, 0xFFFFFFFF, 1);
  cEmWrap::setPtr(&v8, 0x2B, 0xFFFFFFFF, 1);
  SceSleep(1u);
  while ( cEmWrap::isActive(&v12) )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) == 0 )
    {
      Ptr = cEmWrap::getPtr(&v11);
      if ( Ptr )
      {
        if ( ((int (__thiscall *)(cEm *))Ptr->__vftable[1].cUnit_dtor)(Ptr) == 1 )
        {
          RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
          v2 = g_R228_work;
          RoomSavePtr->save_flg_4[0] |= 0x20000000u;
          v2->execSalazarNeckDown_Task_114 = 0;
          g_R228_work->execSalazarNeckDown_Task_114 = SceExec(0x14u, r228_execSalazarNeckDown, 0, 0, SCE_PRIO_2, 0);
        }
      }
    }
    SceSleep(1u);
  }
  SndRoomStrStop(3);
  if ( g_R228_work->execSalazarNeckDown_Task_114 )
    SceKill(g_R228_work->execSalazarNeckDown_Task_114);
  g_R228_work->espCoreKind_100 = EspPullCoreKind();
  pPL->pos_94.y = cSatMgr::getFloor(&SatMgr, &pPL->pos_94, 0, 600.0, 100000.0, 0);
  cModel::setPos(pPL, &pPL->pos_94);
  SceEventStart(0);
  cEmWrap::setNoSuspend(&v12, 1u);
  cEmWrap::setNoSuspend(&v11, 1u);
  cEmWrap::setNoSuspend(&v10, 1u);
  cEmWrap::setNoSuspend(&v9, 1u);
  cEmWrap::setNoSuspend(&v8, 1u);
  v3 = cEmWrap::getPtr(&v11);
  v4 = cEmWrap::getPtr(&v12);
  EstSet_0(v3, 0xFFFFFFFF, 0, 0, 0x2Eu, 0x10u, ESP_CORE_FLAG_NO_SUSPEND, g_R228_work->espCoreKind_100, 0, 0);
  CameraControl::CutCall(&CamCtrl, 9);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  EffectEspDelete(ESP_CORE_FLAG_NONE, g_R228_work->espCoreKind_100, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NONE, g_R228_work->espCoreKind_100, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NONE, g_R228_work->espCoreKind_100, 0);
  EstSet_0(v4, 0xFFFFFFFF, 0, 0, 0x2Eu, 0x11u, ESP_CORE_FLAG_NO_SUSPEND, g_R228_work->espCoreKind_100, 0, 0);
  CameraControl::CutCall(&CamCtrl, 0xA);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  EffectEspDelete(ESP_CORE_FLAG_NONE, g_R228_work->espCoreKind_100, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NONE, g_R228_work->espCoreKind_100, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NONE, g_R228_work->espCoreKind_100, 0);
  EstSet_0(v3, 0xFFFFFFFF, 0, 0, 0x2Eu, 0x12u, ESP_CORE_FLAG_NO_SUSPEND, g_R228_work->espCoreKind_100, 0, 0);
  CameraControl::CutCall(&CamCtrl, 0xB);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  EffectEspDelete(ESP_CORE_FLAG_NONE, g_R228_work->espCoreKind_100, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NONE, g_R228_work->espCoreKind_100, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NONE, g_R228_work->espCoreKind_100, 0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 0x2Eu, 0x13u, ESP_CORE_FLAG_NO_SUSPEND, g_R228_work->espCoreKind_100, 0, 0);
  CameraControl::CutCall(&CamCtrl, 0xC);
  cEmWrap::destroy(&v12);
  cEmWrap::destroy(&v11);
  cEmWrap::destroy(&v10);
  cEmWrap::destroy(&v9);
  cEmWrap::destroy(&v8);
  SceDestroyEm(0x25, 0xFFFFFFFF);
  ObjPtr = SmdGetObjPtr(0x32);
  v6 = SmdGetObjPtr(2);
  if ( ObjPtr && v6 )
  {
    ObjPtr->be_flag_4 &= ~2u;
    v6->be_flag_4 &= ~2u;
  }
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  EffectEspDelete(ESP_CORE_FLAG_NONE, g_R228_work->espCoreKind_100, 0, 0);
  EffectEspgenDelete(ESP_CORE_FLAG_NONE, g_R228_work->espCoreKind_100, 0);
  EffectEfmDelete(ESP_CORE_FLAG_NONE, g_R228_work->espCoreKind_100, 0);
  SceAtSetEnable(2u, 1);
  SceEventEnd(0);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 4u, ESP_CORE_FLAG_NONE, 0, 0, 0);
  v7 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  v7->save_flg_4[0] |= 0x40000000u;
  pG->Flags_KEY_LOCK_2_52F4[0] |= KYF_ST2_19;
  SceAtSetEnable(0x8Cu, 1);
  cSatMgr::destroy(&SatMgr, g_R228_work->satPtr_11C);
  cSatMgr::destroy(&EatMgr, g_R228_work->satPtr_120);
  AchievementUnlock(7);
}

//======================================================================
// r228_execEvent00
// FO: 0x0045EF30 | RVA: 0x0045FB30 | VA: 0x0085FB30 | address: VERIFIED
// 1.1.0 FO: 0x004601A0 | RVA: 0x00460DA0 | VA: 0x00860DA0 | code: same
// address taken by: r228_initEvent00
//======================================================================
SCE_TASK *r228_execEvent00()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  R228_WORK_mb *v1; // ecx
  cObj *SmdObjPtr_0x76_10C; // eax
  cObj *SmdObjPtr_0x78_110; // eax
  cObj *SmdObjPtr_0x77_104; // eax
  cObj *SmdObjPtr_0x79_108; // ecx
  cEm *Ptr; // eax
  TEXBLEND_TBL *texBlendTbl_128; // [esp-18h] [ebp-58h]
  TexRenderMng *texRenderMgr_124; // [esp-14h] [ebp-54h]
  char v10[12]; // [esp+4h] [ebp-3Ch] BYREF
  char v11[12]; // [esp+10h] [ebp-30h] BYREF
  char v12[12]; // [esp+1Ch] [ebp-24h] BYREF
  char v13[12]; // [esp+28h] [ebp-18h] BYREF
  __int16 v14[6]; // [esp+34h] [ebp-Ch] BYREF

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x80000000;
  SceEventStart(0);
  EventMgr::EvtReadExec(&EvtMgr, "event/evd/r228s00.evd", 0, 0);
  if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) == 0 )
    EventMgr::EvtReadExec(&EvtMgr, "event/evd/r228s01.evd", 0, 0);
  if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) == 0 )
    EventMgr::EvtReadExec(&EvtMgr, "event/evd/r228s02.evd", 0, 0);
  SceEventEnd(0);
  EstSet_0(
    0,
    0xFFFFFFFF,
    0,
    0,
    1u,
    2u,
    ESP_CORE_FLAG_NO_DELETE|ESP_CORE_FLAG_NO_SUSPEND,
    g_R228_work->espCoreKind_118,
    0,
    0);
  SceAtSetEnable(8u, 1);
  pG->Flags_KEY_LOCK_2_52F4[0] &= ~KYF_ST2_30;
  v1 = g_R228_work;
  SmdObjPtr_0x76_10C = g_R228_work->SmdObjPtr_0x76_10C;
  if ( SmdObjPtr_0x76_10C )
    SmdObjPtr_0x76_10C->be_flag_4 |= 2u;
  SmdObjPtr_0x78_110 = v1->SmdObjPtr_0x78_110;
  if ( SmdObjPtr_0x78_110 )
    SmdObjPtr_0x78_110->be_flag_4 |= 2u;
  SmdObjPtr_0x77_104 = v1->SmdObjPtr_0x77_104;
  if ( SmdObjPtr_0x77_104 )
    SmdObjPtr_0x77_104->be_flag_4 &= ~2u;
  SmdObjPtr_0x79_108 = v1->SmdObjPtr_0x79_108;
  if ( SmdObjPtr_0x79_108 )
    SmdObjPtr_0x79_108->be_flag_4 &= ~2u;
  SndRoomStrStart(1u, 0, 1);
  cEmWrap::cEmWrap((cEmWrap *)v13);
  cEmWrap::cEmWrap((cEmWrap *)v14);
  cEmWrap::cEmWrap((cEmWrap *)v12);
  cEmWrap::cEmWrap((cEmWrap *)v11);
  cEmWrap::cEmWrap((cEmWrap *)v10);
  cEmWrap::setEm((cEmWrap *)v13, 0x2Cu, 0xFFFFFFFF, 1, 1, 1);
  cEmWrap::setEm((cEmWrap *)v14, 0x28u, 0xFFFFFFFF, 1, 1, 1);
  cEmWrap::setEm((cEmWrap *)v12, 0x29u, 0xFFFFFFFF, 1, 1, 1);
  cEmWrap::setEm((cEmWrap *)v11, 0x2Au, 0xFFFFFFFF, 1, 1, 1);
  cEmWrap::setEm((cEmWrap *)v10, 0x2Bu, 0xFFFFFFFF, 1, 1, 1);
  setEm(0x2Eu, 0xFFFFFFFF, 1, 1, 1);
  setEm(0x2Fu, 0xFFFFFFFF, 1, 1, 1);
  setEm(0x30u, 0xFFFFFFFF, 1, 1, 1);
  setEm(0x31u, 0xFFFFFFFF, 1, 1, 1);
  setEm(0x32u, 0xFFFFFFFF, 1, 1, 1);
  texRenderMgr_124 = g_R228_work->texRenderMgr_124;
  texBlendTbl_128 = g_R228_work->texBlendTbl_128;
  Ptr = cEmWrap::getPtr((cEmWrap *)v14);
  TexRenderModSet(Ptr, 1u, texBlendTbl_128, texRenderMgr_124, 0, 1, 1, 1, 1.0);
  return SceExec(0x14u, r228_checkSalazarBattle, 0, 0, SCE_PRIO_2, 0);
}

//======================================================================
// r228_initEvent00
// FO: 0x0045F210 | RVA: 0x0045FE10 | VA: 0x0085FE10 | address: VERIFIED
// 1.1.0 FO: 0x00460480 | RVA: 0x00461080 | VA: 0x00861080 | code: same
// called by: R228Init
//======================================================================
cSat *r228_initEvent00()
{
  cObjScr *ObjPtr; // eax
  R228_WORK_mb *v1; // ecx
  cObj *SmdObjPtr_0x76_10C; // eax
  cObj *SmdObjPtr_0x78_110; // eax
  R228_WORK_mb *v4; // ecx
  cObj *SmdObjPtr_0x77_104; // eax
  cObj *SmdObjPtr_0x79_108; // eax
  R228_WORK_mb *v7; // eax
  cSat *result; // eax
  cObjScr *v9; // eax
  Vec pPos; // [esp+4h] [ebp-1Ch] BYREF
  Vec pAng; // [esp+10h] [ebp-10h] BYREF

  g_R228_work->SmdObjPtr_0x76_10C = SmdGetObjPtr(0x76);
  g_R228_work->SmdObjPtr_0x78_110 = SmdGetObjPtr(0x78);
  g_R228_work->SmdObjPtr_0x77_104 = SmdGetObjPtr(0x77);
  g_R228_work->SmdObjPtr_0x79_108 = SmdGetObjPtr(0x79);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) != 0 )
  {
    SceAtSetEnable(8u, 1);
    v4 = g_R228_work;
    SmdObjPtr_0x77_104 = g_R228_work->SmdObjPtr_0x77_104;
    if ( SmdObjPtr_0x77_104 )
      SmdObjPtr_0x77_104->be_flag_4 &= ~2u;
    SmdObjPtr_0x79_108 = v4->SmdObjPtr_0x79_108;
    if ( SmdObjPtr_0x79_108 )
      SmdObjPtr_0x79_108->be_flag_4 &= ~2u;
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) == 0 )
      SceExec(0x14u, r228_checkSalazarBattle, 0, 0, SCE_PRIO_2, 0);
  }
  else
  {
    EventMgr::EvtReadMram(&EvtMgr, "event/evd/r228s00.evd", 0, 0, EvtReadNoBlock, 0);
    SceAtDataSet_exec(7u, SCE_LEVEL_ANY, 0, r228_execEvent00, 0, 1u);
    SceAtSetEnable(8u, 0);
    ObjPtr = SmdGetObjPtr(1);
    if ( ObjPtr )
      ObjPtr->be_flag_4 &= ~2u;
    v1 = g_R228_work;
    SmdObjPtr_0x76_10C = g_R228_work->SmdObjPtr_0x76_10C;
    if ( SmdObjPtr_0x76_10C )
      SmdObjPtr_0x76_10C->be_flag_4 &= ~2u;
    SmdObjPtr_0x78_110 = v1->SmdObjPtr_0x78_110;
    if ( SmdObjPtr_0x78_110 )
      SmdObjPtr_0x78_110->be_flag_4 &= ~2u;
    SceAtSetEnable(0x8Cu, 0);
  }
  v7 = g_R228_work;
  g_R228_work->satPtr_11C = 0;
  v7->satPtr_120 = 0;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 )
  {
    v9 = SmdGetObjPtr(0x32);
    if ( v9 )
      v9->be_flag_4 &= ~2u;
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
    g_R228_work->satPtr_11C = cSatMgr::create(
                                &SatMgr,
                                (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
                                0,
                                &pPos,
                                &pAng,
                                1u);
    result = cSatMgr::create(&EatMgr, (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]), 0, &pPos, &pAng, 1u);
    g_R228_work->satPtr_120 = result;
  }
  return result;
}

//======================================================================
// Evt_R228S00_Func
// FO: 0x0045F510 | RVA: 0x00460110 | VA: 0x00860110 | address: VERIFIED
// 1.1.0 FO: 0x00460780 | RVA: 0x00461380 | VA: 0x00861380 | code: same
// address taken by: R228Init
//======================================================================
void __cdecl Evt_R228S00_Func(Event *pEvent)
{
  Event *v1; // esi
  int NowCut_A0; // eax
  int v3; // eax
  int v4; // edx
  int v5; // [esp+0h] [ebp-Ch]
  int v6; // [esp+0h] [ebp-Ch]
  uint32_t pAddr; // [esp+8h] [ebp-4h] BYREF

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
            v4 = v1->MaxFrame_9C - 0x1E;
            pEvent = (Event *)LODWORD(v1->NowFrame_98);
            if ( FixedFrame::operator==((float *)&pEvent, v4) )
              j_j_FadeSet(2, 0x1Eu, 0);
            v5 = v1->MaxFrame_9C - 1;
            pEvent = (Event *)LODWORD(v1->NowFrame_98);
            if ( FixedFrame::operator==((float *)&pEvent, v5) )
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
          if ( Event::GetMod(v1, &pAddr, "evma400a", 0, 0) )
          {
            *(_DWORD *)(pAddr + 4) |= 0x80u;
            SetShadowCamMoveSize(0.0);
          }
        }
        pEvent = (Event *)LODWORD(v1->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pEvent, 1) )
        {
          EventMgr::EvtReadAram(&EvtMgr, "event/evd/r228s01.evd", 0, 0, EvtReadNoBlock, 0);
          Flags_ROOM_SetBit(0xAu);
        }
      }
      break;
    case 2u:
      ResetShadowCamMoveSize();
      SmdSetTrans(1, 1);
      break;
    case 3u:
      pG->Flags_ROOM_0_174[0] |= 0x80000000;
      if ( (pG->Flags_ROOM_0_174[0] & 0x200000) != 0 )
        EventMgr::EvtFree(&EvtMgr, "event/evd/r228s01.evd");
      break;
  }
}

//======================================================================
// Evt_R228S01_Func
// FO: 0x0045F7B0 | RVA: 0x004603B0 | VA: 0x008603B0 | address: VERIFIED
// 1.1.0 FO: 0x00460A20 | RVA: 0x00461620 | VA: 0x00861620 | code: same
// address taken by: R228Init
//======================================================================
void __cdecl Evt_R228S01_Func(Event *pEvent)
{
  Event *v1; // esi
  uint32_t pAddr; // [esp+8h] [ebp-4h] BYREF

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
          if ( Event::GetMod(v1, &pAddr, "evma400a", 0, 0) )
          {
            *(_DWORD *)(pAddr + 4) |= 0x80u;
            SetShadowCamMoveSize(0.0);
          }
        }
        pEvent = (Event *)LODWORD(v1->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pEvent, 0) )
        {
          EventMgr::EvtReadAram(&EvtMgr, "event/evd/r228s02.evd", 0, 0, EvtReadNoBlock, 0);
          pG->Flags_ROOM_0_174[0] |= 0x100000u;
          FadeSet_0(2, 0x14u, 0);
        }
        pEvent = (Event *)LODWORD(v1->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pEvent, 1) )
          pG->Flags_SYSTEM_0_54 &= ~SYS_SCREEN_STOP;
      }
      break;
    case 2u:
      ResetShadowCamMoveSize();
      SmdSetTrans(1, 1);
      break;
    case 3u:
      pG->Flags_ROOM_0_174[0] |= 0x80000000;
      if ( (pG->Flags_ROOM_0_174[0] & 0x100000) != 0 )
        EventMgr::EvtFree(&EvtMgr, "event/evd/r228s02.evd");
      break;
  }
}

//======================================================================
// Evt_R228S02_Func
// FO: 0x0045F940 | RVA: 0x00460540 | VA: 0x00860540 | address: VERIFIED
// 1.1.0 FO: 0x00460BB0 | RVA: 0x004617B0 | VA: 0x008617B0 | code: same
// address taken by: R228Init
//======================================================================
void __cdecl Evt_R228S02_Func(Event *pEvent)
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
  R228_WORK_mb *v10; // ecx
  cObj *SmdObjPtr_0x79_108; // eax
  cObj *SmdObjPtr_0x78_110; // eax
  R228_WORK_mb *v13; // ecx
  cObj *SmdObjPtr_0x77_104; // eax
  cModel *pMod; // [esp+Ch] [ebp-24h] BYREF
  float NowFrame_98; // [esp+10h] [ebp-20h] BYREF
  Vec newAng; // [esp+14h] [ebp-1Ch] BYREF
  Vec newPos; // [esp+20h] [ebp-10h] BYREF

  newPos.x = 0.0;
  newPos.y = 0.0;
  FuncType_F0 = pEvent->FuncType_F0;
  newPos.z = 0.0;
  v2 = FuncType_F0 - 1;
  newAng.x = 0.0;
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
          v10 = g_R228_work;
          SmdObjPtr_0x79_108 = g_R228_work->SmdObjPtr_0x79_108;
          if ( SmdObjPtr_0x79_108 )
            SmdObjPtr_0x79_108->be_flag_4 &= ~2u;
          SmdObjPtr_0x78_110 = v10->SmdObjPtr_0x78_110;
LABEL_32:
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
        v13 = g_R228_work;
        SmdObjPtr_0x77_104 = g_R228_work->SmdObjPtr_0x77_104;
        if ( SmdObjPtr_0x77_104 )
          SmdObjPtr_0x77_104->be_flag_4 &= ~2u;
        SmdObjPtr_0x78_110 = v13->SmdObjPtr_0x76_10C;
        goto LABEL_32;
      }
    }
  }
  if ( !pEvent->NowCut_A0 )
  {
    NowFrame_98 = pEvent->NowFrame_98;
    if ( FixedFrame::operator==(&NowFrame_98, 0) )
    {
      if ( Event::GetMod(pEvent, (uint32_t *)&pMod, "em3800", 0, 0) )
        TexRenderModSet(pMod, 1u, g_R228_work->texBlendTbl_128, g_R228_work->texRenderMgr_124, 0, 1, 1, 1, 1.0);
    }
  }
}

//======================================================================
// r228_setTexRender
// FO: 0x0045FC40 | RVA: 0x00460840 | VA: 0x00860840 | address: VERIFIED
// 1.1.0 FO: 0x00460EB0 | RVA: 0x00461AB0 | VA: 0x00861AB0 | code: same
// called by: R228Init
//======================================================================
void r228_setTexRender()
{
  R228_WORK_mb *v0; // eax
  R228_WORK_mb *v1; // eax
  cObjScr *ObjPtr; // esi
  cObjScr *v3; // esi

  if ( GetTexRenderMgr(&g_R228_work->texRenderMgr_0) )
  {
    v0 = g_R228_work;
    *(_WORD *)&stru_87C79C.num_0 = 1;
    byte_87C7A0 = 0xF7;
    byte_87C7A1 = g_R228_work->texRenderMgr_0->m_Tex_no_28;
    g_R228_work->texRenderMgr_0->m_Rep_type_34 = 1;
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, (ESP_CORE_FLG)(v0->texRenderMgr_0->m_Core_flg_2A | 1), 0, 0, 0);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "setTexRender() : Manager alloc failed!!");
  }
  if ( GetTexRenderMgr(&g_R228_work->texRenderMgr_4) )
  {
    v1 = g_R228_work;
    *(_WORD *)&stru_87C774.num_0 = 1;
    byte_87C778 = 0xF7;
    byte_87C779 = g_R228_work->texRenderMgr_4->m_Tex_no_28;
    g_R228_work->texRenderMgr_4->m_Rep_type_34 = 1;
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 1u, (ESP_CORE_FLG)(v1->texRenderMgr_4->m_Core_flg_2A | 1), 0, 0, 0);
  }
  else
  {
    cLog::err_nullsubver(0, 0, "setTexRender() : Manager alloc failed!!");
  }
  ObjPtr = SmdGetObjPtr(2);
  cModelInfo::setTexBlendTbl(ObjPtr->pModelInfo_15C, &stru_87C79C);
  cModelInfo::setBlendRatio(ObjPtr->pModelInfo_15C, 0xFFu);
  v3 = SmdGetObjPtr(3);
  cModelInfo::setTexBlendTbl(v3->pModelInfo_15C, &stru_87C774);
  cModelInfo::setBlendRatio(v3->pModelInfo_15C, 0xFFu);
}
// 87C778: using guessed type char byte_87C778;
// 87C779: using guessed type char byte_87C779;
// 87C7A0: using guessed type char byte_87C7A0;
// 87C7A1: using guessed type char byte_87C7A1;

//======================================================================
// R228Init
// FO: 0x0045FDE0 | RVA: 0x004609E0 | VA: 0x008609E0 | address: VERIFIED
// 1.1.0 FO: 0x00461050 | RVA: 0x00461C50 | VA: 0x00861C50 | code: same
// address taken by: prologSt2
//======================================================================
void __cdecl R228Init()
{
  g_R228_work = (R228_WORK_mb *)mem_calloc(0x52Cu, 0, 0, 1, 0xDu);
  r228_setTexRender();
  EventMgr::SetFunc(&EvtMgr, "evt_r228s00_func", Evt_R228S00_Func);
  EventMgr::SetFunc(&EvtMgr, "evt_r228s01_func", Evt_R228S01_Func);
  EventMgr::SetFunc(&EvtMgr, "evt_r228s02_func", Evt_R228S02_Func);
  g_R228_work->espCoreKind_118 = EspPullCoreKind();
  r228_initEvent00();
  TexRenderInit(&g_R228_work->texRenderMgr_124, 0xE0u, (RTX_REPTYPE)2);
  EstSet_0(
    0,
    0xFFFFFFFF,
    0,
    0,
    1u,
    3u,
    (ESP_CORE_FLG)(g_R228_work->texRenderMgr_124->m_Core_flg_2A | 0x3001),
    0,
    0,
    0);
}

//======================================================================
// dynInit_flt_87C76C_plusPi_700230
// FO: 0x006FF630 | RVA: 0x00700230 | VA: 0x00B00230 | address: VERIFIED
// 1.1.0 FO: 0x00700980 | RVA: 0x00701580 | VA: 0x00B01580 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87C76C_plusPi_700230()
{
  flt_87C76C = flt_8263A8 + 3.141592741012573;
}
// 8263A8: using guessed type float flt_8263A8;
// 87C76C: using guessed type float flt_87C76C;

