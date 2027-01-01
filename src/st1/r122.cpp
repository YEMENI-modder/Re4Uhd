// st1/r122.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 20 | FO 0x005824C0 .. 0x00701A40

#include "bio4.h"

// ---- Globals used only by this file ----
AtEffInfo stru_7ACE00 = { 1u, 1u, 44u, 1u, 47u, 1u, 46u, 1u, 45u, 1u, 32u, 1u, 32u, 1u, 43u, 1u, 47u }; // EXE VA 0x00BAC318 (1.1.0: 0x00BACE00) WEAK
AtEffInfo stru_7ACE48 = { 0u, 214u, 0u, 1u, 15u, 0u, 11u, 0u, 12u, 1u, 14u, 1u, 14u, 0u, 54u, 0u, 39u }; // EXE VA 0x00BAC360 (1.1.0: 0x00BACE48) WEAK
AtEffInfo stru_7ACE90 = // EXE VA 0x00BAC3A8 (1.1.0: 0x00BACE90) WEAK
{
  2u,
  214u,
  0u,
  214u,
  0u,
  214u,
  0u,
  214u,
  0u,
  214u,
  0u,
  214u,
  0u,
  214u,
  0u,
  214u,
  0u
};
float flt_82E0A0 = 1.5707964; // weak | EXE VA 0x00C2A830 (1.1.0: 0x00C2E0A0) VERIFIED
int dword_E7D5F0; // weak | EXE VA 0x01279D70 (1.1.0: 0x0127D5F0) VERIFIED
float flt_E7D5F4; // weak | EXE VA 0x01279D74 (1.1.0: 0x0127D5F4) VERIFIED
TEXBLEND_TBL stru_E7D5FC; // idb | EXE VA 0x01279D7C (1.1.0: 0x0127D5FC) VERIFIED
char byte_E7D600; // weak | EXE VA 0x01279D80 (1.1.0: 0x0127D600) VERIFIED
char byte_E7D601; // weak | EXE VA 0x01279D81 (1.1.0: 0x0127D601) VERIFIED

//======================================================================
// r122_HouseEvent_exit_mb
// FO: 0x005824C0 | RVA: 0x005830C0 | VA: 0x009830C0 | address: VERIFIED
// 1.1.0 FO: 0x005838E0 | RVA: 0x005844E0 | VA: 0x009844E0 | code: same
// address taken by: r122_HouseEvent_mb
//======================================================================
void r122_HouseEvent_exit_mb()
{
  pPL->setNoSuspend(pPL, 0);
  cEmMgr::destroy(&EmMgr, g_R122_work->em_0x25_24);
  pG->Flags_STATUS_1_5020[0] &= ~STA_CAMERA_SET_ROOM;
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
}

//======================================================================
// r122_HouseEvent_mb
// FO: 0x00582520 | RVA: 0x00583120 | VA: 0x00983120 | address: VERIFIED
// 1.1.0 FO: 0x00583940 | RVA: 0x00584540 | VA: 0x00984540 | code: same
// address taken by: R122Init
//======================================================================
void r122_HouseEvent_mb()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  cEm *em;
  R122_WORK_mb *r122Work;
  Vec newPos;

  SceAtSetEnable(0x15u, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x10000u;
    SceEventStart(0);
    pG->Flags_STATUS_1_5020[0] |= STA_CAMERA_SET_ROOM;
    em = EmSetFromList2(0x25u, 1u);
    g_R122_work->em_0x25_24 = em;
    em->setNoSuspend(em, 1);
    r122Work = g_R122_work;
    g_R122_work->em_0x25_24->be_flag_4 |= 0x1000u;
    r122Work->objSmdPtr_28[1]->setNoSuspend(r122Work->objSmdPtr_28[1], 1);
    newPos.x = -80540.0;
    newPos.y = -8.0;
    newPos.z = -12073.0;
    cModel::setPos(pPL, &newPos);
    newPos.x = 0.0;
    newPos.y = 2.99;
    newPos.z = 0.0;
    cModel::setAng(pPL, &newPos);
    pG->Flags_STOP_0_170 &= ~SPF_PL;
    pG->Flags_DISP_0_58 &= ~DPF_PL;
    pPL->setNoSuspend(pPL, 1);
    cModel::motionSet(pPL, (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x34]), 0xAu, 0, (MOTION_FLAGS_mb)1u, 0);
    SndStrReq(1, 0x22, 0x80000003, 0, 0, 0.0);
    CameraControl::CutCall(&CamCtrl, 0xA);
    SceSetEventCancel(1, r122_HouseEvent_exit_mb, 0, 0xFFFFFFFF, 1);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    {
      pG->Flags_STATUS_1_5020[0] |= STA_CAMERA_IN_ROOM;
      SceSleep(1u);
    }
    SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
    pPL->setNoSuspend(pPL, 0);
    cEmMgr::destroy(&EmMgr, g_R122_work->em_0x25_24);
    pG->Flags_STATUS_1_5020[0] &= ~STA_CAMERA_SET_ROOM;
    CameraControl::Comeback(&CamCtrl, 0);
    SceEventEnd(0);
  }
}

//======================================================================
// r122_Car_pos_move_mb
// FO: 0x005827E0 | RVA: 0x005833E0 | VA: 0x009833E0 | address: VERIFIED
// 1.1.0 FO: 0x00583C00 | RVA: 0x00584800 | VA: 0x00984800 | code: same
// called by: R122Init
//======================================================================
void r122_Car_pos_move_mb()
{
  cObj *objSmdPtr;
  R122_WORK_mb *r122Work;
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  R122_WORK_mb *r122Work2;
  Vec newAng;
  Vec newPos;

  objSmdPtr = g_R122_work->objSmdPtr_28[0];
  newPos.x = -120225.0;
  newPos.y = -14319.0;
  newPos.z = -2131.0;
  newAng.x = -0.15936601;
  newAng.y = 0.89320713;
  newAng.z = 3.4666078;
  cModel::setPos(objSmdPtr, &newPos);
  cModel::setAng(g_R122_work->objSmdPtr_28[0], &newAng);
  r122Work = g_R122_work;
  g_R122_work->objSmdPtr_28[0]->childParts_F4[0xB].scale_AC.x = 0.0;
  r122Work->objSmdPtr_28[0]->childParts_F4[0xB].scale_AC.y = 0.0;
  r122Work->objSmdPtr_28[0]->childParts_F4[0xB].scale_AC.z = 0.0;
  r122Work->objSmdPtr_28[0]->childParts_F4[0xC].scale_AC.x = 0.0;
  r122Work->objSmdPtr_28[0]->childParts_F4[0xC].scale_AC.y = 0.0;
  r122Work->objSmdPtr_28[0]->childParts_F4[0xC].scale_AC.z = 0.0;
  r122Work->objSmdPtr_28[0]->childParts_F4[0xD].scale_AC.x = 0.0;
  r122Work->objSmdPtr_28[0]->childParts_F4[0xD].scale_AC.y = 0.0;
  r122Work->objSmdPtr_28[0]->childParts_F4[0xD].scale_AC.z = 0.0;
  r122Work->objSmdPtr_28[0]->childParts_F4[0xE].scale_AC.x = 0.0;
  r122Work->objSmdPtr_28[0]->childParts_F4[0xE].scale_AC.y = 0.0;
  r122Work->objSmdPtr_28[0]->childParts_F4[0xE].scale_AC.z = 0.0;
  r122Work->objSmdPtr_28[0]->childParts_F4[0x10].scale_AC.x = 0.0;
  r122Work->objSmdPtr_28[0]->childParts_F4[0x10].scale_AC.y = 0.0;
  r122Work->objSmdPtr_28[0]->childParts_F4[0x10].scale_AC.z = 0.0;
  r122Work->objSmdPtr_28[0]->childParts_F4[0xF].scale_AC.x = 1.0;
  r122Work->objSmdPtr_28[0]->childParts_F4[0xF].scale_AC.y = 1.0;
  r122Work->objSmdPtr_28[0]->childParts_F4[0xF].scale_AC.z = 1.0;
  cModel::partsMatCalc(r122Work->objSmdPtr_28[0]);
  newPos.x = -120022.0;
  newPos.y = -14319.272;
  newPos.z = 5740.0;
  newAng.x = 5.0497441;
  newAng.y = 0.090861842;
  newAng.z = -1.1017915;
  cModel::setPos(g_R122_work->objSmdPtr_28[1], &newPos);
  cModel::setAng(g_R122_work->objSmdPtr_28[1], &newAng);
  SceAtSetEnable(4u, 0);
  SceAtSetEnable(0x26u, 0);
  SceAtSetEnable(0x27u, 0);
  SceAtSetEnable(5u, 0);
  SceAtSetEnable(0x25u, 0);
  ObjPtr = SmdGetObjPtr(0x23);
  scrObj = ObjPtr;
  if ( ObjPtr )
    ObjPtr->be_flag_4 &= ~2u;
  SmdGetObjPtr(0x44);
  if ( scrObj )
    scrObj->be_flag_4 &= ~2u;
  SmdGetObjPtr(0x37);
  if ( scrObj )
    scrObj->be_flag_4 |= 2u;
  SmdGetObjPtr(0x38);
  if ( scrObj )
    scrObj->be_flag_4 |= 2u;
  r122Work2 = g_R122_work;
  if ( g_R122_work->objSmdPtr_28[2] )
    g_R122_work->objSmdPtr_28[2]->be_flag_4 &= ~2u;
  if ( r122Work2->objSmdPtr_28[3] )
    r122Work2->objSmdPtr_28[3]->be_flag_4 &= ~2u;
}

//======================================================================
// r122_trap_set_mb
// FO: 0x00582B10 | RVA: 0x00583710 | VA: 0x00983710 | address: VERIFIED
// 1.1.0 FO: 0x00583F30 | RVA: 0x00584B30 | VA: 0x00984B30 | code: same
// called by: R122Init
// call: __stdcall
//======================================================================
void r122_trap_set_mb()
{
  cEm *em;
  cEm *em2;
  cEm *em3;

  EmSetFromList2(9u, 1u);
  EmSetFromList2(0xAu, 1u);
  EmSetFromList2(0xBu, 1u);
  EmSetFromList2(0xCu, 1u);
  EmSetFromList2(0xDu, 1u);
  EmSetFromList2(0xEu, 1u);
  EmSetFromList2(0x1Du, 1u);
  if ( !pG->game_cnt_4F9E )
  {
    em = EmSetFromList2(6u, 1u);
    if ( em != errEm )
      ((void (__thiscall *)(cEm *, char *, uint32_t, uint32_t, uint32_t))em->__vftable[2].matUpdate)(
        em,
        (char *)pG->pRoom_40 + pG->pRoom_40[0x2E],
        0,
        0,
        0);
    em2 = EmSetFromList2(7u, 1u);
    if ( em2 != errEm )
      ((void (__thiscall *)(cEm *, char *, uint32_t, uint32_t, uint32_t))em2->__vftable[2].matUpdate)(
        em2,
        (char *)pG->pRoom_40 + pG->pRoom_40[0x2F],
        0,
        0,
        0);
    em3 = EmSetFromList2(8u, 1u);
    if ( em3 != errEm )
      ((void (__thiscall *)(cEm *, char *, uint32_t, uint32_t, uint32_t))em3->__vftable[2].matUpdate)(
        em3,
        (char *)pG->pRoom_40 + pG->pRoom_40[0x30],
        0,
        0,
        0);
  }
}

//======================================================================
// r122_MesDoor_mb
// FO: 0x00582C50 | RVA: 0x00583850 | VA: 0x00983850 | address: VERIFIED
// 1.1.0 FO: 0x00584070 | RVA: 0x00584C70 | VA: 0x00984C70 | code: same
// address taken by: R122Init
//======================================================================
void r122_MesDoor_mb()
{
  SndCall(6u, 0x29u, 0, 0, 0, 0);
  SceMesSet(0xBu, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
}

//======================================================================
// r122_MesTruck_mb
// FO: 0x00582CA0 | RVA: 0x005838A0 | VA: 0x009838A0 | address: VERIFIED
// 1.1.0 FO: 0x005840C0 | RVA: 0x00584CC0 | VA: 0x00984CC0 | code: same
// address taken by: R122Init
//======================================================================
void r122_MesTruck_mb()
{
  SceMesSet(0xCu, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
}

//======================================================================
// r122_MesCar00_mb
// FO: 0x00582CE0 | RVA: 0x005838E0 | VA: 0x009838E0 | address: VERIFIED
// 1.1.0 FO: 0x00584100 | RVA: 0x00584D00 | VA: 0x00984D00 | code: same
// address taken by: R122Init
// call: void __usercall r122_MesCar00_mb(EvdHead *a1@<ecx>, EvdHead *a2@<esi>)
//======================================================================
void r122_MesCar00_mb(EvdHead *evdHead, EvdHead *evdHead2)
{
  uint32_t SndHandleId;
  EvdHead *addr;

  addr = evdHead;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200000) == 0 )
  {
    g_R122_work->objSmdPtr_28[0]->setNoSuspend(g_R122_work->objSmdPtr_28[0], 1);
    g_R122_work->objSmdPtr_28[2]->setNoSuspend(g_R122_work->objSmdPtr_28[2], 1);
    g_R122_work->objSmdPtr_28[3]->setNoSuspend(g_R122_work->objSmdPtr_28[3], 0);
    pG->Flags_STATUS_1_5020[0] |= STA_CAMERA_SET_ROOM;
    SndHandleId = g_R122_work->SndHandleId_84;
    if ( SndHandleId )
      SndStop(SndHandleId, 0);
    addr = evdHead2;
    if ( r122_readEvent_mb(5, 1, (uint32_t **)&addr) )
    {
      EventMgr::SetEvt(&EvtMgr, addr, 0);
      while ( EventMgr::IsAliveEvt(&EvtMgr, EvtMgr.NowExeEvtName_1C, 0, AliveEvtTypeNormal) )
        SceSleep(1u);
      if ( g_R122_work->dataUnits_40[5] )
      {
        GXCommandQueue_EnqueueCmd(0xD100410);
        GXCommandQueue_EnqueueCmd(0xE100410);
        cDataUnit::setCommand(g_R122_work->dataUnits_40[5], CMND_CLEAR_DATA, 0, 0);
      }
    }
    g_R122_work->objSmdPtr_28[3]->setNoSuspend(g_R122_work->objSmdPtr_28[3], 0);
    g_R122_work->objSmdPtr_28[2]->setNoSuspend(g_R122_work->objSmdPtr_28[2], 0);
    g_R122_work->objSmdPtr_28[0]->setNoSuspend(g_R122_work->objSmdPtr_28[0], 0);
    g_R122_work->objSmdPtr_28[1]->setNoSuspend(g_R122_work->objSmdPtr_28[1], 0);
    pG->Flags_STATUS_1_5020[0] &= ~STA_CAMERA_SET_ROOM;
  }
}
// 584D00: could not find valid save-restore pair for esi

//======================================================================
// r122_MesCar01_mb
// FO: 0x00582EC0 | RVA: 0x00583AC0 | VA: 0x00983AC0 | address: VERIFIED
// 1.1.0 FO: 0x005842E0 | RVA: 0x00584EE0 | VA: 0x00984EE0 | code: same
// address taken by: R122Init
// call: void __usercall r122_MesCar01_mb(EvdHead *a1@<ecx>, EvdHead *a2@<esi>)
//======================================================================
void r122_MesCar01_mb(EvdHead *evdHead, EvdHead *evdHead2)
{
  uint32_t SndHandleId;
  EvdHead *addr;

  addr = evdHead;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200000) == 0 )
  {
    g_R122_work->objSmdPtr_28[0]->setNoSuspend(g_R122_work->objSmdPtr_28[0], 1);
    g_R122_work->objSmdPtr_28[3]->setNoSuspend(g_R122_work->objSmdPtr_28[3], 1);
    g_R122_work->objSmdPtr_28[2]->setNoSuspend(g_R122_work->objSmdPtr_28[2], 0);
    pG->Flags_STATUS_1_5020[0] |= STA_CAMERA_SET_ROOM;
    SndHandleId = g_R122_work->SndHandleId_84;
    if ( SndHandleId )
      SndStop(SndHandleId, 0);
    addr = evdHead2;
    if ( r122_readEvent_mb(7, 1, (uint32_t **)&addr) )
    {
      EventMgr::SetEvt(&EvtMgr, addr, 0);
      while ( EventMgr::IsAliveEvt(&EvtMgr, EvtMgr.NowExeEvtName_1C, 0, AliveEvtTypeNormal) )
        SceSleep(1u);
      if ( g_R122_work->dataUnits_40[7] )
      {
        GXCommandQueue_EnqueueCmd(0xD100430);
        GXCommandQueue_EnqueueCmd(0xE100430);
        cDataUnit::setCommand(g_R122_work->dataUnits_40[7], CMND_CLEAR_DATA, 0, 0);
      }
    }
    g_R122_work->objSmdPtr_28[3]->setNoSuspend(g_R122_work->objSmdPtr_28[3], 0);
    g_R122_work->objSmdPtr_28[2]->setNoSuspend(g_R122_work->objSmdPtr_28[2], 0);
    g_R122_work->objSmdPtr_28[0]->setNoSuspend(g_R122_work->objSmdPtr_28[0], 0);
    g_R122_work->objSmdPtr_28[1]->setNoSuspend(g_R122_work->objSmdPtr_28[1], 0);
    pG->Flags_STATUS_1_5020[0] &= ~STA_CAMERA_SET_ROOM;
  }
}
// 584EE0: could not find valid save-restore pair for esi

//======================================================================
// r122_MesBrige_mb
// FO: 0x005830A0 | RVA: 0x00583CA0 | VA: 0x00983CA0 | address: VERIFIED
// 1.1.0 FO: 0x005844C0 | RVA: 0x005850C0 | VA: 0x009850C0 | code: same
// address taken by: R122Init
//======================================================================
void r122_MesBrige_mb()
{
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200000) != 0 )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000) != 0 )
    {
      SceEventStart(0);
      CameraControl::CutCall(&CamCtrl, 8);
      SceMesSet(
        0xEu,
        0x20u,
        1,
        0x64,
        0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
      while ( !CameraControl::IsMotionEnd(&CamCtrl) )
        SceSleep(1u);
      CameraControl::Comeback(&CamCtrl, 0);
      SceEventEnd(0);
    }
    else
    {
      r122_GakeEvent_mb();
    }
  }
  else
  {
    SceMesSet(0xFu, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  }
}

//======================================================================
// r122_EventBrige_mb
// FO: 0x005831D0 | RVA: 0x00583DD0 | VA: 0x00983DD0 | address: VERIFIED
// 1.1.0 FO: 0x005845F0 | RVA: 0x005851F0 | VA: 0x009851F0 | code: same
// address taken by: R122Init
// call: void __usercall r122_EventBrige_mb(int a1@<esi>)
//======================================================================
void r122_EventBrige_mb(int a1)
{
  R122_WORK_mb *r122Work;
  EvdHead *addr;
  Vec newPos;

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200000) == 0 )
  {
    newPos.x = -112251.0;
    newPos.y = -193.0;
    newPos.z = -4420.0;
    cModel::setPos(pPL, &newPos);
    g_R122_work->objSmdPtr_28[0]->setNoSuspend(g_R122_work->objSmdPtr_28[0], 1);
    r122Work = g_R122_work;
    g_R122_work->objSmdPtr_28[0]->ot_type_12F = 1;
    r122Work->objSmdPtr_28[2]->setNoSuspend(r122Work->objSmdPtr_28[2], 0);
    g_R122_work->objSmdPtr_28[3]->setNoSuspend(g_R122_work->objSmdPtr_28[3], 0);
    pG->Flags_STATUS_1_5020[0] |= STA_CAMERA_SET_ROOM;
    if ( r122_readEvent_mb(8, 1, (uint32_t **)&addr) )
    {
      EventMgr::SetEvt(&EvtMgr, addr, 0);
      while ( EventMgr::IsAliveEvt(&EvtMgr, EvtMgr.NowExeEvtName_1C, 0, AliveEvtTypeNormal) )
        SceSleep(1u);
    }
    if ( g_R122_work->dataUnit_60 )
    {
      GXCommandQueue_EnqueueCmd(0xD100440);
      GXCommandQueue_EnqueueCmd(0xE100440);
      cDataUnit::setCommand(g_R122_work->dataUnit_60, CMND_CLEAR_DATA, 0, 0);
    }
    g_R122_work->objSmdPtr_28[3]->setNoSuspend(g_R122_work->objSmdPtr_28[3], 0);
    g_R122_work->objSmdPtr_28[2]->setNoSuspend(g_R122_work->objSmdPtr_28[2], 0);
    g_R122_work->objSmdPtr_28[0]->setNoSuspend(g_R122_work->objSmdPtr_28[0], 0);
    g_R122_work->objSmdPtr_28[1]->setNoSuspend(g_R122_work->objSmdPtr_28[1], 0);
    pG->Flags_STATUS_1_5020[0] &= ~STA_CAMERA_SET_ROOM;
  }
}

//======================================================================
// r122_setTexRender
// FO: 0x005833F0 | RVA: 0x00583FF0 | VA: 0x00983FF0 | address: VERIFIED
// 1.1.0 FO: 0x00584810 | RVA: 0x00585410 | VA: 0x00985410 | code: same
// called by: R122Init
//======================================================================
void r122_setTexRender()
{
  R122_WORK_mb *r122Work;
  TexRenderMng *texRenderMgr;
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  cObjScr *scrObj2;
  cObjScr *scrObj3;

  if ( GetTexRenderMgr(&g_R122_work->texRenderMgr_0) )
  {
    r122Work = g_R122_work;
    *(uint16_t *)&stru_E7D5FC.num_0 = 1;
    byte_E7D600 = 0xF7;
    byte_E7D601 = g_R122_work->texRenderMgr_0->m_Tex_no_28;
    g_R122_work->texRenderMgr_0->m_Rep_type_34 = 1;
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, (ESP_CORE_FLG)(r122Work->texRenderMgr_0->m_Core_flg_2A | 1), 0, 0, 0);
    texRenderMgr = g_R122_work->texRenderMgr_0;
    texRenderMgr->m_H_size_30 = 0xD0;
    texRenderMgr->m_W_size_2C = 0xD0;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "R100Init() : Manager alloc failed!!");
  }
  ObjPtr = SmdGetObjPtr(0);
  scrObj = ObjPtr;
  if ( ObjPtr )
  {
    cModelInfo::setTexBlendTbl(ObjPtr->pModelInfo_15C, &stru_E7D5FC);
    cModelInfo::setBlendRatio(scrObj->pModelInfo_15C, 0xFFu);
    scrObj->pModelInfo_15C->color_8C.a = 0xF0;
    *(uint16_t *)&scrObj->Shader_type_136 = 0x1E02;
    scrObj->Refract_ratio_138 = 0x80;
  }
  scrObj2 = SmdGetObjPtr(1);
  scrObj3 = scrObj2;
  if ( scrObj2 )
  {
    cModelInfo::setTexBlendTbl(scrObj2->pModelInfo_15C, &stru_E7D5FC);
    cModelInfo::setBlendRatio(scrObj3->pModelInfo_15C, 0xFFu);
    scrObj3->pModelInfo_15C->color_8C.a = 0xF0;
    *(uint16_t *)&scrObj3->Shader_type_136 = 0x1E02;
    scrObj3->Refract_ratio_138 = 0x80;
  }
}

//======================================================================
// Evt_R100S40_Func_R122
// FO: 0x00583560 | RVA: 0x00584160 | VA: 0x00984160 | address: VERIFIED
// 1.1.0 FO: 0x00584980 | RVA: 0x00585580 | VA: 0x00985580 | code: same
// address taken by: R122Init
//======================================================================
void Evt_R100S40_Func_R122(Event *pEvent)
{
  Event *event;

  event = pEvent;
  if ( pEvent->FuncType_F0 == 1 )
  {
    pG->Flags_STATUS_1_5020[0] |= STA_CAMERA_IN_ROOM;
    if ( !event->NowCut_A0 )
    {
      pEvent = (Event *)LODWORD(event->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pEvent, 0) )
        EventCarInit(event);
      pEvent = (Event *)LODWORD(event->NowFrame_98);
      if ( *(float *)&pEvent >= 2.0 && !dword_E7D5F0 )
      {
        FadeSet_0(1, 8u, 0);
        dword_E7D5F0 = 1;
      }
    }
  }
  else if ( pEvent->FuncType_F0 == 3 )
  {
    pG->Flags_SCENARIO_1_52D0[0] |= SCF_R120_EVENT_CANCEL;
  }
}

//======================================================================
// Evt_R100S20_Func_R122
// FO: 0x00583630 | RVA: 0x00584230 | VA: 0x00984230 | address: VERIFIED
// 1.1.0 FO: 0x00584A50 | RVA: 0x00585650 | VA: 0x00985650 | code: same
// name: LIKELY (was uses_Event_GetMod_584230; copy of Evt_R100S20_Func in st1/r100.cpp)
// called by: nobody found
//======================================================================
char Evt_R100S20_Func_R122(float a1)
{
  Event *event;
  int v2;
  uint32_t pAddr;

  event = (Event *)LODWORD(a1);
  v2 = *(uint32_t *)(LODWORD(a1) + 0xF0) - 1;
  if ( *(uint32_t *)(LODWORD(a1) + 0xF0) == 1 )
  {
    v2 = *(uint32_t *)(LODWORD(a1) + 0xA0);
    if ( !v2 )
    {
      a1 = *(float *)(LODWORD(a1) + 0x98);
      LOBYTE(v2) = FixedFrame::operator==(&a1, 0);
      if ( (uint8_t)v2 )
      {
        LOBYTE(v2) = Event::GetMod(event, &pAddr, "obm2d00", 0, 0);
        if ( (uint8_t)v2 == 1 )
        {
          LOBYTE(v2) = pAddr;
          *(uint32_t *)(pAddr + 4) |= 0x10u;
        }
      }
    }
  }
  return v2;
}

//======================================================================
// r122_mes_gaikotu_bgm_mb
// FO: 0x005836A0 | RVA: 0x005842A0 | VA: 0x009842A0 | address: VERIFIED
// 1.1.0 FO: 0x00584AC0 | RVA: 0x005856C0 | VA: 0x009856C0 | code: same
// address taken by: r122_mes_gaikotu_mb
//======================================================================
void r122_mes_gaikotu_bgm_mb()
{
  uint32_t sndStrReqRet;

  SndRoomStrVolSet(1, 0xC8);
  sndStrReqRet = SndStrReq(0, 0x12, 3u, 0, 0, 0.0);
  SceSleep(1u);
  while ( SndStrStatusCk_0(sndStrReqRet, 0x16u) )
  {
    if ( (pG->Flags_ROOM_0_174[0] & 0x20000000) != 0 )
      break;
    SceSleep(1u);
  }
  SndStrReq_0(sndStrReqRet, 8, 0, 0);
  SndRoomStrVolSet(0x2D, 0xC8);
}

//======================================================================
// r122_mes_gaikotu_mb
// FO: 0x00583750 | RVA: 0x00584350 | VA: 0x00984350 | address: VERIFIED
// 1.1.0 FO: 0x00584B70 | RVA: 0x00585770 | VA: 0x00985770 | code: same
// address taken by: R122Init
// call: __stdcall
//======================================================================
void r122_mes_gaikotu_mb()
{
  pG->Flags_ROOM_0_174[0] &= ~0x20000000u;
  SceExec(0x14u, r122_mes_gaikotu_bgm_mb, 0, 2u, SCE_PRIO_2, 0);
  SceUpCut(0x2F, 0xB, 0xFFFFFFFF, UP_CUT_ATTR_NONE);
  pG->Flags_ROOM_0_174[0] |= 0x20000000u;
}

//======================================================================
// r122_mes_gaikotu_bgm_down_mb
// FO: 0x005837B0 | RVA: 0x005843B0 | VA: 0x009843B0 | address: VERIFIED
// 1.1.0 FO: 0x00584BD0 | RVA: 0x005857D0 | VA: 0x009857D0 | code: same
// address taken by: R122Init
//======================================================================
bool r122_mes_gaikotu_bgm_down_mb()
{
  return SndRoomStrVolSet(0x2D, 0x190);
}

//======================================================================
// r122_mes_gaikotu_bgm_up_mb
// FO: 0x005837D0 | RVA: 0x005843D0 | VA: 0x009843D0 | address: VERIFIED
// 1.1.0 FO: 0x00584BF0 | RVA: 0x005857F0 | VA: 0x009857F0 | code: same
// address taken by: R122Init
//======================================================================
bool r122_mes_gaikotu_bgm_up_mb()
{
  return SndRoomStrVolReset(0x190);
}

//======================================================================
// R122Init
// FO: 0x005837E0 | RVA: 0x005843E0 | VA: 0x009843E0 | address: VERIFIED
// 1.1.0 FO: 0x00584C00 | RVA: 0x00585800 | VA: 0x00985800 | code: same
// address taken by: prologSt1
//======================================================================
void R122Init()
{
  MODULE_DAT *moduleDat;
  cObj *obj2;
  cObj *obj3;
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  cObjScr *scrObj2;
  cObjScr *scrObj3;
  cEm *em2;
  cObj *obj4;
  R122_WORK_mb *r122Work;
  cObj *obj5;
  cDataUnit **p_dataUnits;
  char *nameChangeRet;
  cObj *obj6;
  cModelInfo *modelInfo;
  cObj *obj7;
  cModelInfo *modelInfo2;
  ROOM_SAVE_DATA *RoomSavePtr;
  cEm v18;
  EM_LIST pData;
  Vec pos;
  Vec ang;

  pG->Flags_SYSTEM_0_54 &= ~SYS_SCREEN_STOP;
  dword_E7D5F0 = 0;
  g_R122_work = (R122_WORK_mb *)mem_calloc(0x88u, 0, 0, 1, 0xDu);
  EmReadSearch(0x12u, 0, 0);
  pos.x = 45442.0;
  pos.y = -430.0;
  pos.z = -8800.0;
  ang.x = 0.0;
  ang.y = 0.0;
  ang.z = 0.0;
  moduleDat = SearchEmModule(0x12u);
  if ( moduleDat )
  {
    cEm::cEm(&v18);
    v18.pFile_380 = moduleDat->pData_84;
    obj2 = SetObjSmd(
           (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x31],
           (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x32],
           &pos,
           &ang,
           0x10u,
           1);
    g_R122_work->objSmdPtr_28[4] = obj2;
    obj2->be_flag_4 |= 0x1000u;
    obj3 = SetObjSmd(
           (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x33],
           (uint32_t)v18.pFile_380 + *((uint32_t *)v18.pFile_380 + 0x255),
           &pos,
           &ang,
           0x10u,
           1);
    obj3->be_flag_4 |= 0x1000u;
    SetSstDispFlag(0x12u, 1);
  }
  ObjPtr = SmdGetObjPtr(0x37);
  if ( ObjPtr )
    ObjPtr->be_flag_4 &= ~2u;
  scrObj = SmdGetObjPtr(0x38);
  if ( scrObj )
    scrObj->be_flag_4 &= ~2u;
  scrObj2 = SmdGetObjPtr(0x23);
  if ( scrObj2 )
    scrObj2->be_flag_4 |= 2u;
  scrObj3 = SmdGetObjPtr(0x44);
  if ( scrObj3 )
    scrObj3->be_flag_4 |= 2u;
  r122_setTexRender();
  SceAtSetEnable(1u, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200000) == 0 )
  {
    *(uint16_t *)&pData.id_1 = 0x12;
    pData.set_3 = 0x13;
    pData.flag_4 = 0x21000020;
    *(uint32_t *)&pData.s_pos_C.x = 0x56E1AD;
    *(uint32_t *)&pData.s_pos_C.z = 0xF1BE;
    *(uint32_t *)&pData.s_ang_12.y = 0x2000;
    pData.hp_8 = 0x1F4;
    pData.Guard_r_1A = 0xA;
    pData.Character_B = 0;
    em2 = EmSetEvent(&pData);
    g_R122_work->em_0x12_4 = em2;
    if ( !em2 || em2 == errEm )
      cLog::err_nullsubver(0, 0, "R100Init : set failed");
    cEm::cEm(&v18);
    v18.pFile_380 = EmReadSearch(0x12u, 0, 0);
    EventMgr::SetBin(&EvtMgr, "em/pl07/pl0700a.bin", (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x26], 0, 2);
    EventMgr::SetBin(&EvtMgr, "em/pl07/pl0700.bin", (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x24], 0, 2);
    EventMgr::SetBin(&EvtMgr, "em/pl07/pl0700.tpl", (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x25], 0, 2);
    EventMgr::SetBin(&EvtMgr, "obj/objmodel/obm2a00.bin", (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x1D], 0, 2);
    EventMgr::SetBin(&EvtMgr, "obj/objmodel/obm2a00.tpl", (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x1E], 0, 2);
  }
  EventMgr::SetFunc(&EvtMgr, "evt_r100s40_func", Evt_R100S40_Func_R122);
  ang.x = -102497.0;
  ang.y = -687.0;
  ang.z = 1953.0;
  pos.x = 0.0;
  pos.y = 0.81232858;
  pos.z = 0.0;
  obj4 = SetObjSmd(
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x1D],
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x1E],
         &ang,
         &pos,
         0x10u,
         1);
  r122Work = g_R122_work;
  g_R122_work->objSmdPtr_28[0] = obj4;
  if ( !obj4 )
    goto LABEL_17;
  obj4->be_flag_4 |= 0x10u;
  r122Work->objSmdPtr_28[0]->childParts_F4[0xA].ang_A0.x = 0.43633232;
  r122Work->objSmdPtr_28[0]->childParts_F4[0xB].scale_AC.x = 0.0;
  r122Work->objSmdPtr_28[0]->childParts_F4[0xB].scale_AC.y = 0.0;
  r122Work->objSmdPtr_28[0]->childParts_F4[0xB].scale_AC.z = 0.0;
  r122Work->objSmdPtr_28[0]->childParts_F4[0xD].scale_AC.x = 0.0;
  r122Work->objSmdPtr_28[0]->childParts_F4[0xD].scale_AC.y = 0.0;
  r122Work->objSmdPtr_28[0]->childParts_F4[0xD].scale_AC.z = 0.0;
  r122Work->objSmdPtr_28[0]->childParts_F4[0xF].scale_AC.x = 0.0;
  r122Work->objSmdPtr_28[0]->childParts_F4[0xF].scale_AC.y = 0.0;
  r122Work->objSmdPtr_28[0]->childParts_F4[0xF].scale_AC.z = 0.0;
  cModel::partsMatCalc(r122Work->objSmdPtr_28[0]);
  obj4->setNoSuspend(obj4, 0);
  ang.x = -60821.0;
  ang.y = -55.0;
  ang.z = -17230.0;
  pos.x = 0.0;
  pos.y = -1.5009832;
  pos.z = 0.0;
  obj5 = SetObjSmd(
          (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x1F],
          (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x20],
          &ang,
          &pos,
          0x10u,
          1);
  g_R122_work->objSmdPtr_28[1] = obj5;
  if ( !obj5 )
    goto LABEL_17;
  obj5->be_flag_4 |= 0x10u;
  obj5->setNoSuspend(obj5, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200000) == 0 )
  {
    SetSstDispFlag(0x11u, 0);
    ang.x = -102497.0;
    ang.y = -687.0;
    ang.z = 1953.0;
    pos.x = 0.0;
    pos.y = 0.81232858;
    pos.z = 0.0;
    obj6 = SetObjSmd(
            (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x24],
            (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x25],
            &ang,
            &pos,
            0x10u,
            1);
    g_R122_work->objSmdPtr_28[2] = obj6;
    if ( obj6 )
    {
      modelInfo = cModInfoMgr::create(
              &ModInfoMgr,
              (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x27]),
              (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x28]);
      if ( modelInfo )
        cModel::addModel(obj6, modelInfo);
      g_R122_work->objSmdPtr_28[2]->ot_type_12F = 4;
      MotionSetCore(
        obj6,
        &obj6->Motion_1D8,
        (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2B]),
        0,
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      obj6->setNoSuspend(obj6, 0);
      obj7 = SetObjSmd(
              (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x26],
              (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x25],
              &ang,
              &pos,
              0x10u,
              1);
      g_R122_work->objSmdPtr_28[3] = obj7;
      if ( obj7 )
      {
        modelInfo2 = cModInfoMgr::create(
                &ModInfoMgr,
                (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x29]),
                (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x2A]);
        if ( modelInfo2 )
          cModel::addModel(obj7, modelInfo2);
        g_R122_work->objSmdPtr_28[3]->ot_type_12F = 4;
        MotionSetCore(
          obj7,
          &obj7->Motion_1D8,
          (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2C]),
          0,
          0,
          (MOTION_FLAGS_mb)5u,
          0.0,
          0);
        obj7->setNoSuspend(obj7, 0);
        goto LABEL_31;
      }
    }
LABEL_17:
    cLog::err_nullsubver(0, 0, "R100Init : set failed");
    return;
  }
  r122_Car_pos_move_mb();
  r122_trap_set_mb();
  SceAtSetEnable(1u, 1);
  SceAtDataSet_exec(1u, SCE_LEVEL_ANY, 0, r122_GakeEvent_mb, 0, 1u);
  p_dataUnits = &g_R122_work->dataUnits_40[4];
  if ( !g_R122_work->dataUnits_40[4] )
  {
    p_dataUnits = &g_R122_work->dataUnits_40[4];
    nameChangeRet = EventMgr::NameChange(&EvtMgr, off_82E07C);
    *p_dataUnits = cDataCtrl::setData(&DC, nameChangeRet);
  }
  if ( *p_dataUnits )
    cDataUnit::setCommand(*p_dataUnits, CMND_ARAM_LOAD, 0, 0);
LABEL_31:
  SceAtSetEnable(0xAu, 0);
  SceExec(0x14u, r122_WindowBreakCk_mb, 0, 0, SCE_PRIO_2, 0);
  SceExec(0x14u, r122_DoorCk_mb, 0, 0, SCE_PRIO_2, 0);
  SceAtDataSet_exec(0x15u, SCE_LEVEL_ANY, 0, r122_HouseEvent_mb, 0, 1u);
  SceAtDataSet_exec(0xCu, SCE_LEVEL_ANY, 0, r122_MesTruck_mb, 0, 1u);
  SceAtDataSet_exec(0x19u, SCE_LEVEL_ANY, 0, r122_MesCar00_mb, 0, 1u);
  SceAtDataSet_exec(0x1Au, SCE_LEVEL_ANY, 0, r122_MesCar01_mb, 0, 1u);
  SceAtDataSet_exec(0xBu, SCE_LEVEL_ANY, 0, r122_MesDoor_mb, 0, 1u);
  SceAtSetEnable(0xBu, 0);
  SceAtDataSet_exec(0x1Bu, SCE_LEVEL_ANY, 0, r122_EventBrige_mb, 0, 1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200000) != 0 )
  {
    SceAtSetEnable(0xCu, 0);
    SceAtSetEnable(0x19u, 0);
    SceAtSetEnable(0x1Au, 0);
    SceAtDataSet_exec(0x18u, SCE_LEVEL_ANY, 0, r122_MesBrige_mb, 0, 1u);
    SceAtSetEnable(0x1Cu, 1);
    SceAtSetEnable(0x1Eu, 0);
  }
  else
  {
    SceAtSetEnable(0x1Cu, 0);
    SceAtSetEnable(0x1Eu, 1);
  }
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x40000u;
  SeAtSetOnOff(2u, 0);
  SceExec(0x14u, R122EventS40, 0, 0, SCE_PRIO_2, 0);
  cEatMgr::registEffInfo(&EatMgr, EAT_ET_WATER, &stru_7ACE00);
  cEatMgr::registEffInfo(&EatMgr, EAT_ET_ROOM0, &stru_7ACE48);
  cEatMgr::registEffInfo(&EatMgr, EAT_ET_ROOM1, &stru_7ACE90);
  SceAtDataSet_exec(0x16u, SCE_LEVEL_ANY, 0, r122_mes_gaikotu_mb, 0, 1u);
  SceAtDataSet_exec(0x22u, SCE_LEVEL_ANY, 0, r122_mes_gaikotu_bgm_down_mb, 0, 1u);
  SceAtDataSet_exec(0x23u, SCE_LEVEL_ANY, 0, r122_mes_gaikotu_bgm_up_mb, 0, 1u);
  if ( (pG->Flags_SCENARIO_2_52D4[0] & SCF_R100_OFFICERS_FOUND) != 0 )
    SceAtSetEnable(1u, 0);
}

//======================================================================
// noxref_586340
// FO: 0x00584320 | RVA: 0x00584F20 | VA: 0x00984F20 | address: VERIFIED
// 1.1.0 FO: 0x00585740 | RVA: 0x00586340 | VA: 0x00986340 | code: same
// called by: nobody found
//======================================================================
void noxref_586340()
{
  SceMesSet(0x15u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
}

//======================================================================
// dynInit_flt_E7D5F4_plusPi_702640
// FO: 0x00701A40 | RVA: 0x00702640 | VA: 0x00B02640 | address: VERIFIED
// 1.1.0 FO: 0x00702D90 | RVA: 0x00703990 | VA: 0x00B03990 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_E7D5F4_plusPi_702640()
{
  flt_E7D5F4 = flt_82E0A0 + 3.141592741012573;
}

