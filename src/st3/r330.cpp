// st3/r330.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 10 | FO 0x003F3A40 .. 0x006FEF60

#include "bio4.h"

// ---- Globals used only by this file ----
float flt_81F87C = 1.5707964; // weak | EXE VA 0x00C1C014 (1.1.0: 0x00C1F87C) VERIFIED
__int16 word_81F8A0[8] = { 30, 15, 20, 25, 40, 0, 4059, 16585 }; // weak | EXE VA 0x00C1C038 (1.1.0: 0x00C1F8A0) VERIFIED
_DWORD dword_87C1A4[2]; // weak | EXE VA 0x00C78924 (1.1.0: 0x00C7C1A4) VERIFIED
R330_WORK_mb *g_R330_work; // EXE VA 0x00C7892C (1.1.0: 0x00C7C1AC) LIKELY
float flt_87C1B0; // weak | EXE VA 0x00C78930 (1.1.0: 0x00C7C1B0) VERIFIED

//======================================================================
// R330EventS00End
// FO: 0x003F3A40 | RVA: 0x003F4640 | VA: 0x007F4640 | address: VERIFIED
// 1.1.0 FO: 0x003F4BE0 | RVA: 0x003F57E0 | VA: 0x007F57E0 | code: same
// called by: R330EventS00Main
//======================================================================
uint32_t R330EventS00End()
{
  cEm *v1; // [esp+0h] [ebp-1Ch] BYREF
  cEm *ppEm; // [esp+4h] [ebp-18h] BYREF
  cEmWindow *v3; // [esp+8h] [ebp-14h] BYREF
  Vec newPos; // [esp+Ch] [ebp-10h] BYREF

  if ( getRoomEtcBarred(0xAu, (cEmBarred **)&ppEm, 1) )
  {
    ppEm->setNoSuspend(ppEm, 1);
    cEmBarred::setLockMode((cEmBarred *)ppEm, 0);
    cEmBarred::setClosed((cEmBarred *)ppEm);
  }
  if ( getRoomEtcBarred(0xBu, (cEmBarred **)&v1, 1) )
  {
    v1->setNoSuspend(v1, 1);
    cEmBarred::setLockMode((cEmBarred *)v1, 0);
    cEmBarred::setClosed((cEmBarred *)v1);
  }
  pPL->endEvent(pPL, 0);
  pPL->setNoSuspend(pPL, 0);
  if ( pSUB )
  {
    pSUB->endEvent(pSUB, 0);
    pSUB->setNoSuspend(pSUB, 0);
  }
  if ( getRoomEtcWindow(1u, &v3, 1) )
    cEmWindow::SetEnableDamage(v3, 1);
  if ( getRoomEtcWindow(2u, &v3, 1) )
    cEmWindow::SetEnableDamage(v3, 1);
  if ( getRoomEtcWindow(3u, &v3, 1) )
    cEmWindow::SetEnableDamage(v3, 1);
  if ( getRoomEtcWindow(4u, &v3, 1) )
    cEmWindow::SetEnableDamage(v3, 1);
  if ( getRoomEtcWindow(5u, &v3, 1) )
    cEmWindow::SetEnableDamage(v3, 1);
  if ( getRoomEtcWindow(6u, &v3, 1) )
    cEmWindow::SetEnableDamage(v3, 1);
  if ( getRoomEtcWindow(7u, &v3, 1) )
    cEmWindow::SetEnableDamage(v3, 1);
  if ( getRoomEtcWindow(8u, &v3, 1) )
    cEmWindow::SetEnableDamage(v3, 1);
  if ( getRoomEtcWindow(9u, &v3, 1) )
    cEmWindow::SetEnableDamage(v3, 1);
  newPos.x = 7806.0;
  newPos.y = -4649.0;
  newPos.z = 7377.0;
  cModel::setPos(pPL, &newPos);
  newPos.x = 0.0;
  newPos.y = -1.66;
  newPos.z = 0.0;
  cModel::setAng(pPL, &newPos);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  pG->Flags_SCENARIO_2_52D4[0] |= SCF_R330_END_OPE;
  SceSetChapterEnd(CHAPTER_5_4, 0xFFFFFFFF);
  return SeAtSndCall(0);
}

//======================================================================
// r330_EvtTexRenderCamTrans
// FO: 0x003F3D30 | RVA: 0x003F4930 | VA: 0x007F4930 | address: VERIFIED
// 1.1.0 FO: 0x003F4ED0 | RVA: 0x003F5AD0 | VA: 0x007F5AD0 | code: same
// GameCube name: EvtTexRenderCamTrans
// called by: Evt_R330S00_Func
//======================================================================
void __usercall r330_EvtTexRenderCamTrans(Event *a1@<esi>, int a2)
{
  bool Bin; // al
  bool v3; // al
  cModel *pMod; // [esp+0h] [ebp-8h] BYREF
  uint32_t *pDat; // [esp+4h] [ebp-4h] BYREF

  if ( Event::GetMod(a1, (uint32_t *)&pMod, "evm9900", 0, 0) )
  {
    TexRenderModAddOt(0, pMod);
    TexRenderModAddOt(1u, pMod);
  }
  if ( Event::GetMod(a1, (uint32_t *)&pMod, "evm9700", 0, 0) )
  {
    TexRenderModAddOt(0, pMod);
    TexRenderModAddOt(1u, pMod);
  }
  if ( Event::GetMod(a1, (uint32_t *)&pMod, "evm9800", 0, 0) )
  {
    TexRenderModAddOt(0, pMod);
    TexRenderModAddOt(1u, pMod);
  }
  switch ( a2 )
  {
    case 6:
      Bin = EventMgr::GetBin(&EvtMgr, (uint32_t *)&pDat, "event/r330/s00/cam/etc_s00_006.fcv", 0);
      goto LABEL_9;
    case 8:
      v3 = EventMgr::GetBin(&EvtMgr, (uint32_t *)&pDat, "event/r330/s00/cam/etc_s00_008.fcv", 0);
      goto LABEL_16;
    case 0xB:
      if ( EventMgr::GetBin(&EvtMgr, (uint32_t *)&pDat, "event/r330/s00/cam/etc_s00_011.fcv", 0) )
        goto LABEL_17;
      return;
    case 0xF:
      Bin = EventMgr::GetBin(&EvtMgr, (uint32_t *)&pDat, "event/r330/s00/cam/etc_s00_015.fcv", 0);
LABEL_9:
      if ( Bin )
        goto LABEL_17;
      return;
    case 0x17:
      v3 = EventMgr::GetBin(&EvtMgr, (uint32_t *)&pDat, "event/r330/s00/cam/etc_s00_023.fcv", 0);
LABEL_16:
      if ( v3 )
      {
LABEL_17:
        TexRenderCamAddOt(0, &g_R330_work->EvtCamStruct_108, a1, pDat);
        TexRenderCamAddOt(1u, &g_R330_work->EvtCamStruct_48C, a1, pDat);
      }
      break;
    default:
      return;
  }
}

//======================================================================
// idR330::init
// FO: 0x003F3FA0 | RVA: 0x003F4BA0 | VA: 0x007F4BA0 | address: VERIFIED
// 1.1.0 FO: 0x003F5140 | RVA: 0x003F5D40 | VA: 0x007F5D40 | code: same
// called by: Evt_R330S00_Func, Evt_R330S00_Func_R352
//======================================================================
void __thiscall idR330::init(_DWORD *this, int a2)
{
  uint32_t *pRoom_40; // ecx
  uint32_t v4; // edx

  *this = a2;
  IdTexRelease((TEX_OWNER)4);
  IDSystem::roomInit(&IdSys);
  IdTexDataLoad((uint32_t)pG->pRoom_40 + pG->pRoom_40[0x1F], (TEX_OWNER)7);
  switch ( *this )
  {
    case 0:
      pRoom_40 = pG->pRoom_40;
      v4 = pRoom_40[0x22];
      goto LABEL_7;
    case 1:
      pRoom_40 = pG->pRoom_40;
      v4 = pRoom_40[0x20];
      goto LABEL_7;
    case 2:
      pRoom_40 = pG->pRoom_40;
      v4 = pRoom_40[0x21];
LABEL_7:
      IDSystem::set(&IdSys, (ID_FILE_HEADER *)((char *)pRoom_40 + v4), 0xFFu, IDC_EVENT, 0xCu, 6u, 0);
      break;
  }
  *(this + 1) = 0;
}

//======================================================================
// idR330::move
// FO: 0x003F4060 | RVA: 0x003F4C60 | VA: 0x007F4C60 | address: VERIFIED
// 1.1.0 FO: 0x003F5200 | RVA: 0x003F5E00 | VA: 0x007F5E00 | code: same
// called by: Evt_R330S00_Func, Evt_R330S00_Func_R352
//======================================================================
ID_UNIT *__thiscall idR330::move(unsigned int *this)
{
  int v2; // esi
  ID_UNIT *v3; // eax
  unsigned int v4; // edx
  int v5; // esi
  int v6; // edi
  ID_UNIT *v7; // eax
  ID_UNIT *v8; // eax
  int v9; // ecx
  int v10; // esi
  int i; // ebx
  ID_UNIT *v12; // eax
  uint8_t v13; // cl
  ID_UNIT *v14; // eax
  int j; // ebx
  ID_UNIT *v16; // eax
  uint8_t v17; // cl
  ID_UNIT *result; // eax
  unsigned int v19; // [esp+10h] [ebp-20h]
  int v20; // [esp+14h] [ebp-1Ch]
  float v21; // [esp+14h] [ebp-1Ch]
  float markNo; // [esp+18h] [ebp-18h]
  float markNoa; // [esp+18h] [ebp-18h]
  char v24; // [esp+1Fh] [ebp-11h]
  char v25; // [esp+1Fh] [ebp-11h]
  int v26; // [esp+20h] [ebp-10h]
  int v27; // [esp+24h] [ebp-Ch]
  int v28; // [esp+28h] [ebp-8h]

  ++*(this + 1);
  v2 = 0;
  do
  {
    switch ( v2 )
    {
      case 0:
        v3 = IDSystem::unitPtr(&IdSys, 9u, IDC_EVENT);
        break;
      case 1:
        v3 = IDSystem::unitPtr(&IdSys, 0x10u, IDC_EVENT);
        break;
      case 2:
        v3 = IDSystem::unitPtr(&IdSys, 0x11u, IDC_EVENT);
        break;
      case 3:
        v3 = IDSystem::unitPtr(&IdSys, 0x12u, IDC_EVENT);
        break;
      default:
        v3 = IDSystem::unitPtr(&IdSys, 0x13u, IDC_EVENT);
        break;
    }
    v4 = *(this + 1) % word_81F8A0[v2];
    v20 = word_81F8A0[v2++];
    v21 = (double)v4 / (double)v20;
    v3->v0_124 = v21;
    v3->v1_128 = v21 + 1.0;
  }
  while ( v2 < 5 );
  if ( *this )
  {
    if ( *this == 1 )
    {
      v7 = IDSystem::unitPtr(&IdSys, 0x14u, IDC_EVENT);
      markNo = (double)(unsigned __int16)v7->size_time_80 * 0.015625;
      v5 = (int)(Hermite_1CurveCalc_0(v7->pSizeCurve_138, markNo) * 100.0);
      v8 = IDSystem::unitPtr(&IdSys, 0x15u, IDC_EVENT);
      markNoa = (double)(unsigned __int16)v8->size_time_80 * 0.015625;
      v6 = (int)(Hermite_1CurveCalc_0(v8->pSizeCurve_138, markNoa) * 100.0);
    }
    else if ( *this == 2 )
    {
      v5 = 0x64;
      v6 = 0x64;
    }
    else
    {
      v5 = 0;
      v6 = 0;
    }
  }
  else
  {
    v19 = *(this + 1);
    v5 = v19 + 0x14;
    v6 = 0xF - (int)((double)v19 * -0.800000011920929);
  }
  v9 = v5 / 0xA;
  v26 = v5 % 0xA;
  v10 = v5 / 0xA / 0xA;
  v27 = v9 - 0xA * v10;
  v28 = v10 % 0xA;
  v24 = 0;
  for ( i = 2; i >= 0; --i )
  {
    v12 = IDSystem::unitPtr(&IdSys, 3 - i, IDC_EVENT);
    if ( v24 || *(&v26 + i) || !i )
    {
      v13 = *((_BYTE *)&v26 + 4 * i);
      v12->be_flag_0 |= 8u;
      v12->tex_flag_8B |= 2u;
      v24 = 1;
      v12->texNo_7A = v13;
    }
    else
    {
      v12->be_flag_0 &= ~8u;
    }
  }
  v14 = IDSystem::unitPtr(&IdSys, 4u, IDC_EVENT);
  v14->tex_flag_8B |= 2u;
  v14->texNo_7A = 0xA;
  v27 = v6 / 0xA % 0xA;
  v26 = v6 % 0xA;
  v28 = v6 / 0xA / 0xA % 0xA;
  v25 = 0;
  for ( j = 2; j >= 0; --j )
  {
    v16 = IDSystem::unitPtr(&IdSys, 7 - j, IDC_EVENT);
    if ( v25 || *(&v26 + j) || !j )
    {
      v17 = *((_BYTE *)&v26 + 4 * j);
      v16->be_flag_0 |= 8u;
      v16->tex_flag_8B |= 2u;
      v25 = 1;
      v16->texNo_7A = v17;
    }
    else
    {
      v16->be_flag_0 &= ~8u;
    }
  }
  result = IDSystem::unitPtr(&IdSys, 8u, IDC_EVENT);
  result->tex_flag_8B |= 2u;
  result->texNo_7A = 0xA;
  return result;
}
// 81F8A0: using guessed type __int16 word_81F8A0[8];

//======================================================================
// idR330::quit
// FO: 0x003F4430 | RVA: 0x003F5030 | VA: 0x007F5030 | address: VERIFIED
// 1.1.0 FO: 0x003F55D0 | RVA: 0x003F61D0 | VA: 0x007F61D0 | code: same
// called by: Evt_R330S00_Func, Evt_R330S00_Func_R352
//======================================================================
void idR330::quit()
{
  Cockpit::roomInit(&Cckpt);
  Cockpit::move(&Cckpt);
  IDSystem::dispSw(&IdSys, IDC_LIFE_METER, 0);
}

//======================================================================
// R330EventS00Main
// FO: 0x003F4460 | RVA: 0x003F5060 | VA: 0x007F5060 | address: VERIFIED
// 1.1.0 FO: 0x003F5600 | RVA: 0x003F6200 | VA: 0x007F6200 | code: changed
// address taken by: R330Init
//======================================================================
void R330EventS00Main()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  int v1; // esi
  uint8_t EmIdFromList; // al
  cEm *v3; // [esp+0h] [ebp-8h] BYREF
  cEm *ppEm; // [esp+4h] [ebp-4h] BYREF

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
  {
    if ( CheckDoorJumpWithAshley() )
    {
      pG->Flags_KEY_LOCK_3_52F8[0] |= KYF_ST3_34;
      RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      RoomSavePtr->save_flg_4[0] |= 0x80000000;
      SceAtSetEnable(3u, 0);
      if ( getRoomEtcBarred(0xAu, (cEmBarred **)&ppEm, 1) )
        cEmBarred::setLockMode((cEmBarred *)ppEm, 0);
      if ( getRoomEtcBarred(0xBu, (cEmBarred **)&v3, 1) )
        cEmBarred::setLockMode((cEmBarred *)v3, 0);
      SceEventStart(0);
      SceSetEventCancel(1, R330EventS00End, 0, 0xFFFFFFFF, 1);
      pPL->beginEvent(pPL, 0);
      pPL->setNoSuspend(pPL, 1);
      if ( pSUB )
      {
        pSUB->beginEvent(pSUB, 0);
        pSUB->setNoSuspend(pSUB, 1);
      }
      CameraControl::CutCall(&CamCtrl, 1);
      v1 = 0xF;
      do
      {
        SceSleep(1u);
        --v1;
      }
      while ( v1 );
      if ( getRoomEtcBarred(0xAu, (cEmBarred **)&ppEm, 1) )
        ppEm->setNoSuspend(ppEm, 0);
      if ( getRoomEtcBarred(0xBu, (cEmBarred **)&v3, 1) )
        v3->setNoSuspend(v3, 0);
      pPL->endEvent(pPL, 0);
      pPL->setNoSuspend(pPL, 0);
      if ( pSUB )
      {
        pSUB->endEvent(pSUB, 0);
        pSUB->setNoSuspend(pSUB, 0);
      }
      CameraControl::Comeback(&CamCtrl, 0);
      SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
      EmIdFromList = GetEmIdFromList(0xA0u);
      EventMgr::EvtReadExec(&EvtMgr, "event/evd/r330s00.evd", EmIdFromList, 0);
      SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
      R330EventS00End(v3);
    }
    else
    {
      MessageControl::MesSet(
        &cMesCtrl,
        0x76u,
        0x64,
        0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D,
        1u,
        0,
        0,
        5);
    }
  }
}

//======================================================================
// Evt_R330S00_Func
// FO: 0x003F4720 | RVA: 0x003F5320 | VA: 0x007F5320 | address: VERIFIED
// 1.1.0 FO: 0x003F58C0 | RVA: 0x003F64C0 | VA: 0x007F64C0 | code: same
// address taken by: R330Init
//======================================================================
void __cdecl Evt_R330S00_Func(Event *pEvent)
{
  uint32_t FuncType_F0; // eax
  uint32_t v2; // eax
  cSmdWork *WorkPtr; // edi
  cObjScr *ObjPtr; // eax
  cModel *v5; // esi
  cSmdWork *v6; // edi
  cObjScr *v7; // eax
  cModel *v8; // esi
  int NowCut_A0; // edi
  int v10; // eax
  cObjScr *v11; // eax
  cObjScr *v12; // edi
  cObjScr *v13; // eax
  cObjScr *v14; // edi
  cObjScr *v15; // eax
  cObjScr *v16; // eax
  cObjScr *v17; // eax
  cObjScr *v18; // eax
  cEm *v19; // [esp+Ch] [ebp-28h] BYREF
  cModel *pMod; // [esp+10h] [ebp-24h] BYREF
  cEm *ppEm; // [esp+14h] [ebp-20h] BYREF
  Vec newAng; // [esp+18h] [ebp-1Ch] BYREF
  Vec newPos; // [esp+24h] [ebp-10h] BYREF

  newPos.x = 0.0;
  FuncType_F0 = pEvent->FuncType_F0;
  newPos.y = 0.0;
  newPos.z = 0.0;
  newAng.x = 0.0;
  newAng.y = 0.0;
  newAng.z = 0.0;
  if ( FuncType_F0 )
  {
    v2 = FuncType_F0 - 1;
    if ( v2 )
    {
      if ( v2 == 1 )
      {
        SmdSetTrans(0x1C, 1);
        SmdSetTrans(0x1D, 1);
        SmdSetTrans(0x1E, 1);
        EffectEspDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
        EffectEspgenDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
        EffectEfmDelete(ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
        WorkPtr = SmdGetWorkPtr(0x28);
        ObjPtr = SmdGetObjPtr(0x28);
        v5 = ObjPtr;
        if ( ObjPtr && WorkPtr )
        {
          cModel::setPos(ObjPtr, &WorkPtr->Pos_0);
          cModel::setAng(v5, &WorkPtr->Ang_C);
        }
        v6 = SmdGetWorkPtr(0x29);
        v7 = SmdGetObjPtr(0x29);
        v8 = v7;
        if ( v7 )
        {
          if ( v6 )
          {
            cModel::setPos(v7, &v6->Pos_0);
            cModel::setAng(v8, &v6->Ang_C);
          }
        }
        SmdSetTrans(0x28, 0);
        SmdSetTrans(0x29, 0);
        setRoomEtcDisp(0xAu, 1, 1);
        setRoomEtcDisp(0xBu, 1, 1);
      }
    }
    else
    {
      switch ( pEvent->NowCut_A0 )
      {
        case 0x18:
        case 0x1A:
        case 0x1B:
        case 0x1D:
          ppEm = (cEm *)LODWORD(pEvent->NowFrame_98);
          if ( FixedFrame::operator==((float *)&ppEm, 0) && Event::GetMod(pEvent, (uint32_t *)&ppEm, "pl0100a", 0, 0) )
            *(_DWORD *)&ppEm->m_DmgInfo_328.m_Flag_4 |= 0x40u;
          break;
        default:
          ppEm = (cEm *)LODWORD(pEvent->NowFrame_98);
          if ( FixedFrame::operator==((float *)&ppEm, 0) && Event::GetMod(pEvent, (uint32_t *)&ppEm, "pl0100a", 0, 0) )
            *(_DWORD *)&ppEm->m_DmgInfo_328.m_Flag_4 &= ~0x40u;
          break;
      }
      NowCut_A0 = pEvent->NowCut_A0;
      if ( NowCut_A0 == 9 || NowCut_A0 == 0x14 || NowCut_A0 == 0x19 )
      {
        ppEm = (cEm *)LODWORD(pEvent->NowFrame_98);
        if ( FixedFrame::operator==((float *)&ppEm, 0) )
        {
          if ( NowCut_A0 == 0x14 )
            v10 = 1;
          else
            v10 = NowCut_A0 != 0x19 ? 0 : 2;
          idR330::init(dword_87C1A4, v10);
          pG->Flags_ROOM_0_174[0] |= 0x80000000;
        }
        if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) != 0 )
          idR330::move(dword_87C1A4);
      }
      else
      {
        ppEm = (cEm *)LODWORD(pEvent->NowFrame_98);
        if ( FixedFrame::operator==((float *)&ppEm, 0) && Flags_ROOM_CheckBit(0) )
        {
          Flags_ROOM_UnsetBit(0);
          idR330::quit();
        }
      }
      if ( !pEvent->NowCut_A0 )
      {
        ppEm = (cEm *)LODWORD(pEvent->NowFrame_98);
        if ( FixedFrame::operator==((float *)&ppEm, 0) )
        {
          if ( Event::GetMod(pEvent, (uint32_t *)&pMod, "evm9900", 0, 0) )
            pMod->ot_type_12F = 1;
          if ( Event::GetMod(pEvent, (uint32_t *)&pMod, "evm9700", 0, 0) )
          {
            pMod->ot_type_12F = 1;
            pMod->LightInfo_164.EnableMask_50 = 2;
          }
          v11 = SmdGetObjPtr(0x28);
          v12 = v11;
          if ( v11 )
          {
            Event::SetMod(pEvent, "scr0000", (uint32_t)v11, 5u, 0, 2u, 0);
            cModel::setPos(v12, &newPos);
            cModel::setAng(v12, &newAng);
            v12->be_flag_4 |= 0x20u;
            Event::EspSetModelPtr(pEvent, v12);
          }
          v13 = SmdGetObjPtr(0x29);
          v14 = v13;
          if ( v13 )
          {
            Event::SetMod(pEvent, "scr0100", (uint32_t)v13, 5u, 0, 2u, 0);
            cModel::setPos(v14, &newPos);
            cModel::setAng(v14, &newAng);
            v14->be_flag_4 |= 0x20u;
            Event::EspSetModelPtr(pEvent, v14);
          }
        }
      }
      switch ( pEvent->NowCut_A0 )
      {
        case 6:
        case 8:
        case 0xB:
        case 0xF:
        case 0x17:
          ppEm = (cEm *)LODWORD(pEvent->NowFrame_98);
          if ( FixedFrame::operator==((float *)&ppEm, 0) )
          {
            v15 = SmdGetObjPtr(0x22);
            pMod = v15;
            if ( v15 )
              TexRenderModSet(v15, 0, g_R330_work->texBlendTbl_8, g_R330_work->texRenderMgr_0, 1, 1, 1, 1, 1.0);
            v16 = SmdGetObjPtr(0x23);
            pMod = v16;
            if ( v16 )
              TexRenderModSet(v16, 0, g_R330_work->texBlendTbl_88, g_R330_work->texRenderMgr_4, 1, 1, 1, 1, 1.0);
          }
          if ( pEvent->NowCut_A0 == 6 )
            r330_EvtTexRenderCamTrans(pEvent, 6);
          if ( pEvent->NowCut_A0 == 8 )
            r330_EvtTexRenderCamTrans(pEvent, 8);
          if ( pEvent->NowCut_A0 == 0xB )
            r330_EvtTexRenderCamTrans(pEvent, 0xB);
          if ( pEvent->NowCut_A0 == 0xF )
            r330_EvtTexRenderCamTrans(pEvent, 0xF);
          if ( pEvent->NowCut_A0 == 0x17 )
            r330_EvtTexRenderCamTrans(pEvent, 0x17);
          break;
        default:
          ppEm = (cEm *)LODWORD(pEvent->NowFrame_98);
          if ( FixedFrame::operator==((float *)&ppEm, 0) )
          {
            v17 = SmdGetObjPtr(0x22);
            pMod = v17;
            if ( v17 )
            {
              TexRenderModRes(v17, 0);
              ModelInfoSetTrans(pMod, 0, 1);
            }
            v18 = SmdGetObjPtr(0x23);
            pMod = v18;
            if ( v18 )
            {
              TexRenderModRes(v18, 0);
              ModelInfoSetTrans(pMod, 0, 1);
            }
          }
          break;
      }
    }
  }
  else
  {
    SmdSetTrans(0x1C, 0);
    SmdSetTrans(0x1D, 0);
    SmdSetTrans(0x1E, 0);
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, ESP_CORE_FLAG_EVENT_EFFECT|ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
    pG->Flags_ROOM_0_174[0] &= ~0x80000000;
    SmdSetTrans(0x28, 1);
    SmdSetTrans(0x29, 1);
    setRoomEtcDisp(0xAu, 0, 1);
    setRoomEtcDisp(0xBu, 0, 1);
    if ( getRoomEtcBarred(0xAu, (cEmBarred **)&ppEm, 1) )
      cEmBarred::setClose((cEmBarred *)ppEm, 0);
    if ( getRoomEtcBarred(0xBu, (cEmBarred **)&v19, 1) )
      cEmBarred::setClose((cEmBarred *)v19, 0);
  }
}
// 87C1A4: using guessed type _DWORD dword_87C1A4[2];

//======================================================================
// R330Init
// FO: 0x003F4EA0 | RVA: 0x003F5AA0 | VA: 0x007F5AA0 | address: VERIFIED
// 1.1.0 FO: 0x003F6040 | RVA: 0x003F6C40 | VA: 0x007F6C40 | code: same
// address taken by: prologSt3
//======================================================================
void __cdecl R330Init()
{
  uint8_t EmIdFromList; // al
  cEm *v1; // [esp+0h] [ebp-Ch] BYREF
  cEm *ppEm; // [esp+4h] [ebp-8h] BYREF
  cEmWindow *v3; // [esp+8h] [ebp-4h] BYREF

  g_R330_work = (R330_WORK_mb *)mem_calloc(0x810u, 0, 0, 1, 0xDu);// 🏠 分配房间R330的work结构体 (0x810字节)
  if ( getRoomEtcBarred(0xAu, (cEmBarred **)&ppEm, 1) && getRoomEtcBarred(0xBu, (cEmBarred **)&v3, 1) )
    cEmBarred::setDouble((cEmBarred *)ppEm, (cEmBarred *)v3);
  EventMgr::SetFunc(&EvtMgr, "evt_r330s00_func", Evt_R330S00_Func);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
  {
    SceAtDataSet_exec(3u, SCE_LEVEL_ANY, 0, R330EventS00Main, 0, 1u);
    EmIdFromList = GetEmIdFromList(0xA0u);
    EventMgr::EvtReadAram(&EvtMgr, "event/evd/r330s00.evd", EmIdFromList, 0, EvtReadNoBlock, 0);
    if ( getRoomEtcBarred(0xAu, (cEmBarred **)&ppEm, 1) )
      cEmBarred::setLockMode((cEmBarred *)ppEm, 1u);
    if ( getRoomEtcBarred(0xBu, (cEmBarred **)&v1, 1) )
      cEmBarred::setLockMode((cEmBarred *)v1, 1u);
    if ( getRoomEtcWindow(1u, &v3, 1) )
      cEmWindow::SetEnableDamage(v3, 0);
    if ( getRoomEtcWindow(2u, &v3, 1) )
      cEmWindow::SetEnableDamage(v3, 0);
    if ( getRoomEtcWindow(3u, &v3, 1) )
      cEmWindow::SetEnableDamage(v3, 0);
    if ( getRoomEtcWindow(4u, &v3, 1) )
      cEmWindow::SetEnableDamage(v3, 0);
    if ( getRoomEtcWindow(5u, &v3, 1) )
      cEmWindow::SetEnableDamage(v3, 0);
    if ( getRoomEtcWindow(6u, &v3, 1) )
      cEmWindow::SetEnableDamage(v3, 0);
    if ( getRoomEtcWindow(7u, &v3, 1) )
      cEmWindow::SetEnableDamage(v3, 0);
    if ( getRoomEtcWindow(8u, &v3, 1) )
      cEmWindow::SetEnableDamage(v3, 0);
    if ( getRoomEtcWindow(9u, &v3, 1) )
      cEmWindow::SetEnableDamage(v3, 0);
  }
  TexRenderInit(&g_R330_work->texRenderMgr_0, 0, (RTX_REPTYPE)1);// 访问g_R330_work的texRenderMgr_0和texRenderMgr_4成员
  TexRenderInit(&g_R330_work->texRenderMgr_4, 0, (RTX_REPTYPE)1);
  SmdSetTrans(0x28, 0);
  SmdSetTrans(0x29, 0);
}

//======================================================================
// get_dword_this_94_3F6F20
// FO: 0x003F5180 | RVA: 0x003F5D80 | VA: 0x007F5D80 | address: VERIFIED
// 1.1.0 FO: 0x003F6320 | RVA: 0x003F6F20 | VA: 0x007F6F20 | code: same
// called by: nobody found
//======================================================================
int __thiscall get_dword_this_94_3F6F20(_DWORD *this)
{
  return *(this + 0x25);
}

//======================================================================
// dynInit_flt_87C1B0_plusPi_6FFB60
// FO: 0x006FEF60 | RVA: 0x006FFB60 | VA: 0x00AFFB60 | address: VERIFIED
// 1.1.0 FO: 0x007002B0 | RVA: 0x00700EB0 | VA: 0x00B00EB0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87C1B0_plusPi_6FFB60()
{
  flt_87C1B0 = flt_81F87C + 3.141592741012573;
}
// 81F87C: using guessed type float flt_81F87C;
// 87C1B0: using guessed type float flt_87C1B0;

