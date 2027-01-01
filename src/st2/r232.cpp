// st2/r232.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 28 | FO 0x005B1B00 .. 0x00701DC0

#include "bio4.h"

// ---- Globals used only by this file ----
_UNKNOWN unk_82E7A0; // weak | EXE VA 0x00C2AF30 (1.1.0: 0x00C2E7A0) VERIFIED
Vec stru_82E7AC[4] = // EXE VA 0x00C2AF3C (1.1.0: 0x00C2E7AC) VERIFIED
{
  { -19660.0, 6000.0, 27190.0 },
  { -30740.0, 1000.0, 16330.0 },
  { -31650.0, 2000.0, 21450.0 },
  { -24040.0, 6000.0, 22300.0 }
};
Vec stru_82E7DC = { -42270.0, 4000.0, 10027.0 }; // weak | EXE VA 0x00C2AF6C (1.1.0: 0x00C2E7DC) VERIFIED
Vec stru_82E7E8 = { -41522.0, 4000.0, 7581.0 }; // weak | EXE VA 0x00C2AF78 (1.1.0: 0x00C2E7E8) VERIFIED
Vec stru_82E7F4 = { -18070.0, 6000.0, 8900.0 }; // weak | EXE VA 0x00C2AF84 (1.1.0: 0x00C2E7F4) VERIFIED
int dword_82E800[] = { 7 }; // weak | EXE VA 0x00C2AF90 (1.1.0: 0x00C2E800) VERIFIED
float flt_82E824 = 1.5707964; // weak | EXE VA 0x00C2AFB4 (1.1.0: 0x00C2E824) VERIFIED
R232_WORK_mb *g_R232_work; // EXE VA 0x01279FC8 (1.1.0: 0x0127D848) VERIFIED
Vec stru_E7D84C; // idb | EXE VA 0x01279FCC (1.1.0: 0x0127D84C) VERIFIED
int dword_E7D858; // weak | EXE VA 0x01279FD8 (1.1.0: 0x0127D858) VERIFIED
float flt_E7D85C; // weak | EXE VA 0x01279FDC (1.1.0: 0x0127D85C) VERIFIED

//======================================================================
// r232_InPlaceCheck_mb
// FO: 0x005B1B00 | RVA: 0x005B2700 | VA: 0x009B2700 | address: VERIFIED
// 1.1.0 FO: 0x005B2F20 | RVA: 0x005B3B20 | VA: 0x009B3B20 | code: same
// called by: nobody found
// call: BOOL __usercall r232_InPlaceCheck_mb@<eax>(cModel *a1@<esi>)
//======================================================================
BOOL r232_InPlaceCheck_mb(cModel *pModel)
{
  cModel *pModel2;

  return !SceAtCheckHitModel(5u, pModel2) && !SceAtCheckHitModel(6u, pModel) && !SceAtCheckHitModel(7u, pModel);
}
// 5B3B23: variable 'v2' is possibly undefined

//======================================================================
// r232_GanadoSnipeCheck_mb
// FO: 0x005B1B50 | RVA: 0x005B2750 | VA: 0x009B2750 | address: VERIFIED
// 1.1.0 FO: 0x005B2F70 | RVA: 0x005B3B70 | VA: 0x009B3B70 | code: same
// called by: nobody found
// call: bool __usercall r232_GanadoSnipeCheck_mb@<al>(cEmWrap *a1@<esi>)
//======================================================================
bool r232_GanadoSnipeCheck_mb(cEmWrap *emWrap)
{
  return cEmWrap::isActive(emWrap) && pPL->Wep_7D8->m_pWep_34->m_SightEm_368 == cEmWrap::getPtr(emWrap);
}

//======================================================================
// r232_LeaderMoveToPoint_mb
// FO: 0x005B1B90 | RVA: 0x005B2790 | VA: 0x009B2790 | address: VERIFIED
// 1.1.0 FO: 0x005B2FB0 | RVA: 0x005B3BB0 | VA: 0x009B3BB0 | code: same
// called by: nobody found
// call: void __usercall r232_LeaderMoveToPoint_mb(uint32_t a1@<eax>, int a2@<edx>)
//======================================================================
void r232_LeaderMoveToPoint_mb(uint32_t a1, int a2)
{
  R232_WORK_mb *r232Work;

  r232Work = g_R232_work;
  g_R232_work->leaderIndex_C = a1;
  cEmWrap::setGoto(&r232Work->emWrap_0, (Vec *)&unk_82E7A0 + a1, a2);
}

//======================================================================
// r232_LeaderEscapeToDEndProc_mb
// FO: 0x005B1BC0 | RVA: 0x005B27C0 | VA: 0x009B27C0 | address: VERIFIED
// 1.1.0 FO: 0x005B2FE0 | RVA: 0x005B3BE0 | VA: 0x009B3BE0 | code: same
// called by: r232_LeaderEscapeToD_mb
//======================================================================
void r232_LeaderEscapeToDEndProc_mb()
{
  R232_WORK_mb *r232Work;
  cObjScr *ObjPtr;
  ROOM_SAVE_DATA *RoomSavePtr;
  cEm *Ptr;
  R232_WORK_mb *r232Work2;
  R232_WORK_mb *r232Work3;
  Vec vec2;

  r232Work = g_R232_work;
  if ( (pG->Flags_ROOM_0_174[0] & 0x100000) != 0 )
  {
    vec2.x = -20980.0;
    vec2.y = 6000.0;
    vec2.z = 7828.0;
    cEmWrap::setPos(&g_R232_work->emWrap_0, &vec2);
    vec2.x = 0.0;
    vec2.y = 1.11;
    vec2.z = 0.0;
    cEmWrap::setAng(&r232Work->emWrap_0, &vec2);
    ObjPtr = SmdGetObjPtr(0xAC);
    if ( ObjPtr )
      ObjPtr->be_flag_4 &= ~2u;
    SndStop(g_R232_work->SndHandleId_560, 0);
  }
  CameraControl::Comeback(&CamCtrl, 0);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x40000000u;
  Ptr = cEmWrap::getPtr(&r232Work->emWrap_0);
  Ptr->atari_2B4.m_flag_1A |= 0x200u;
  cEmWrap::setNoSuspend(&r232Work->emWrap_0, 0);
  g_R232_work->obj00Ptr_2C->setNoSuspend(g_R232_work->obj00Ptr_2C, 0);
  pG->Flags_KEY_LOCK_2_52F4[0] |= KYF_ST2_28;
  SceEventEnd(0);
  while ( cEmWrap::ckGoto(&r232Work->emWrap_0) == 1 )
    SceSleep(1u);
  while ( !SceAtHitCheck(0xBu) )
  {
    r232Work2 = g_R232_work;
    if ( cEmWrap::isActive(&g_R232_work->emWrap_0)
      && pPL->Wep_7D8->m_pWep_34->m_SightEm_368 == cEmWrap::getPtr(&r232Work2->emWrap_0) )
    {
      break;
    }
    SceSleep(1u);
  }
  r232Work3 = g_R232_work;
  g_R232_work->leaderIndex_C = 1;
  cEmWrap::setGoto(&r232Work3->emWrap_0, stru_82E7AC, 1);
}

//======================================================================
// r232_DoorMessage_mb
// FO: 0x005B1DE0 | RVA: 0x005B29E0 | VA: 0x009B29E0 | address: VERIFIED
// 1.1.0 FO: 0x005B3200 | RVA: 0x005B3E00 | VA: 0x009B3E00 | code: same
// address taken by: R232Init
//======================================================================
void r232_DoorMessage_mb()
{
  SceUpCut(0, 0xFFFFFFFF, 1, UP_CUT_ATTR_CUT_FIX);
  if ( cItemMgr::num_0(&ItemMgr, ITEM_KEY_TO_SALON) )
    SubScreenOpen(SS_OPEN_ITEM, SS_ATTR_EVENT);
  else
    CameraControl::Comeback(&CamCtrl, 0);
}

//======================================================================
// r232_CheckUseSalonKey_mb
// FO: 0x005B1E40 | RVA: 0x005B2A40 | VA: 0x009B2A40 | address: VERIFIED
// 1.1.0 FO: 0x005B3260 | RVA: 0x005B3E60 | VA: 0x009B3E60 | code: same
// address taken by: R232Init
//======================================================================
void r232_CheckUseSalonKey_mb()
{
  ROOM_SAVE_DATA *RoomSavePtr;

  while ( !cItemMgr::check(&ItemMgr, ITEM_KEY_TO_SALON) )
    SceSleep(1u);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x20000000u;
  pG->Flags_KEY_LOCK_1_52F0[0] |= KYF_ST2_03;
  SceAtSetEnable(2u, 0);
  cEmDoor::setNormal(g_R232_work->emDoorPtr_424);
  SceUpCut(1, 0xFFFFFFFF, 2, UP_CUT_ATTR_NONE);
}

//======================================================================
// r232_GatlingEndCheckEndProc_mb
// FO: 0x005B1EF0 | RVA: 0x005B2AF0 | VA: 0x009B2AF0 | address: VERIFIED
// 1.1.0 FO: 0x005B3310 | RVA: 0x005B3F10 | VA: 0x009B3F10 | code: same
// address taken by: r232_GatlingEndCheck_mb
//======================================================================
void r232_GatlingEndCheckEndProc_mb()
{
  cModel *model;

  model = SceAtItemModelPtr(0x8Fu);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  if ( model )
  {
    model->setNoSuspend(model, 0);
    model->LightInfo_164.EnableMask_50 = model->LightInfo_164.EnableMask_50 & 0xCF | 0x20;
  }
}

//======================================================================
// r232_2ndBattle_mb
// FO: 0x005B1F50 | RVA: 0x005B2B50 | VA: 0x009B2B50 | address: VERIFIED
// 1.1.0 FO: 0x005B3370 | RVA: 0x005B3F70 | VA: 0x009B3F70 | code: same
// address taken by: R232Init
//======================================================================
void r232_2ndBattle_mb()
{
  MODULE_DAT *moduleDat;
  ROOM_SAVE_DATA *RoomSavePtr;
  char *nameChangeRet;
  Vec ang;
  Vec pos;

  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  SceSleep(4u);
  moduleDat = SearchEmModule(0x1Au);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x10000000u;
  SceDestroyEm(0x10, 0x20);
  bzero(g_R232_work->emWrap_30, 0x3F4u);
  SceSleep(2u);
  SndBgmTblSet(0x209u, 1u);
  pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
  SubScreenWait(0x3C);
  if ( cDataUnit::waitLoadOk(g_R232_work->dataUnit_r209s00_4E0) )
  {
    nameChangeRet = EventMgr::NameChange(&EvtMgr, "evd/r209s00.evd");
    __GXLoadImagePack(((uint8_t)((nameChangeRet[4] == 0x73) + 0xD) << 0x18) + 0x209000, 0);
    MemorySwap(
      moduleDat->pData_84,
      g_R232_work->dataUnit_r209s00_4E0->m_addr_10,
      g_R232_work->dataUnit_r209s00_4E0->m_size_24);
    EventMgr::SetEvt(&EvtMgr, (EvdHead *)moduleDat->pData_84, 0);
    while ( EventMgr::IsAliveEvt(&EvtMgr, EvtMgr.NowExeEvtName_1C, 0, AliveEvtTypeNormal) )
      SceSleep(1u);
    FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
    MemorySwap(
      moduleDat->pData_84,
      g_R232_work->dataUnit_r209s00_4E0->m_addr_10,
      g_R232_work->dataUnit_r209s00_4E0->m_size_24);
    GXCommandQueue_EnqueueCmd(0xD209000);
    GXCommandQueue_EnqueueCmd(0xE209000);
    cDataUnit::setCommand(g_R232_work->dataUnit_r209s00_4E0, CMND_DEL_DATA, 0, 0);
  }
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
// r232_2ndBattleFinishEndProc_mb
// FO: 0x005B21D0 | RVA: 0x005B2DD0 | VA: 0x009B2DD0 | address: VERIFIED
// 1.1.0 FO: 0x005B35F0 | RVA: 0x005B41F0 | VA: 0x009B41F0 | code: same
// called by: r232_2ndBattleFinish_mb
//======================================================================
void r232_2ndBattleFinishEndProc_mb()
{
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  ROOM_SAVE_DATA *RoomSavePtr;

  if ( (pG->Flags_ROOM_0_174[0] & 0x100000) != 0 )
  {
    cR209Door::setOpened(&g_R232_work->doorPtr_67C);
    cR209Door::setOpened(&g_R232_work->doorPtr_6BC);
  }
  SceAtSetEnable(0, 1);
  cEmDoor::setNormal(g_R232_work->emDoorPtr_42C);
  ObjPtr = SmdGetObjPtr(2);
  if ( ObjPtr )
    ObjPtr->be_flag_4 &= ~2u;
  scrObj = SmdGetObjPtr(3);
  if ( scrObj )
    scrObj->be_flag_4 &= ~2u;
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x8000000u;
}

//======================================================================
// Evt_R209S00_Func_R232
// FO: 0x005B22B0 | RVA: 0x005B2EB0 | VA: 0x009B2EB0 | address: VERIFIED
// 1.1.0 FO: 0x005B36D0 | RVA: 0x005B42D0 | VA: 0x009B42D0 | code: same
// address taken by: R232Init
//======================================================================
void Evt_R209S00_Func_R232(Event *pEvent)
{
  uint32_t FuncType;
  uint32_t v2;
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  cSmdWork *WorkPtr;
  cObjScr *scrObj2;
  cModel *model;
  cSmdWork *smdWork;
  cObjScr *scrObj3;
  cModel *model2;
  cLight *KindLight;
  cLight *light;
  int NowCut;
  cObjScr *scrObj4;
  cObjScr *scrObj5;
  cObjScr *scrObj6;
  cObjScr *pMod;
  cObjScr *scrObj7;
  cObjScr *pMod2;
  cObjScr *scrObj8;
  cObjScr *scrObj9;
  uint32_t pAddr;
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
        ObjPtr = SmdGetObjPtr(2);
        if ( ObjPtr )
          ObjPtr->be_flag_4 |= 2u;
        scrObj = SmdGetObjPtr(3);
        if ( scrObj )
          scrObj->be_flag_4 |= 2u;
        WorkPtr = SmdGetWorkPtr(2);
        scrObj2 = SmdGetObjPtr(2);
        model = scrObj2;
        if ( scrObj2 && WorkPtr )
        {
          cModel::setPos(scrObj2, &WorkPtr->Pos_0);
          cModel::setAng(model, &WorkPtr->Ang_C);
        }
        smdWork = SmdGetWorkPtr(3);
        scrObj3 = SmdGetObjPtr(3);
        model2 = scrObj3;
        if ( scrObj3 )
        {
          if ( smdWork )
          {
            cModel::setPos(scrObj3, &smdWork->Pos_0);
            cModel::setAng(model2, &smdWork->Ang_C);
          }
        }
      }
    }
    else
    {
      if ( !pEvent->NowCut_A0 )
      {
        pAddr = LODWORD(pEvent->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pAddr, 0) )
        {
          if ( Event::GetMod(pEvent, &pAddr, "evm4300", 0, 0) )
          {
            KindLight = cLightMgr::getKindLight(&LightMgr, 1u);
            light = KindLight;
            if ( KindLight )
            {
              cLight::setParent(KindLight, (cModel *)pAddr);
              cLight::setTrans(light, 1);
            }
          }
        }
        pAddr = LODWORD(pEvent->NowFrame_98);
        if ( *(float *)&pAddr >= 2.0 && !dword_E7D858 )
        {
          FadeSet_0(1, 0x14u, 0);
          dword_E7D858 = 1;
        }
      }
      NowCut = pEvent->NowCut_A0;
      if ( NowCut )
      {
        if ( NowCut == 0xD )
        {
          pAddr = LODWORD(pEvent->NowFrame_98);
          if ( FixedFrame::operator==((float *)&pAddr, 0) )
          {
            scrObj4 = SmdGetObjPtr(2);
            if ( scrObj4 )
              scrObj4->be_flag_4 |= 2u;
            scrObj5 = SmdGetObjPtr(3);
            if ( scrObj5 )
              scrObj5->be_flag_4 |= 2u;
          }
        }
      }
      else
      {
        pAddr = LODWORD(pEvent->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pAddr, 0) )
        {
          scrObj6 = SmdGetObjPtr(2);
          pMod = scrObj6;
          if ( scrObj6 )
          {
            Event::SetMod(pEvent, "scr0000", (uint32_t)scrObj6, 5u, 0, 2u, 0);
            cModel::setPos(pMod, &newPos);
            cModel::setAng(pMod, &newAng);
            pMod->be_flag_4 |= 0x20u;
            Event::EspSetModelPtr(pEvent, pMod);
          }
          scrObj7 = SmdGetObjPtr(3);
          pMod2 = scrObj7;
          if ( scrObj7 )
          {
            Event::SetMod(pEvent, "scr0001", (uint32_t)scrObj7, 5u, 0, 2u, 0);
            cModel::setPos(pMod2, &newPos);
            cModel::setAng(pMod2, &newAng);
            pMod2->be_flag_4 |= 0x20u;
            Event::EspSetModelPtr(pEvent, pMod2);
          }
          scrObj8 = SmdGetObjPtr(2);
          if ( scrObj8 )
            scrObj8->be_flag_4 &= ~2u;
          scrObj9 = SmdGetObjPtr(3);
          if ( scrObj9 )
            scrObj9->be_flag_4 &= ~2u;
        }
      }
    }
  }
  else
  {
    cEmDoor::setClose(g_R232_work->emDoorPtr_42C);
    cEmDoor::setCloseLock(g_R232_work->emDoorPtr_42C);
  }
}

//======================================================================
// r232_PanelRotate_mb
// FO: 0x005B2660 | RVA: 0x005B3260 | VA: 0x009B3260 | address: VERIFIED
// 1.1.0 FO: 0x005B3A80 | RVA: 0x005B4680 | VA: 0x009B4680 | code: same
// called by: r232_PanelPuzzle_mb
// call: void __usercall r232_PanelRotate_mb(int a1@<edi>)
//======================================================================
void r232_PanelRotate_mb(int a1)
{
  uint32_t i;
  uint32_t j;
  bool flag;
  double v4;
  float v5;
  float v6;

  v5 = 0.0;
  RoomSeCall(0x13u, 0, 0, 0, 0);
  do
  {
    for ( i = 0; i < 4; ++i )
    {
      if ( *(uint32_t *)(a1 + 4 * i) )
      {
        *(float *)(*(uint32_t *)(a1 + 4 * i) + 0xA4) = *(float *)(*(uint32_t *)(a1 + 4 * i) + 0xA4) + 0.1000000014901161;
        (*(void (__thiscall **)(uint32_t))(**(uint32_t **)(a1 + 4 * i) + 0xC))(*(uint32_t *)(a1 + 4 * i));
      }
    }
    v5 = v5 + 0.1000000014901161;
    SceSleep(1u);
  }
  while ( v5 < 3.141592741012573 );
  for ( j = 0; j < 4; ++j )
  {
    if ( *(uint32_t *)(a1 + 4 * j) )
    {
      flag = g_R232_work->panel_field_4E4[j] == 1;
      g_R232_work->panel_field_4E4[j] ^= 1u;
      if ( flag )
        v4 = 0.0;
      else
        v4 = 3.1415927;
      v6 = v4;
      *(float *)(*(uint32_t *)(a1 + 4 * j) + 0xA4) = v6;
      (*(void (__thiscall **)(uint32_t))(**(uint32_t **)(a1 + 4 * j) + 0xC))(*(uint32_t *)(a1 + 4 * j));
    }
  }
}

//======================================================================
// r232_PanelMes_mb
// FO: 0x005B2870 | RVA: 0x005B3470 | VA: 0x009B3470 | address: VERIFIED
// 1.1.0 FO: 0x005B3C90 | RVA: 0x005B4890 | VA: 0x009B4890 | code: same
// address taken by: R232Init
//======================================================================
void r232_PanelMes_mb(int a1)
{
  int v1;
  int mes_no[8];

  v1 = g_R232_work->panel_field_4E4[a1] + 2 * a1;
  mes_no[0] = 8;
  mes_no[1] = 9;
  mes_no[2] = 0xA;
  mes_no[3] = 0xB;
  mes_no[4] = 0xC;
  mes_no[5] = 0xD;
  mes_no[6] = 0xE;
  mes_no[7] = 0xF;
  SceUpCut(mes_no[v1], 0xFFFFFFFF, 0xFFFFFFFF, UP_CUT_ATTR_NONE);
}

//======================================================================
// r232_StrStopReqFunc_mb
// FO: 0x005B2910 | RVA: 0x005B3510 | VA: 0x009B3510 | address: VERIFIED
// 1.1.0 FO: 0x005B3D30 | RVA: 0x005B4930 | VA: 0x009B4930 | code: same
// address taken by: R232Init
//======================================================================
void r232_StrStopReqFunc_mb(uint32_t at_no)
{
  uint32_t SndHandleId;

  SndHandleId = g_R232_work->SndHandleId_55C;
  if ( SndHandleId )
  {
    SndStrReq_0(SndHandleId, 4, 0xB4, 0);
    g_R232_work->SndHandleId_55C = 0;
    SceAtSetEnable(at_no, 0);
  }
}

//======================================================================
// r232_TreasureBoxOpened_mb
// FO: 0x005B2970 | RVA: 0x005B3570 | VA: 0x009B3570 | address: VERIFIED
// 1.1.0 FO: 0x005B3D90 | RVA: 0x005B4990 | VA: 0x009B4990 | code: same
// address taken by: R232Init
//======================================================================
void r232_TreasureBoxOpened_mb(int smdId0)
{
  OpenBoxMain(OpenBoxUpXP, 1, 0x5B, smdId0, 0xFFFFFFFF, 0xFFFFFFFF);
}

//======================================================================
// r232_LeaderAction_mb
// FO: 0x005B29A0 | RVA: 0x005B35A0 | VA: 0x009B35A0 | address: VERIFIED
// 1.1.0 FO: 0x005B3DC0 | RVA: 0x005B49C0 | VA: 0x009B49C0 | code: same
// address taken by: r232_LeaderPointAtPlayerEndProc_mb
//======================================================================
void r232_LeaderAction_mb()
{
  R232_WORK_mb *r232Work;
  cEm *Ptr;
  char v2;
  bool flag;
  R232_WORK_mb *r232Work2;

  r232Work = g_R232_work;
  Ptr = cEmWrap::getPtr(&g_R232_work->emWrap_0);
  if ( Ptr )
  {
    v2 = 1;
    do
    {
      cEmWrap::setFindPL(&r232Work->emWrap_0);
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0 )
        v2 = 0;
      if ( cEmWrap::isActive(&r232Work->emWrap_0) )
      {
        flag = cEmWrap::isActive(&r232Work->emWrap_0)
          && pPL->Wep_7D8->m_pWep_34->m_SightEm_368 == cEmWrap::getPtr(&r232Work->emWrap_0);
        Ptr->m_DmgInfo_328.m_Timer_5 = 2;
        if ( flag )
        {
          r232Work2 = g_R232_work;
          g_R232_work->leaderIndex_C = 6;
          cEmWrap::setGoto(&r232Work2->emWrap_0, &stru_82E7E8, 1);
        }
      }
      else
      {
        v2 = 0;
      }
      SceSleep(1u);
    }
    while ( v2 );
  }
}

//======================================================================
// r232_LeaderPointAtPlayerEndProc_mb
// FO: 0x005B2AA0 | RVA: 0x005B36A0 | VA: 0x009B36A0 | address: VERIFIED
// 1.1.0 FO: 0x005B3EC0 | RVA: 0x005B4AC0 | VA: 0x009B4AC0 | code: same
// called by: r232_LeaderPointAtPlayer_mb
//======================================================================
void r232_LeaderPointAtPlayerEndProc_mb()
{
  cEm *Ptr;
  R232_WORK_mb *r232Work;

  CameraControl::Comeback(&CamCtrl, 0);
  cEmWrap::setNoSuspend(&g_R232_work->emWrap_0, 0);
  g_R232_work->obj00Ptr_2C->setNoSuspend(g_R232_work->obj00Ptr_2C, 0);
  cEmWrap::setNoSuspend(&g_R232_work->emWrap_30[4].emWrap_0, 0);
  cEmWrap::setNoSuspend(&g_R232_work->emWrap_30[5].emWrap_0, 0);
  cEmWrap::setNoSuspend(&g_R232_work->emWrap_30[6].emWrap_0, 0);
  cEmWrap::setNoSuspend(&g_R232_work->emWrap_30[7].emWrap_0, 0);
  cEmWrap::setFlag(&g_R232_work->emWrap_30[6].emWrap_0, 1);
  cEmWrap::setFlag(&g_R232_work->emWrap_30[7].emWrap_0, 1);
  SceEventEnd(0);
  while ( cEmWrap::ckGoto(&g_R232_work->emWrap_0) == 8 )
  {
    Ptr = cEmWrap::getPtr(&g_R232_work->emWrap_0);
    if ( Ptr )
      Ptr->m_DmgInfo_328.m_Timer_5 = 2;
    SceSleep(1u);
  }
  r232Work = g_R232_work;
  g_R232_work->leaderIndex_C = 5;
  cEmWrap::setGoto(&r232Work->emWrap_0, &stru_82E7DC, 1);
  SceExec(0x14u, r232_LeaderAction_mb, 0, 0, SCE_PRIO_2, 0);
}

//======================================================================
// r232_LeaderEscapeToD_mb
// FO: 0x005B2C10 | RVA: 0x005B3810 | VA: 0x009B3810 | address: VERIFIED
// 1.1.0 FO: 0x005B4030 | RVA: 0x005B4C30 | VA: 0x009B4C30 | code: same
// address taken by: R232Init
//======================================================================
void r232_LeaderEscapeToD_mb()
{
  cObjScr *ObjPtr;
  R232_WORK_mb *r232Work;
  R232_WORK_mb *r232Work2;
  void (__thiscall *matUpdate)(cCoord *__hidden); // eax
  cEm *Ptr; // eax
  cObjScr *v5; // eax
  Vec v6; // [esp+4h] [ebp-10h] BYREF

  ObjPtr = SmdGetObjPtr(0xAC);
  if ( ObjPtr )
  {
    r232Work = g_R232_work;
    if ( !cEmWrap::isActive(&g_R232_work->emWrap_0) )
      SceExit();
    while ( PlGetStatus() != 1 )
      SceSleep(1u);
    v6.x = -41412.0;
    v6.y = 4000.0;
    v6.z = 10379.0;
    cEmWrap::setPos(&r232Work->emWrap_0, &v6);
    v6.x = 0.0;
    v6.y = 2.27;
    v6.z = 0.0;
    cEmWrap::setAng(&r232Work->emWrap_0, &v6);
    SceEventStart(1);
    SceAtSetEnable(0xCu, 0);
    cEmWrap::setNoSuspend(&r232Work->emWrap_0, 1u);
    g_R232_work->obj00Ptr_2C->setNoSuspend(g_R232_work->obj00Ptr_2C, 1);
    r232Work2 = g_R232_work;
    g_R232_work->leaderIndex_C = 7;
    cEmWrap::setGoto(&r232Work2->emWrap_0, &stru_82E7F4, 1);
    CameraControl::CutCall(&CamCtrl, 0xC);
    pG->Flags_ROOM_0_174[0] &= ~0x100000u;
    SceSetEventCancel(1, r232_LeaderEscapeToDEndProc_mb, 0, 0xB, 1);
    for ( g_R232_work->SndHandleId_560 = RoomSeCall(3u, &ObjPtr->pos_94, 0, 0, 0);
          ObjPtr->pos_94.y < 2900.0;
          Ptr->atari_2B4.m_flag_1A &= ~0x200u )
    {
      matUpdate = ObjPtr->matUpdate;
      ObjPtr->pos_94.y = ObjPtr->pos_94.y + 33.0;
      matUpdate(ObjPtr);
      SceSleep(1u);
      Ptr = cEmWrap::getPtr(&r232Work->emWrap_0);
    }
    SndStop(g_R232_work->SndHandleId_560, 0);
    RoomSeCall(4u, &ObjPtr->pos_94, 0, 0, 0);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    v5 = SmdGetObjPtr(0xAC);
    if ( v5 )
      v5->be_flag_4 &= ~2u;
    CameraControl::CutCall(&CamCtrl, 0xD);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
    r232_LeaderEscapeToDEndProc_mb();
  }
}

//======================================================================
// r232_GatlingEndCheck_mb
// FO: 0x005B2F00 | RVA: 0x005B3B00 | VA: 0x009B3B00 | address: VERIFIED
// 1.1.0 FO: 0x005B4320 | RVA: 0x005B4F20 | VA: 0x009B4F20 | code: same
// address taken by: r232_GatlingAppearEndProc_mb
//======================================================================
void r232_GatlingEndCheck_mb()
{
  cModel *model;
  cModel *model2;

  while ( cEmWrap::isActive(&g_R232_work->emWrap_0) )
    SceSleep(1u);
  SceSleep(0xFu);
  SceEventStart(1);
  SceAtSetEnable(0x8Fu, 1);
  model = SceAtItemModelPtr(0x8Fu);
  if ( model )
  {
    model->setNoSuspend(model, 1);
    model->LightInfo_164.EnableMask_50 = model->LightInfo_164.EnableMask_50 & 0xCF | 0x10;
  }
  CameraControl::CutCall(&CamCtrl, 0x18);
  SceSetEventCancel(1, r232_GatlingEndCheckEndProc_mb, 0, 0xFFFFFFFF, 1);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  model2 = SceAtItemModelPtr(0x8Fu);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  if ( model2 )
  {
    model2->setNoSuspend(model2, 0);
    model2->LightInfo_164.EnableMask_50 = model2->LightInfo_164.EnableMask_50 & 0xCF | 0x20;
  }
}

//======================================================================
// r232_2ndBattleFinish_mb
// FO: 0x005B3060 | RVA: 0x005B3C60 | VA: 0x009B3C60 | address: VERIFIED
// 1.1.0 FO: 0x005B4480 | RVA: 0x005B5080 | VA: 0x009B5080 | code: same
// address taken by: r232_TreasureBoxOpen_mb
//======================================================================
void r232_2ndBattleFinish_mb()
{
  SceAtDataReset(0x82u);
  SceAtExecute(0x82u);
  while ( !SceAtItemFlgCk_0(0x82u) )
    SceSleep(1u);
  SceEventStart(1);
  pG->Flags_ROOM_0_174[0] &= ~0x100000u;
  SceSetEventCancel(1, r232_2ndBattleFinishEndProc_mb, 0, 0xB, 1);
  CameraControl::CutCall(&CamCtrl, 4);
  cR209Door::setOpen(&g_R232_work->doorPtr_6BC);
  while ( cR209Door::getStatus(&g_R232_work->doorPtr_6BC) != 1 )
    SceSleep(1u);
  CameraControl::CutCall(&CamCtrl, 5);
  cR209Door::setOpen(&g_R232_work->doorPtr_67C);
  while ( cR209Door::getStatus(&g_R232_work->doorPtr_67C) != 1 )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  r232_2ndBattleFinishEndProc_mb();
}

//======================================================================
// r232_PanelPazzleEnd_mb
// FO: 0x005B31E0 | RVA: 0x005B3DE0 | VA: 0x009B3DE0 | address: VERIFIED
// 1.1.0 FO: 0x005B4600 | RVA: 0x005B5200 | VA: 0x009B5200 | code: same
// called by: r232_PanelPuzzle_mb
//======================================================================
bool r232_PanelPazzleEnd_mb()
{
  R232_WORK_mb *r232Work;
  int v1;
  uint32_t v2;
  ROOM_SAVE_DATA *RoomSavePtr;
  R232_WORK_mb *r232Work2;
  uint32_t v6;

  CameraControl::CutCall(&CamCtrl, 0x10);
  RoomSeCall(0x14u, 0, 0, 0, 0);
  r232Work2 = g_R232_work;
  g_R232_work->ObjSmd_0x84_44C->be_flag_4 |= 0x20u;
  if ( r232Work2->ObjSmd_0x84_44C->pos_94.z < 14530.0 )
  {
    do
    {
      v6 = 0x450;
      r232Work2->ObjSmd_0x84_44C->pos_94.z = r232Work2->ObjSmd_0x84_44C->pos_94.z + 75.0;
      while ( 1 )
      {
        (*(cEm **)((char *)&r232Work2->emWrap_0.m_pEm_0 + v6))->pos_94.z = (*(cEm **)((char *)&r232Work2->emWrap_0.m_pEm_0 + v6))->pos_94.z
                                                                  + 75.0;
        (*(void (__thiscall **)(uint32_t))(**(uint32_t **)((char *)&r232Work2->emWrap_0.m_pEm_0 + v6) + 0xC))(*(cEm **)((char *)&r232Work2->emWrap_0.m_pEm_0 + v6));
        v6 += 4;
        if ( v6 >= 0x460 )
          break;
        r232Work2 = g_R232_work;
      }
      SceSleep(1u);
      r232Work2 = g_R232_work;
    }
    while ( g_R232_work->ObjSmd_0x84_44C->pos_94.z < 14530.0 );
  }
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  r232Work = g_R232_work;
  g_R232_work->ObjSmd_0x84_44C->pos_94.z = 14530.0;
  v1 = 0;
  v2 = 0x450;
  while ( 1 )
  {
    PSVECAdd(
      &r232Work->ObjSmd_0x84_44C->pos_94,
      &r232Work->field_4E8[v1],
      &(*(cEm **)((char *)&r232Work->emWrap_0.m_pEm_0 + v2))->pos_94);
    v2 += 4;
    ++v1;
    if ( v2 >= 0x460 )
      break;
    r232Work = g_R232_work;
  }
  SceAtSetEnable(0x1Eu, 0);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x2000000u;
  SceAtSetEnable(0x21u, 0);
  SceAtSetEnable(0x2Eu, 0);
  SceAtSetEnable(0x2Fu, 0);
  SceAtSetEnable(0x30u, 0);
  SceAtSetEnable(0x31u, 0);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
  return cGameSave::save(&GameSave, pSaveData, 0xFFFFFFFF);
}
// 5B5200: could not find valid save-restore pair for esi

//======================================================================
// r232_TreasureBoxOpen_mb
// FO: 0x005B3320 | RVA: 0x005B3F20 | VA: 0x009B3F20 | address: VERIFIED
// 1.1.0 FO: 0x005B4740 | RVA: 0x005B5340 | VA: 0x009B5340 | code: same
// address taken by: R232Init
//======================================================================
void r232_TreasureBoxOpen_mb(int smdId0)
{
  OpenBoxMain(OpenBoxUpXP, 0, 0x5B, smdId0, 0xFFFFFFFF, 0xFFFFFFFF);
  SceAtDataSet_exec(0x82u, SCE_LEVEL_ANY, 0, r232_2ndBattleFinish_mb, 0, 1u);
}

//======================================================================
// r232_LeaderPointAtPlayer_mb
// FO: 0x005B3360 | RVA: 0x005B3F60 | VA: 0x009B3F60 | address: VERIFIED
// 1.1.0 FO: 0x005B4780 | RVA: 0x005B5380 | VA: 0x009B5380 | code: same
// address taken by: R232Init
//======================================================================
void r232_LeaderPointAtPlayer_mb()
{
  char v0;
  cEm *ppEm;

  v0 = 0;
  getRoomEtcDoor(1u, (cEmDoor **)&ppEm, 1);
  cEmWrap::setFindPL(&g_R232_work->emWrap_0);
  do
  {
    if ( (ppEm->flag_3D0 & 0x10000000) != 0 )
      v0 = 1;
    SceSleep(1u);
  }
  while ( !v0 );
  SceEventStart(1);
  cEmWrap::setNoSuspend(&g_R232_work->emWrap_0, 1u);
  g_R232_work->obj00Ptr_2C->setNoSuspend(g_R232_work->obj00Ptr_2C, 1);
  cEmWrap::setNoSuspend(&g_R232_work->emWrap_30[4].emWrap_0, 1u);
  cEmWrap::setNoSuspend(&g_R232_work->emWrap_30[5].emWrap_0, 1u);
  cEmWrap::setNoSuspend(&g_R232_work->emWrap_30[6].emWrap_0, 1u);
  cEmWrap::setNoSuspend(&g_R232_work->emWrap_30[7].emWrap_0, 1u);
  CameraControl::CutCall(&CamCtrl, 3);
  cEmWrap::setGoto(&g_R232_work->emWrap_0, &pPL->pos_94, 8);
  SceSetEventCancel(1, r232_LeaderPointAtPlayerEndProc_mb, 0, 0xFFFFFFFF, 1);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  CameraControl::CutCall(&CamCtrl, 2);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  r232_LeaderPointAtPlayerEndProc_mb();
}

//======================================================================
// r232_GatlingAppearEndProc_mb
// FO: 0x005B3540 | RVA: 0x005B4140 | VA: 0x009B4140 | address: VERIFIED
// 1.1.0 FO: 0x005B4960 | RVA: 0x005B5560 | VA: 0x009B5560 | code: same
// called by: r232_GatlingAppear_mb
//======================================================================
void r232_GatlingAppearEndProc_mb()
{
  R232_WORK_mb *r232Work;

  if ( (pG->Flags_ROOM_0_174[0] & 0x100000) != 0 )
  {
    SndStop(g_R232_work->SndHandleId_560, 0);
    g_R232_work->objGatlingPtr_448->pos_94.y = 3250.0;
  }
  CameraControl::Comeback(&CamCtrl, 0);
  cEmWrap::setNoSuspend(&g_R232_work->emWrap_0, 0);
  g_R232_work->obj00Ptr_2C->setNoSuspend(g_R232_work->obj00Ptr_2C, 0);
  g_R232_work->objGatlingPtr_448->setNoSuspend(g_R232_work->objGatlingPtr_448, 0);
  SceEventEnd(0);
  r232Work = g_R232_work;
  pG->Flags_STATUS_2_5024[0] &= ~STA_ESP_COMPULSION_NOSUSPEND;
  cEmWrap::setFlag(&r232Work->emWrap_0, 1);
  SceExec(0x14u, r232_GatlingEndCheck_mb, 0, 0, SCE_PRIO_2, 0);
}

//======================================================================
// r232_PanelPuzzle_mb
// FO: 0x005B3630 | RVA: 0x005B4230 | VA: 0x009B4230 | address: VERIFIED
// 1.1.0 FO: 0x005B4A50 | RVA: 0x005B5650 | VA: 0x009B5650 | code: same
// address taken by: R232Init
//======================================================================
void r232_PanelPuzzle_mb()
{
  cObj *ObjSmd_0xB2;
  cObj *ObjSmd_0x83;
  cObj *ObjSmd_0x81;
  cObj *ObjSmd_0x82;
  char v4;
  R232_WORK_mb *r232Work;
  cObj *ObjSmd_0x812;
  bool flag;
  cObj *ObjSmd_0x822;
  cObj *ObjSmd_0x832;
  cObj *ObjSmd_0xB22;
  int8_t sel;
  cObj *obj;
  cObj *obj2;
  cObj *obj3;
  cObj *obj4;
  char v16;
  int v17;
  int v18;

  v17 = 0x2030201;
  v18 = 0x3020102;
  v16 = 0;
  SceEventStart(1);
  CameraControl::CutCall(&CamCtrl, 9);
  SceSleep(1u);
  SceMesSet(2u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  sel = 1;
  while ( 2 )
  {
    obj2 = 0;
    obj = 0;
    ObjSmd_0xB2 = 0;
    ObjSmd_0x83 = 0;
    obj4 = 0;
    obj3 = 0;
    SceMesSet(
      3u,
      0x280u,
      sel,
      0x64,
      0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
    sel = SceMesGetSelection();
    switch ( sel )
    {
      case 0xFF:
      case 6:
        v4 = 1;
        goto LABEL_14;
      case 0:
        goto LABEL_6;
      case 1:
        ObjSmd_0x81 = g_R232_work->ObjSmd_0x81_450;
        ObjSmd_0x82 = g_R232_work->ObjSmd_0x82_454;
        obj = ObjSmd_0x81;
        obj2 = ObjSmd_0x82;
        goto LABEL_4;
      case 2:
        ObjSmd_0x81 = g_R232_work->ObjSmd_0x81_450;
        ObjSmd_0x82 = g_R232_work->ObjSmd_0x82_454;
        ObjSmd_0x83 = g_R232_work->ObjSmd_0x83_458;
        obj = ObjSmd_0x81;
        obj2 = ObjSmd_0x82;
        obj3 = ObjSmd_0x83;
LABEL_4:
        if ( !ObjSmd_0x81 )
          goto LABEL_5;
        goto LABEL_8;
      case 3:
        ObjSmd_0x82 = g_R232_work->ObjSmd_0x82_454;
        ObjSmd_0x83 = g_R232_work->ObjSmd_0x83_458;
        ObjSmd_0xB2 = g_R232_work->ObjSmd_0xB2_45C;
        obj2 = ObjSmd_0x82;
        obj3 = ObjSmd_0x83;
        obj4 = ObjSmd_0xB2;
LABEL_5:
        if ( !ObjSmd_0x82 )
          goto LABEL_6;
        goto LABEL_8;
      case 4:
        ObjSmd_0x83 = g_R232_work->ObjSmd_0x83_458;
        ObjSmd_0xB2 = g_R232_work->ObjSmd_0xB2_45C;
        obj3 = ObjSmd_0x83;
        obj4 = ObjSmd_0xB2;
LABEL_6:
        if ( ObjSmd_0x83 || ObjSmd_0xB2 )
LABEL_8:
          r232_PanelRotate_mb((int)&obj);
        continue;
      case 5:
        v4 = v16;
LABEL_14:
        r232Work = g_R232_work;
        if ( *((uint8_t *)&v17 + g_R232_work->panel_field_4E4[0])
           + *((uint8_t *)&v17 + g_R232_work->panel_field_4E4[1] + 2)
           + *((uint8_t *)&v18 + g_R232_work->panel_field_4E4[2])
           + *((uint8_t *)&v18 + g_R232_work->panel_field_4E4[3] + 2) == 6 )
        {
          if ( !v4 )
          {
            r232_PanelPazzleEnd_mb();
            return;
          }
        }
        else if ( !v4 )
        {
          SceMesSet(
            7u,
            0,
            1,
            0x64,
            0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
          r232Work = g_R232_work;
        }
        ObjSmd_0x812 = 0;
        flag = r232Work->panel_field_4E4[0] == 1;
        obj = 0;
        if ( flag )
        {
          ObjSmd_0x812 = r232Work->ObjSmd_0x81_450;
          obj = ObjSmd_0x812;
        }
        ObjSmd_0x822 = 0;
        flag = r232Work->panel_field_4E4[1] == 1;
        obj2 = 0;
        if ( flag )
        {
          ObjSmd_0x822 = r232Work->ObjSmd_0x82_454;
          obj2 = ObjSmd_0x822;
        }
        ObjSmd_0x832 = 0;
        flag = r232Work->panel_field_4E4[2] == 1;
        obj3 = 0;
        if ( flag )
        {
          ObjSmd_0x832 = r232Work->ObjSmd_0x83_458;
          obj3 = ObjSmd_0x832;
        }
        ObjSmd_0xB22 = 0;
        flag = r232Work->panel_field_4E4[3] == 1;
        obj4 = 0;
        if ( flag )
        {
          ObjSmd_0xB22 = r232Work->ObjSmd_0xB2_45C;
          obj4 = ObjSmd_0xB22;
        }
        if ( ObjSmd_0x812 || ObjSmd_0x822 || ObjSmd_0x832 || ObjSmd_0xB22 )
          r232_PanelRotate_mb((int)&obj);
        CameraControl::Comeback(&CamCtrl, 0);
        SceEventEnd(0);
        SceExit();
        return;
      default:
        continue;
    }
  }
}

//======================================================================
// R232Init
// FO: 0x005B3980 | RVA: 0x005B4580 | VA: 0x009B4580 | address: VERIFIED
// 1.1.0 FO: 0x005B4DA0 | RVA: 0x005B59A0 | VA: 0x009B59A0 | code: same
// address taken by: prologSt2
//======================================================================
void R232Init()
{
  char *nameChangeRet;
  cDataUnit *dataUnit;
  ROOM_SAVE_DATA *RoomSavePtr;
  R232_WORK_mb *r232Work;
  cObj00 *obj00;
  R232_WORK_mb *r232Work2;
  cEm *Ptr;
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  R232_WORK_mb *r232Work3;
  bool flag;
  int v11;
  uint32_t v12;
  R232_WORK_mb *r232Work4;
  cObj *ObjSmd_0x84;
  int v15;
  uint32_t i;
  R232_WORK_mb *r232Work5;
  cObjScr *scrObj2;
  cObjScr *scrObj3;
  cObjScr *scrObj4;
  cObjScr *scrObj5;
  cObjScr *scrObj6;
  cObjScr *scrObj7;
  cObjScr *scrObj8;
  cObjScr *scrObj9;
  cModel *model;
  Vec ang;
  float v28;
  Vec newSca;

  dword_E7D858 = 0;
  g_R232_work = (R232_WORK_mb *)mem_calloc(0x74Cu, 0, 0, 1, 0xDu);
  getRoomEtcDoor(4u, &g_R232_work->emDoorPtr_42C, 1);
  cR209Door::init(&g_R232_work->doorPtr_57C, 0xB3);
  cR209Door::init(&g_R232_work->doorPtr_5BC, 0xB4);
  cR209Door::init(&g_R232_work->doorPtr_5FC, 0xB5);
  cR209Door::init(&g_R232_work->doorPtr_63C, 0xB6);
  cR209Door::init(&g_R232_work->doorPtr_67C, 2);
  cR209Door::init(&g_R232_work->doorPtr_6BC, 3);
  cR209Door::init(&g_R232_work->doorPtr_6FC, 0xA1);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) == 0
    && getRoomEtcDoor(9u, &g_R232_work->emDoorPtr_424, 1) )
  {
    cEmDoor::setCloseLock(g_R232_work->emDoorPtr_424);
    SceAtDataSet_exec(2u, SCE_LEVEL_ANY, 0, r232_DoorMessage_mb, 0, 1u);
    SceExec(0x14u, r232_CheckUseSalonKey_mb, 0, 0, SCE_PRIO_2, 0);
  }
  nameChangeRet = EventMgr::NameChange(&EvtMgr, "evd/r209s00.evd");
  dataUnit = cDataCtrl::setData(&DC, nameChangeRet);
  g_R232_work->dataUnit_r209s00_4E0 = dataUnit;
  EmReadSearch(0x1Au, 0, dataUnit->m_size_24);
  cDataUnit::setCommand(g_R232_work->dataUnit_r209s00_4E0, CMND_ARAM_LOAD, 0, 0);
  EventMgr::SetFunc(&EvtMgr, "evt_r209s00_func", Evt_R209S00_Func_R232);
  getRoomEtcDoor(4u, &g_R232_work->emDoorPtr_42C, 1);
  SceExec(0x14u, r232_2ndBattle_mb, 0, 0, SCE_PRIO_2, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) == 0 )
  {
    newSca.x = 0.0;
    newSca.y = -2.0;
    newSca.z = 180.0;
    ang.x = 0.0;
    ang.y = 0.0;
    ang.z = 0.0;
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] &= ~0x40000000u;
    r232Work = g_R232_work;
    pG->Flags_KEY_LOCK_2_52F4[0] &= ~KYF_ST2_28;
    cEmWrap::setEm(&r232Work->emWrap_0, 0x7Du, 3, 1, 0, 0);
    obj00 = SetObj00(
           (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x20]),
           (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x21],
           &newSca,
           &ang);
    r232Work2 = g_R232_work;
    g_R232_work->obj00Ptr_2C = obj00;
    Ptr = cEmWrap::getPtr(&r232Work2->emWrap_0);
    OyaSetObj00(g_R232_work->obj00Ptr_2C, Ptr, 2u);
    EstSet_0(g_R232_work->obj00Ptr_2C, 0xFFFFFFFF, 0, 0, 0, 0x2Du, ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
    cEmWrap::setEm(&g_R232_work->emWrap_30[4].emWrap_0, 0x7Eu, 3, 1, 0, 0);
    cEmWrap::setEm(&g_R232_work->emWrap_30[5].emWrap_0, 0x7Fu, 3, 1, 0, 0);
    cEmWrap::setEm(&g_R232_work->emWrap_30[6].emWrap_0, 0x8Bu, 3, 1, 0, 0);
    cEmWrap::setEm(&g_R232_work->emWrap_30[7].emWrap_0, 0x8Du, 3, 1, 0, 0);
    cEmWrap::setEm(&g_R232_work->emWrap_30[1].emWrap_0, 0x7Bu, 3, 1, 0, 0);
    cEmWrap::setEm(&g_R232_work->emWrap_30[2].emWrap_0, 0x7Cu, 3, 1, 0, 0);
    getRoomEtcDoor(2u, &g_R232_work->emDoorPtr_430, 1);
    getRoomEtcDoor(3u, &g_R232_work->emDoorPtr_434, 1);
    SceAtDataSet_exec(0xAu, SCE_LEVEL_ANY, 0, r232_LeaderPointAtPlayer_mb, 0, 1u);
    SceAtDataSet_exec(0x16u, SCE_LEVEL_ANY, 0, r232_LeaderEscapeToD_mb, 0, 1u);
    SceAtDataSet_exec(0xDu, SCE_LEVEL_ANY, 0, r232_StrStopReqFunc_mb, (void *)0xD, 1u);
    g_R232_work->SndHandleId_55C = SndStrReq(0, 0x14, 0x80000003, 0, 0, 0.0);
    SceAtSetEnable(0x8Fu, 0);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) != 0 )
  {
    ObjPtr = SmdGetObjPtr(0xAC);
    if ( ObjPtr )
      ObjPtr->be_flag_4 &= ~2u;
    SceAtSetEnable(0xCu, 0);
  }
  g_R232_work->ObjSmd_0x84_44C = SmdGetObjPtr(0x84);
  g_R232_work->ObjSmd_0x81_450 = SmdGetObjPtr(0x81);
  g_R232_work->ObjSmd_0x82_454 = SmdGetObjPtr(0x82);
  g_R232_work->ObjSmd_0x83_458 = SmdGetObjPtr(0x83);
  scrObj = SmdGetObjPtr(0xB2);
  r232Work3 = g_R232_work;
  flag = g_R232_work->ObjSmd_0x84_44C == 0;
  g_R232_work->ObjSmd_0xB2_45C = scrObj;
  if ( !flag && r232Work3->ObjSmd_0x81_450 && r232Work3->ObjSmd_0x82_454 && r232Work3->ObjSmd_0x83_458 && scrObj )
  {
    v11 = 0;
    v12 = 0x450;
    while ( 1 )
    {
      PSVECSubtract(
        &(*(cEm **)((char *)&r232Work3->emWrap_0.m_pEm_0 + v12))->pos_94,
        &r232Work3->ObjSmd_0x84_44C->pos_94,
        &r232Work3->field_4E8[v11]);
      v12 += 4;
      ++v11;
      if ( v12 >= 0x460 )
        break;
      r232Work3 = g_R232_work;
    }
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) != 0 )
    {
      r232Work4 = g_R232_work;
      ObjSmd_0x84 = g_R232_work->ObjSmd_0x84_44C;
      v28 = 0.0;
      newSca.x = 3.1415927;
      newSca.y = 3.1415927;
      newSca.z = 0.0;
      ObjSmd_0x84->pos_94.z = 14530.0;
      r232Work4->ObjSmd_0x84_44C->matUpdate(r232Work4->ObjSmd_0x84_44C);
      v15 = 0;
      for ( i = 0x450; i < 0x460; i += 4 )
      {
        PSVECAdd(
          &g_R232_work->ObjSmd_0x84_44C->pos_94,
          &g_R232_work->field_4E8[v15],
          &(*(cEm **)((char *)&g_R232_work->emWrap_0.m_pEm_0 + i))->pos_94);
        r232Work5 = g_R232_work;
        (*(cEm **)((char *)&g_R232_work->emWrap_0.m_pEm_0 + i))->ang_A0.y = *(float *)((char *)&v28 + i - 0x450);
        (*(void (__thiscall **)(uint32_t))(**(uint32_t **)((char *)&r232Work5->emWrap_0.m_pEm_0 + i) + 0xC))(*(cEm **)((char *)&r232Work5->emWrap_0.m_pEm_0 + i));
        ++v15;
      }
      SceAtSetEnable(0x21u, 0);
    }
    else
    {
      SceAtDataSet_exec(0x1Eu, SCE_LEVEL_ANY, 0, r232_PanelPuzzle_mb, 0, 1u);
      if ( !pSys->language_8 )
      {
        SceAtDataSet_exec(0x2Eu, SCE_LEVEL_ANY, 0, r232_PanelMes_mb, 0, 1u);
        SceAtDataSet_exec(0x2Fu, SCE_LEVEL_ANY, 0, r232_PanelMes_mb, (void *)1, 1u);
        SceAtDataSet_exec(0x30u, SCE_LEVEL_ANY, 0, r232_PanelMes_mb, (void *)2, 1u);
        SceAtDataSet_exec(0x31u, SCE_LEVEL_ANY, 0, r232_PanelMes_mb, (void *)3, 1u);
      }
    }
  }
  scrObj2 = SmdGetObjPtr(2);
  if ( scrObj2 )
    scrObj2->be_flag_4 &= ~2u;
  scrObj3 = SmdGetObjPtr(3);
  if ( scrObj3 )
    scrObj3->be_flag_4 &= ~2u;
  g_R232_work->satPtr_54C = cSatMgr::create(
                              &SatMgr,
                              (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
                              0,
                              &stru_E7D84C,
                              &stru_E7D84C,
                              3u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x800000) != 0 )
  {
    cSatMgr::destroy(&SatMgr, g_R232_work->satPtr_54C);
    g_R232_work->satPtr_548 = cSatMgr::create(
                                &SatMgr,
                                (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
                                0,
                                &stru_E7D84C,
                                &stru_E7D84C,
                                1u);
    g_R232_work->satPtr_554 = cSatMgr::create(
                                &EatMgr,
                                (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]),
                                0,
                                &stru_E7D84C,
                                &stru_E7D84C,
                                2u);
  }
  else
  {
    scrObj4 = SmdGetObjPtr(0xAD);
    if ( scrObj4 )
      scrObj4->pos_94.z = 0.0;
    scrObj5 = SmdGetObjPtr(0xAD);
    if ( scrObj5 )
      ((void (__thiscall *)(cObjScr *, uint32_t, uint32_t, uint32_t))scrObj5->matUpdate)(
        scrObj5,
        LODWORD(ang.x),
        LODWORD(ang.y),
        LODWORD(ang.z));
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) != 0 )
  {
    g_R232_work->satPtr_544 = cSatMgr::create(
                                &SatMgr,
                                (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[5]),
                                0,
                                &stru_E7D84C,
                                &stru_E7D84C,
                                2u);
    g_R232_work->satPtr_550 = cSatMgr::create(
                                &EatMgr,
                                (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]),
                                0,
                                &stru_E7D84C,
                                &stru_E7D84C,
                                3u);
  }
  else
  {
    scrObj6 = SmdGetObjPtr(1);
    if ( scrObj6 )
      scrObj6->pos_94.y = 4000.0;
    scrObj7 = SmdGetObjPtr(1);
    if ( scrObj7 )
      scrObj7->matUpdate(scrObj7);
    scrObj8 = SmdGetObjPtr(0xB7);
    if ( scrObj8 )
      scrObj8->pos_94.y = 1491.0;
    scrObj9 = SmdGetObjPtr(0xB7);
    if ( scrObj9 )
      scrObj9->matUpdate(scrObj9);
  }
  SceAtSetEnable(0x82u, 1);
  model = SceAtItemModelPtr(0x82u);
  if ( model )
  {
    newSca.x = 0.64999998;
    newSca.y = 0.64999998;
    newSca.z = 0.64999998;
    cModel::setSca(model, &newSca);
  }
  SceSetItemEvent(0x17, 0x82, 0xAu, 0x17, r232_TreasureBoxOpen_mb, r232_TreasureBoxOpened_mb, (void *)0xB7, 0);
}

//======================================================================
// r232_GatlingAppear_mb
// FO: 0x005B4500 | RVA: 0x005B5100 | VA: 0x009B5100 | address: VERIFIED
// 1.1.0 FO: 0x005B5920 | RVA: 0x005B6520 | VA: 0x009B6520 | code: same
// address taken by: R232Main
// call: void __usercall r232_GatlingAppear_mb(int a1@<esi>)
//======================================================================
void r232_GatlingAppear_mb(int a1)
{
  R232_WORK_mb *r232Work;
  cObjGatling *objGatling;
  cEm *Ptr;
  cObjGatling *objGatlingPtr;
  uint32_t *pRoom;
  uint32_t roomSeCallRet;
  R232_WORK_mb *r232Work2;
  float v9;
  Vec pos;
  Vec ang;

  if ( cEmWrap::getPtr(&g_R232_work->emWrap_0) )
  {
    if ( !cEmWrap::isActive(&g_R232_work->emWrap_0) )
      SceExit();
    if ( cEmWrap::getPtr(&g_R232_work->emWrap_0)->hp_324 <= 0 )
      SceExit();
    SceEventStart(1);
    g_R232_work->emDoorPtr_430->setNoSuspend(g_R232_work->emDoorPtr_430, 0);
    g_R232_work->emDoorPtr_434->setNoSuspend(g_R232_work->emDoorPtr_434, 0);
    r232Work = g_R232_work;
    pG->Flags_STATUS_2_5024[0] |= STA_ESP_COMPULSION_NOSUSPEND;
    SndStrReq_0(r232Work->SndHandleId_55C, 4, 0x78, 0);
    g_R232_work->SndHandleId_55C = SndStrReq(0, 0x1B, 0x80000003, 0, 0, 0.0);
    pos.x = -27050.0;
    pos.y = 1000.0;
    pos.z = 13348.0;
    v9 = 0.01745329300562541 * 0.0;
    ang.x = v9;
    ang.y = 0.78539819;
    ang.z = v9;
    objGatling = SetObjGatling(
           (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x24]),
           (uint32_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x25]),
           &pos,
           &ang);
    g_R232_work->objGatlingPtr_448 = objGatling;
    if ( objGatling )
      cObjGatling::setEat(objGatling, (cSatFile *)((char *)pG->pRoom_40 + pG->pRoom_40[0x12]), 1u);
    Ptr = cEmWrap::getPtr(&g_R232_work->emWrap_0);
    objGatlingPtr = g_R232_work->objGatlingPtr_448;
    if ( objGatlingPtr )
    {
      pRoom = pG->pRoom_40;
      ((void (__thiscall *)(cEm *, cObjGatling *, uint32_t, uint32_t, uint32_t, uint32_t))Ptr->__vftable[2].setNoItem)(
        Ptr,
        objGatlingPtr,
        (int)pRoom + pRoom[0x26],
        (int)pRoom + pRoom[0x27],
        (int)pRoom + pRoom[0x28],
        (int)pRoom + pRoom[0x29]);
    }
    ((void (__thiscall *)(cEm *, int, int))Ptr->setNoSuspend)(Ptr, 1, a1);
    g_R232_work->obj00Ptr_2C->setNoSuspend(g_R232_work->obj00Ptr_2C, 1);
    g_R232_work->objGatlingPtr_448->setNoSuspend(g_R232_work->objGatlingPtr_448, 1);
    CameraControl::CutCall(&CamCtrl, 0x11);
    pG->Flags_ROOM_0_174[0] &= ~0x100000u;
    SceSetEventCancel(1, r232_GatlingAppearEndProc_mb, 0, 0xB, 1);
    roomSeCallRet = RoomSeCall(7u, &g_R232_work->objGatlingPtr_448->pos_94, 0, 0, 0);
    r232Work2 = g_R232_work;
    g_R232_work->SndHandleId_560 = roomSeCallRet;
    if ( r232Work2->objGatlingPtr_448->pos_94.y < 3250.0 )
    {
      do
      {
        r232Work2->objGatlingPtr_448->pos_94.y = r232Work2->objGatlingPtr_448->pos_94.y + 30.0;
        SceSleep(1u);
        r232Work2 = g_R232_work;
      }
      while ( g_R232_work->objGatlingPtr_448->pos_94.y < 3250.0 );
    }
    r232Work2->objGatlingPtr_448->pos_94.y = 3250.0;
    SndStop(r232Work2->SndHandleId_560, 0);
    RoomSeCall(8u, &g_R232_work->objGatlingPtr_448->pos_94, 0, 0, 0);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
      SceSleep(1u);
    SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
    r232_GatlingAppearEndProc_mb();
  }
  else
  {
    SceExit();
  }
}
// 5B6520: could not find valid save-restore pair for esi

//======================================================================
// R232Main
// FO: 0x005B4930 | RVA: 0x005B5530 | VA: 0x009B5530 | address: VERIFIED
// 1.1.0 FO: 0x005B5D50 | RVA: 0x005B6950 | VA: 0x009B6950 | code: same
// address taken by: prologSt2
//======================================================================
void R232Main()
{
  bool flag;
  R232_WORK_mb *r232Work;
  uint32_t i;
  int v3;
  cEmWrap *p_emWrap;
  uint32_t j;
  uint32_t v6;
  uint32_t v7;
  int v8;
  cEm *Ptr;
  uint32_t v10;
  uint8_t *unk_weird_R209Main_shit;
  int v12;
  int v13;
  int v14;
  int v15;
  int v16;
  int v17;
  int v18;
  int v19;
  int v20;
  int v21;
  int v22;
  int v23;
  int v24;
  int v25;
  int v26;
  int v27;
  ROOM_SAVE_DATA *roomSave;
  ROOM_SAVE_DATA *RoomSavePtr;
  int ckGotoRet;
  R232_WORK_mb *r232Work2;
  cEm *em;
  uint32_t v33;
  cPlayer *player;
  uint32_t v35;
  R232_WORK_mb *r232Work3;
  cEm *em2;
  cEm *em3;
  int v39;
  uint32_t SndHandleId;
  uint32_t k;
  uint16_t curRoomId;
  int v43;
  uint32_t at_no[8];
  int v45;
  int v46;
  int v47;
  uint32_t v48[5];

  g_R232_work->bowgun_state_mb_518 = 0;
  curRoomId = pG->curRoomId_4FAC;
  v45 = 0;
  v46 = 0;
  v47 = 0;
  memset(v48, 0, sizeof(v48));
  at_no[0] = 0x26;
  at_no[1] = 0x27;
  at_no[2] = 0x28;
  at_no[3] = 0x29;
  at_no[4] = 0x2A;
  at_no[5] = 0x2B;
  at_no[6] = 0x2C;
  at_no[7] = 0x2D;
  flag = (cRoomData::getRoomSavePtr(&RoomData, curRoomId)->save_flg_4[0] & 0x10000000) == 0;
  r232Work = g_R232_work;
  if ( !flag )
  {
    for ( i = 0; i < 8; ++i )
    {
      v3 = dword_82E800[i];
      p_emWrap = &r232Work->emWrap_30[v3].emWrap_0;
      if ( r232Work->emWrap_30[v3].field_11 == 1 )
      {
        if ( !cEmWrap::isActive(&r232Work->emWrap_30[v3].emWrap_0) || cEmWrap::ckParasite(p_emWrap) )
        {
          r232Work = g_R232_work;
        }
        else
        {
          r232Work = g_R232_work;
          g_R232_work->field_51C[g_R232_work->bowgun_state_mb_518] = dword_82E800[i];
          ++r232Work->bowgun_state_mb_518;
        }
      }
    }
    for ( j = 0; j < 8; ++j )
    {
      if ( SceAtCheckHitModel(at_no[j], pPL) )
      {
        *(&v45 + (j >> 5)) |= 0x80000000 >> (j & 0x1F);
        *(&v45 + (((j >> 1) + 0x80) >> 5)) |= 0x80000000 >> (((j >> 1) + 0x80) & 0x1F);
      }
    }
    r232Work = g_R232_work;
    v6 = 0;
    if ( g_R232_work->bowgun_state_mb_518 )
    {
      v43 = 0x51C;
      do
      {
        v7 = 0;
        v8 = *(int *)((char *)&r232Work->emWrap_0.m_pEm_0 + v43);
        do
        {
          Ptr = cEmWrap::getPtr(&r232Work->emWrap_30[v8].emWrap_0);
          if ( SceAtCheckHitModel(at_no[v7], Ptr) )
            *(&v45 + ((v7 + 8 * v6 + 8) >> 5)) |= 0x80000000 >> ((v7 + 8 * v6 + 8) & 0x1F);
          r232Work = g_R232_work;
          ++v7;
        }
        while ( v7 < 8 );
        v43 += 4;
        ++v6;
      }
      while ( v6 < g_R232_work->bowgun_state_mb_518 );
    }
    if ( (pG->Flags_ROOM_0_174[2] & 0x200000) != 0 )
      v47 |= 0x80000000;
  }
  v10 = 0;
  unk_weird_R209Main_shit = r232Work->unk_weird_R209Main_shit_460;
  do
  {
    v12 = *((uint32_t *)unk_weird_R209Main_shit + 8);
    v13 = *(&v45 + v10);
    *(uint32_t *)unk_weird_R209Main_shit = v12;
    v14 = v13 ^ v12;
    *((uint32_t *)unk_weird_R209Main_shit + 0x18) = (v13 ^ v12) & v12;
    v15 = *((uint32_t *)unk_weird_R209Main_shit + 9);
    *((uint32_t *)unk_weird_R209Main_shit + 1) = v15;
    v16 = v13 & v14;
    *((uint32_t *)unk_weird_R209Main_shit + 8) = v13;
    v17 = *(&v46 + v10);
    *((uint32_t *)unk_weird_R209Main_shit + 0x10) = v16;
    v18 = v15 ^ v17;
    *((uint32_t *)unk_weird_R209Main_shit + 0x19) = v15 & (v15 ^ v17);
    v19 = *((uint32_t *)unk_weird_R209Main_shit + 0xA);
    v20 = v17 & v18;
    *((uint32_t *)unk_weird_R209Main_shit + 2) = v19;
    *((uint32_t *)unk_weird_R209Main_shit + 9) = v17;
    v21 = v48[v10 - 1];
    *((uint32_t *)unk_weird_R209Main_shit + 0x11) = v20;
    v22 = v19 ^ v21;
    *((uint32_t *)unk_weird_R209Main_shit + 0x1A) = v19 & (v19 ^ v21);
    v23 = *((uint32_t *)unk_weird_R209Main_shit + 0xB);
    v24 = v21 & v22;
    *((uint32_t *)unk_weird_R209Main_shit + 0xA) = v21;
    v25 = v48[v10];
    *((uint32_t *)unk_weird_R209Main_shit + 3) = v23;
    v26 = v23;
    v27 = v23 ^ v25;
    *((uint32_t *)unk_weird_R209Main_shit + 0x12) = v24;
    *((uint32_t *)unk_weird_R209Main_shit + 0xB) = v25;
    *((uint32_t *)unk_weird_R209Main_shit + 0x13) = v25 & v27;
    *((uint32_t *)unk_weird_R209Main_shit + 0x1B) = v26 & v27;
    v10 += 4;
    unk_weird_R209Main_shit += 0x10;
  }
  while ( v10 < 8 );
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) == 0 )
  {
    if ( cEmWrap::isActive(&g_R232_work->emWrap_0) )
    {
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) != 0
        && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x1000000) == 0
        && (pG->Flags_ROOM_0_174[0] & 0x200000) != 0 )
      {
        RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
        RoomSavePtr->save_flg_4[0] |= 0x1000000u;
        SceExec(0x14u, r232_GatlingAppear_mb, 0, 0, SCE_PRIO_2, 0);
      }
      ckGotoRet = cEmWrap::ckGoto(&g_R232_work->emWrap_0);
      r232Work2 = g_R232_work;
      if ( ckGotoRet != 1 )
        g_R232_work->leaderIndex_C = 0xFFFFFFFF;
      em = cEmWrap::getPtr(&r232Work2->emWrap_0);
      if ( SceAtCheckHitModel(5u, em) )
        v33 = 0;
      else
        v33 = !SceAtCheckHitModel(6u, em) && !SceAtCheckHitModel(7u, em);
      g_R232_work->field_43C = v33;
      player = pPL;
      if ( SceAtCheckHitModel(5u, pPL) )
        v35 = 0;
      else
        v35 = !SceAtCheckHitModel(6u, player) && !SceAtCheckHitModel(7u, player);
      r232Work3 = g_R232_work;
      g_R232_work->field_440 = v35;
      if ( !r232Work3->field_43C )
        pG->Flags_ROOM_0_174[0] |= 0x20000000u;
      if ( r232Work3->field_440 )
      {
        r232Work3->field_438 = 0;
      }
      else
      {
        pG->Flags_ROOM_0_174[0] |= 0x40000000u;
        ++r232Work3->field_438;
      }
      if ( (pG->Flags_ROOM_0_174[0] & 0x20000000) != 0 && r232Work3->field_43C == 1 && r232Work3->field_440 == 1 )
      {
        em2 = cEmWrap::getPtr(&r232Work3->emWrap_0);
        em3 = em2;
        if ( em2 )
        {
          v39 = 2 - SceAtCheckHitModel(4u, em2);
          if ( v39 == 2 - SceAtCheckHitModel(4u, pPL) )
          {
            SceAtSetEnable(0x19u, 0);
            SceAtSetEnable(0x1Au, 0);
            SceAtSetEnable(0x1Cu, 0);
            SceAtSetEnable(0x1Du, 0);
            em3->characterNum_3D8 = 0;
          }
        }
      }
    }
    else
    {
      roomSave = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      roomSave->save_flg_4[0] |= 0x10000000u;
      g_R232_work->obj00Ptr_2C->be_flag_4 &= ~2u;
      EffectEspDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0, 0);
      EffectEspgenDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
      EffectEfmDelete(ESP_CORE_FLAG_NO_SUSPEND, 2u, 0);
    }
  }
  if ( !SceCountEmAlive(0x10, 0x20) )
  {
    SndHandleId = g_R232_work->SndHandleId_55C;
    if ( SndHandleId )
    {
      SndStrReq_0(SndHandleId, 4, 0xB4, 0);
      g_R232_work->SndHandleId_55C = 0;
    }
  }
  for ( k = 0; k < 0x1C0; k += 0x40 )
    cR209Door::move((cR209Door *)((char *)&g_R232_work->doorPtr_57C + k));
}

//======================================================================
// dynInit_flt_E7D85C_plusPi_7029C0
// FO: 0x00701DC0 | RVA: 0x007029C0 | VA: 0x00B029C0 | address: VERIFIED
// 1.1.0 FO: 0x00703110 | RVA: 0x00703D10 | VA: 0x00B03D10 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_E7D85C_plusPi_7029C0()
{
  flt_E7D85C = flt_82E824 + 3.141592741012573;
}

