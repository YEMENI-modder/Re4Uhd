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
  cEm *em;
  cEm *ppEm;
  cEmWindow *emWindow;
  Vec newPos;

  if ( getRoomEtcBarred(0xAu, (cEmBarred **)&ppEm, 1) )
  {
    ppEm->setNoSuspend(ppEm, 1);
    cEmBarred::setLockMode((cEmBarred *)ppEm, 0);
    cEmBarred::setClosed((cEmBarred *)ppEm);
  }
  if ( getRoomEtcBarred(0xBu, (cEmBarred **)&em, 1) )
  {
    em->setNoSuspend(em, 1);
    cEmBarred::setLockMode((cEmBarred *)em, 0);
    cEmBarred::setClosed((cEmBarred *)em);
  }
  pPL->endEvent(pPL, 0);
  pPL->setNoSuspend(pPL, 0);
  if ( pSUB )
  {
    pSUB->endEvent(pSUB, 0);
    pSUB->setNoSuspend(pSUB, 0);
  }
  if ( getRoomEtcWindow(1u, &emWindow, 1) )
    cEmWindow::SetEnableDamage(emWindow, 1);
  if ( getRoomEtcWindow(2u, &emWindow, 1) )
    cEmWindow::SetEnableDamage(emWindow, 1);
  if ( getRoomEtcWindow(3u, &emWindow, 1) )
    cEmWindow::SetEnableDamage(emWindow, 1);
  if ( getRoomEtcWindow(4u, &emWindow, 1) )
    cEmWindow::SetEnableDamage(emWindow, 1);
  if ( getRoomEtcWindow(5u, &emWindow, 1) )
    cEmWindow::SetEnableDamage(emWindow, 1);
  if ( getRoomEtcWindow(6u, &emWindow, 1) )
    cEmWindow::SetEnableDamage(emWindow, 1);
  if ( getRoomEtcWindow(7u, &emWindow, 1) )
    cEmWindow::SetEnableDamage(emWindow, 1);
  if ( getRoomEtcWindow(8u, &emWindow, 1) )
    cEmWindow::SetEnableDamage(emWindow, 1);
  if ( getRoomEtcWindow(9u, &emWindow, 1) )
    cEmWindow::SetEnableDamage(emWindow, 1);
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
// call: void __usercall r330_EvtTexRenderCamTrans(Event *a1@<esi>, int a2)
//======================================================================
void r330_EvtTexRenderCamTrans(Event *pEvt, int a2)
{
  bool Bin;
  bool bin;
  cModel *pMod;
  uint32_t *pDat;

  if ( Event::GetMod(pEvt, (uint32_t *)&pMod, "evm9900", 0, 0) )
  {
    TexRenderModAddOt(0, pMod);
    TexRenderModAddOt(1u, pMod);
  }
  if ( Event::GetMod(pEvt, (uint32_t *)&pMod, "evm9700", 0, 0) )
  {
    TexRenderModAddOt(0, pMod);
    TexRenderModAddOt(1u, pMod);
  }
  if ( Event::GetMod(pEvt, (uint32_t *)&pMod, "evm9800", 0, 0) )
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
      bin = EventMgr::GetBin(&EvtMgr, (uint32_t *)&pDat, "event/r330/s00/cam/etc_s00_008.fcv", 0);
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
      bin = EventMgr::GetBin(&EvtMgr, (uint32_t *)&pDat, "event/r330/s00/cam/etc_s00_023.fcv", 0);
LABEL_16:
      if ( bin )
      {
LABEL_17:
        TexRenderCamAddOt(0, &g_R330_work->EvtCamStruct_108, pEvt, pDat);
        TexRenderCamAddOt(1u, &g_R330_work->EvtCamStruct_48C, pEvt, pDat);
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
// call: __thiscall
//======================================================================
void idR330::init(uint32_t *this, int a2)
{
  uint32_t *pRoom;
  uint32_t v4;

  *this = a2;
  IdTexRelease((TEX_OWNER)4);
  IDSystem::roomInit(&IdSys);
  IdTexDataLoad((uint32_t)pG->pRoom_40 + pG->pRoom_40[0x1F], (TEX_OWNER)7);
  switch ( *this )
  {
    case 0:
      pRoom = pG->pRoom_40;
      v4 = pRoom[0x22];
      goto LABEL_7;
    case 1:
      pRoom = pG->pRoom_40;
      v4 = pRoom[0x20];
      goto LABEL_7;
    case 2:
      pRoom = pG->pRoom_40;
      v4 = pRoom[0x21];
LABEL_7:
      IDSystem::set(&IdSys, (ID_FILE_HEADER *)((char *)pRoom + v4), 0xFFu, IDC_EVENT, 0xCu, 6u, 0);
      break;
  }
  *(this + 1) = 0;
}

//======================================================================
// idR330::move
// FO: 0x003F4060 | RVA: 0x003F4C60 | VA: 0x007F4C60 | address: VERIFIED
// 1.1.0 FO: 0x003F5200 | RVA: 0x003F5E00 | VA: 0x007F5E00 | code: same
// called by: Evt_R330S00_Func, Evt_R330S00_Func_R352
// call: __thiscall
//======================================================================
ID_UNIT *idR330::move(uint32_t *this)
{
  int v2;
  ID_UNIT *unit;
  uint32_t v4;
  int v5;
  int v6;
  ID_UNIT *unit2;
  ID_UNIT *unit3;
  int v9;
  int v10;
  int i;
  ID_UNIT *unit4;
  uint8_t v13;
  ID_UNIT *unit5;
  int j;
  ID_UNIT *unit6;
  uint8_t v17;
  ID_UNIT *result;
  uint32_t v19;
  int v20;
  float v21;
  float markNo;
  float markNoa;
  char v24;
  char v25;
  int v26;
  int v27;
  int v28;

  ++*(this + 1);
  v2 = 0;
  do
  {
    switch ( v2 )
    {
      case 0:
        unit = IDSystem::unitPtr(&IdSys, 9u, IDC_EVENT);
        break;
      case 1:
        unit = IDSystem::unitPtr(&IdSys, 0x10u, IDC_EVENT);
        break;
      case 2:
        unit = IDSystem::unitPtr(&IdSys, 0x11u, IDC_EVENT);
        break;
      case 3:
        unit = IDSystem::unitPtr(&IdSys, 0x12u, IDC_EVENT);
        break;
      default:
        unit = IDSystem::unitPtr(&IdSys, 0x13u, IDC_EVENT);
        break;
    }
    v4 = *(this + 1) % word_81F8A0[v2];
    v20 = word_81F8A0[v2++];
    v21 = (double)v4 / (double)v20;
    unit->v0_124 = v21;
    unit->v1_128 = v21 + 1.0;
  }
  while ( v2 < 5 );
  if ( *this )
  {
    if ( *this == 1 )
    {
      unit2 = IDSystem::unitPtr(&IdSys, 0x14u, IDC_EVENT);
      markNo = (double)(uint16_t)unit2->size_time_80 * 0.015625;
      v5 = (int)(Hermite_1CurveCalc_0(unit2->pSizeCurve_138, markNo) * 100.0);
      unit3 = IDSystem::unitPtr(&IdSys, 0x15u, IDC_EVENT);
      markNoa = (double)(uint16_t)unit3->size_time_80 * 0.015625;
      v6 = (int)(Hermite_1CurveCalc_0(unit3->pSizeCurve_138, markNoa) * 100.0);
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
    unit4 = IDSystem::unitPtr(&IdSys, 3 - i, IDC_EVENT);
    if ( v24 || *(&v26 + i) || !i )
    {
      v13 = *((uint8_t *)&v26 + 4 * i);
      unit4->be_flag_0 |= 8u;
      unit4->tex_flag_8B |= 2u;
      v24 = 1;
      unit4->texNo_7A = v13;
    }
    else
    {
      unit4->be_flag_0 &= ~8u;
    }
  }
  unit5 = IDSystem::unitPtr(&IdSys, 4u, IDC_EVENT);
  unit5->tex_flag_8B |= 2u;
  unit5->texNo_7A = 0xA;
  v27 = v6 / 0xA % 0xA;
  v26 = v6 % 0xA;
  v28 = v6 / 0xA / 0xA % 0xA;
  v25 = 0;
  for ( j = 2; j >= 0; --j )
  {
    unit6 = IDSystem::unitPtr(&IdSys, 7 - j, IDC_EVENT);
    if ( v25 || *(&v26 + j) || !j )
    {
      v17 = *((uint8_t *)&v26 + 4 * j);
      unit6->be_flag_0 |= 8u;
      unit6->tex_flag_8B |= 2u;
      v25 = 1;
      unit6->texNo_7A = v17;
    }
    else
    {
      unit6->be_flag_0 &= ~8u;
    }
  }
  result = IDSystem::unitPtr(&IdSys, 8u, IDC_EVENT);
  result->tex_flag_8B |= 2u;
  result->texNo_7A = 0xA;
  return result;
}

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
// 1.0.6 code: src_106/st3/r330.cpp
// address taken by: R330Init
//======================================================================
void R330EventS00Main()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  int v1;
  uint8_t EmIdFromList;
  cEm *em;
  cEm *ppEm;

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
      if ( getRoomEtcBarred(0xBu, (cEmBarred **)&em, 1) )
        cEmBarred::setLockMode((cEmBarred *)em, 0);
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
      if ( getRoomEtcBarred(0xBu, (cEmBarred **)&em, 1) )
        em->setNoSuspend(em, 0);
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
      R330EventS00End(em);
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
void Evt_R330S00_Func(Event *pEvent)
{
  uint32_t FuncType;
  uint32_t v2;
  cSmdWork *WorkPtr;
  cObjScr *ObjPtr;
  cModel *model;
  cSmdWork *smdWork;
  cObjScr *scrObj;
  cModel *model2;
  int NowCut;
  int v10;
  cObjScr *scrObj2;
  cObjScr *pMod2;
  cObjScr *scrObj3;
  cObjScr *pMod3;
  cObjScr *scrObj4;
  cObjScr *scrObj5;
  cObjScr *scrObj6;
  cObjScr *scrObj7;
  cEm *em;
  cModel *pMod;
  cEm *ppEm;
  Vec newAng;
  Vec newPos;

  newPos.x = 0.0;
  FuncType = pEvent->FuncType_F0;
  newPos.y = 0.0;
  newPos.z = 0.0;
  newAng.x = 0.0;
  newAng.y = 0.0;
  newAng.z = 0.0;
  if ( FuncType )
  {
    v2 = FuncType - 1;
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
        model = ObjPtr;
        if ( ObjPtr && WorkPtr )
        {
          cModel::setPos(ObjPtr, &WorkPtr->Pos_0);
          cModel::setAng(model, &WorkPtr->Ang_C);
        }
        smdWork = SmdGetWorkPtr(0x29);
        scrObj = SmdGetObjPtr(0x29);
        model2 = scrObj;
        if ( scrObj )
        {
          if ( smdWork )
          {
            cModel::setPos(scrObj, &smdWork->Pos_0);
            cModel::setAng(model2, &smdWork->Ang_C);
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
            *(uint32_t *)&ppEm->m_DmgInfo_328.m_Flag_4 |= 0x40u;
          break;
        default:
          ppEm = (cEm *)LODWORD(pEvent->NowFrame_98);
          if ( FixedFrame::operator==((float *)&ppEm, 0) && Event::GetMod(pEvent, (uint32_t *)&ppEm, "pl0100a", 0, 0) )
            *(uint32_t *)&ppEm->m_DmgInfo_328.m_Flag_4 &= ~0x40u;
          break;
      }
      NowCut = pEvent->NowCut_A0;
      if ( NowCut == 9 || NowCut == 0x14 || NowCut == 0x19 )
      {
        ppEm = (cEm *)LODWORD(pEvent->NowFrame_98);
        if ( FixedFrame::operator==((float *)&ppEm, 0) )
        {
          if ( NowCut == 0x14 )
            v10 = 1;
          else
            v10 = NowCut != 0x19 ? 0 : 2;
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
          scrObj2 = SmdGetObjPtr(0x28);
          pMod2 = scrObj2;
          if ( scrObj2 )
          {
            Event::SetMod(pEvent, "scr0000", (uint32_t)scrObj2, 5u, 0, 2u, 0);
            cModel::setPos(pMod2, &newPos);
            cModel::setAng(pMod2, &newAng);
            pMod2->be_flag_4 |= 0x20u;
            Event::EspSetModelPtr(pEvent, pMod2);
          }
          scrObj3 = SmdGetObjPtr(0x29);
          pMod3 = scrObj3;
          if ( scrObj3 )
          {
            Event::SetMod(pEvent, "scr0100", (uint32_t)scrObj3, 5u, 0, 2u, 0);
            cModel::setPos(pMod3, &newPos);
            cModel::setAng(pMod3, &newAng);
            pMod3->be_flag_4 |= 0x20u;
            Event::EspSetModelPtr(pEvent, pMod3);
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
            scrObj4 = SmdGetObjPtr(0x22);
            pMod = scrObj4;
            if ( scrObj4 )
              TexRenderModSet(scrObj4, 0, g_R330_work->texBlendTbl_8, g_R330_work->texRenderMgr_0, 1, 1, 1, 1, 1.0);
            scrObj5 = SmdGetObjPtr(0x23);
            pMod = scrObj5;
            if ( scrObj5 )
              TexRenderModSet(scrObj5, 0, g_R330_work->texBlendTbl_88, g_R330_work->texRenderMgr_4, 1, 1, 1, 1, 1.0);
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
            scrObj6 = SmdGetObjPtr(0x22);
            pMod = scrObj6;
            if ( scrObj6 )
            {
              TexRenderModRes(scrObj6, 0);
              ModelInfoSetTrans(pMod, 0, 1);
            }
            scrObj7 = SmdGetObjPtr(0x23);
            pMod = scrObj7;
            if ( scrObj7 )
            {
              TexRenderModRes(scrObj7, 0);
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
    if ( getRoomEtcBarred(0xBu, (cEmBarred **)&em, 1) )
      cEmBarred::setClose((cEmBarred *)em, 0);
  }
}

//======================================================================
// R330Init
// FO: 0x003F4EA0 | RVA: 0x003F5AA0 | VA: 0x007F5AA0 | address: VERIFIED
// 1.1.0 FO: 0x003F6040 | RVA: 0x003F6C40 | VA: 0x007F6C40 | code: same
// address taken by: prologSt3
//======================================================================
void R330Init()
{
  uint8_t EmIdFromList;
  cEm *em;
  cEm *ppEm;
  cEmWindow *pBarred;

  g_R330_work = (R330_WORK_mb *)mem_calloc(0x810u, 0, 0, 1, 0xDu);// 🏠 分配房间R330的work结构体 (0x810字节)
  if ( getRoomEtcBarred(0xAu, (cEmBarred **)&ppEm, 1) && getRoomEtcBarred(0xBu, (cEmBarred **)&pBarred, 1) )
    cEmBarred::setDouble((cEmBarred *)ppEm, (cEmBarred *)pBarred);
  EventMgr::SetFunc(&EvtMgr, "evt_r330s00_func", Evt_R330S00_Func);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0 )
  {
    SceAtDataSet_exec(3u, SCE_LEVEL_ANY, 0, R330EventS00Main, 0, 1u);
    EmIdFromList = GetEmIdFromList(0xA0u);
    EventMgr::EvtReadAram(&EvtMgr, "event/evd/r330s00.evd", EmIdFromList, 0, EvtReadNoBlock, 0);
    if ( getRoomEtcBarred(0xAu, (cEmBarred **)&ppEm, 1) )
      cEmBarred::setLockMode((cEmBarred *)ppEm, 1u);
    if ( getRoomEtcBarred(0xBu, (cEmBarred **)&em, 1) )
      cEmBarred::setLockMode((cEmBarred *)em, 1u);
    if ( getRoomEtcWindow(1u, &pBarred, 1) )
      cEmWindow::SetEnableDamage(pBarred, 0);
    if ( getRoomEtcWindow(2u, &pBarred, 1) )
      cEmWindow::SetEnableDamage(pBarred, 0);
    if ( getRoomEtcWindow(3u, &pBarred, 1) )
      cEmWindow::SetEnableDamage(pBarred, 0);
    if ( getRoomEtcWindow(4u, &pBarred, 1) )
      cEmWindow::SetEnableDamage(pBarred, 0);
    if ( getRoomEtcWindow(5u, &pBarred, 1) )
      cEmWindow::SetEnableDamage(pBarred, 0);
    if ( getRoomEtcWindow(6u, &pBarred, 1) )
      cEmWindow::SetEnableDamage(pBarred, 0);
    if ( getRoomEtcWindow(7u, &pBarred, 1) )
      cEmWindow::SetEnableDamage(pBarred, 0);
    if ( getRoomEtcWindow(8u, &pBarred, 1) )
      cEmWindow::SetEnableDamage(pBarred, 0);
    if ( getRoomEtcWindow(9u, &pBarred, 1) )
      cEmWindow::SetEnableDamage(pBarred, 0);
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
// call: __thiscall
//======================================================================
int get_dword_this_94_3F6F20(uint32_t *this)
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

