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
void __cdecl r122_HouseEvent_exit_mb()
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
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  cEm *v1; // eax
  R122_WORK_mb *v2; // ecx
  Vec newPos; // [esp+10h] [ebp-10h] BYREF

  SceAtSetEnable(0x15u, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x10000u;
    SceEventStart(0);
    pG->Flags_STATUS_1_5020[0] |= STA_CAMERA_SET_ROOM;
    v1 = EmSetFromList2(0x25u, 1u);
    g_R122_work->em_0x25_24 = v1;
    v1->setNoSuspend(v1, 1);
    v2 = g_R122_work;
    g_R122_work->em_0x25_24->be_flag_4 |= 0x1000u;
    v2->objSmdPtr_28[1]->setNoSuspend(v2->objSmdPtr_28[1], 1);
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
void __cdecl r122_Car_pos_move_mb()
{
  cObj *v0; // ecx
  R122_WORK_mb *v1; // eax
  cObjScr *ObjPtr; // eax
  cObjScr *v3; // esi
  R122_WORK_mb *v4; // eax
  Vec newAng; // [esp+0h] [ebp-1Ch] BYREF
  Vec newPos; // [esp+Ch] [ebp-10h] BYREF

  v0 = g_R122_work->objSmdPtr_28[0];
  newPos.x = -120225.0;
  newPos.y = -14319.0;
  newPos.z = -2131.0;
  newAng.x = -0.15936601;
  newAng.y = 0.89320713;
  newAng.z = 3.4666078;
  cModel::setPos(v0, &newPos);
  cModel::setAng(g_R122_work->objSmdPtr_28[0], &newAng);
  v1 = g_R122_work;
  g_R122_work->objSmdPtr_28[0]->childParts_F4[0xB].scale_AC.x = 0.0;
  v1->objSmdPtr_28[0]->childParts_F4[0xB].scale_AC.y = 0.0;
  v1->objSmdPtr_28[0]->childParts_F4[0xB].scale_AC.z = 0.0;
  v1->objSmdPtr_28[0]->childParts_F4[0xC].scale_AC.x = 0.0;
  v1->objSmdPtr_28[0]->childParts_F4[0xC].scale_AC.y = 0.0;
  v1->objSmdPtr_28[0]->childParts_F4[0xC].scale_AC.z = 0.0;
  v1->objSmdPtr_28[0]->childParts_F4[0xD].scale_AC.x = 0.0;
  v1->objSmdPtr_28[0]->childParts_F4[0xD].scale_AC.y = 0.0;
  v1->objSmdPtr_28[0]->childParts_F4[0xD].scale_AC.z = 0.0;
  v1->objSmdPtr_28[0]->childParts_F4[0xE].scale_AC.x = 0.0;
  v1->objSmdPtr_28[0]->childParts_F4[0xE].scale_AC.y = 0.0;
  v1->objSmdPtr_28[0]->childParts_F4[0xE].scale_AC.z = 0.0;
  v1->objSmdPtr_28[0]->childParts_F4[0x10].scale_AC.x = 0.0;
  v1->objSmdPtr_28[0]->childParts_F4[0x10].scale_AC.y = 0.0;
  v1->objSmdPtr_28[0]->childParts_F4[0x10].scale_AC.z = 0.0;
  v1->objSmdPtr_28[0]->childParts_F4[0xF].scale_AC.x = 1.0;
  v1->objSmdPtr_28[0]->childParts_F4[0xF].scale_AC.y = 1.0;
  v1->objSmdPtr_28[0]->childParts_F4[0xF].scale_AC.z = 1.0;
  cModel::partsMatCalc(v1->objSmdPtr_28[0]);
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
  v3 = ObjPtr;
  if ( ObjPtr )
    ObjPtr->be_flag_4 &= ~2u;
  SmdGetObjPtr(0x44);
  if ( v3 )
    v3->be_flag_4 &= ~2u;
  SmdGetObjPtr(0x37);
  if ( v3 )
    v3->be_flag_4 |= 2u;
  SmdGetObjPtr(0x38);
  if ( v3 )
    v3->be_flag_4 |= 2u;
  v4 = g_R122_work;
  if ( g_R122_work->objSmdPtr_28[2] )
    g_R122_work->objSmdPtr_28[2]->be_flag_4 &= ~2u;
  if ( v4->objSmdPtr_28[3] )
    v4->objSmdPtr_28[3]->be_flag_4 &= ~2u;
}

//======================================================================
// r122_trap_set_mb
// FO: 0x00582B10 | RVA: 0x00583710 | VA: 0x00983710 | address: VERIFIED
// 1.1.0 FO: 0x00583F30 | RVA: 0x00584B30 | VA: 0x00984B30 | code: same
// called by: R122Init
//======================================================================
void __stdcall r122_trap_set_mb()
{
  cEm *v0; // eax
  cEm *v1; // eax
  cEm *v2; // eax

  EmSetFromList2(9u, 1u);
  EmSetFromList2(0xAu, 1u);
  EmSetFromList2(0xBu, 1u);
  EmSetFromList2(0xCu, 1u);
  EmSetFromList2(0xDu, 1u);
  EmSetFromList2(0xEu, 1u);
  EmSetFromList2(0x1Du, 1u);
  if ( !pG->game_cnt_4F9E )
  {
    v0 = EmSetFromList2(6u, 1u);
    if ( v0 != errEm )
      ((void (__thiscall *)(cEm *, char *, _DWORD, _DWORD, _DWORD))v0->__vftable[2].matUpdate)(
        v0,
        (char *)pG->pRoom_40 + pG->pRoom_40[0x2E],
        0,
        0,
        0);
    v1 = EmSetFromList2(7u, 1u);
    if ( v1 != errEm )
      ((void (__thiscall *)(cEm *, char *, _DWORD, _DWORD, _DWORD))v1->__vftable[2].matUpdate)(
        v1,
        (char *)pG->pRoom_40 + pG->pRoom_40[0x2F],
        0,
        0,
        0);
    v2 = EmSetFromList2(8u, 1u);
    if ( v2 != errEm )
      ((void (__thiscall *)(cEm *, char *, _DWORD, _DWORD, _DWORD))v2->__vftable[2].matUpdate)(
        v2,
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
//======================================================================
void __usercall r122_MesCar00_mb(EvdHead *a1@<ecx>, EvdHead *a2@<esi>)
{
  uint32_t SndHandleId_84; // eax
  EvdHead *addr; // [esp+0h] [ebp-4h] BYREF

  addr = a1;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200000) == 0 )
  {
    g_R122_work->objSmdPtr_28[0]->setNoSuspend(g_R122_work->objSmdPtr_28[0], 1);
    g_R122_work->objSmdPtr_28[2]->setNoSuspend(g_R122_work->objSmdPtr_28[2], 1);
    g_R122_work->objSmdPtr_28[3]->setNoSuspend(g_R122_work->objSmdPtr_28[3], 0);
    pG->Flags_STATUS_1_5020[0] |= STA_CAMERA_SET_ROOM;
    SndHandleId_84 = g_R122_work->SndHandleId_84;
    if ( SndHandleId_84 )
      SndStop(SndHandleId_84, 0);
    addr = a2;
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
//======================================================================
void __usercall r122_MesCar01_mb(EvdHead *a1@<ecx>, EvdHead *a2@<esi>)
{
  uint32_t SndHandleId_84; // eax
  EvdHead *addr; // [esp+0h] [ebp-4h] BYREF

  addr = a1;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200000) == 0 )
  {
    g_R122_work->objSmdPtr_28[0]->setNoSuspend(g_R122_work->objSmdPtr_28[0], 1);
    g_R122_work->objSmdPtr_28[3]->setNoSuspend(g_R122_work->objSmdPtr_28[3], 1);
    g_R122_work->objSmdPtr_28[2]->setNoSuspend(g_R122_work->objSmdPtr_28[2], 0);
    pG->Flags_STATUS_1_5020[0] |= STA_CAMERA_SET_ROOM;
    SndHandleId_84 = g_R122_work->SndHandleId_84;
    if ( SndHandleId_84 )
      SndStop(SndHandleId_84, 0);
    addr = a2;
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
//======================================================================
void __usercall r122_EventBrige_mb(int a1@<esi>)
{
  R122_WORK_mb *v1; // eax
  EvdHead *addr; // [esp+0h] [ebp-14h] BYREF
  Vec newPos; // [esp+4h] [ebp-10h] BYREF

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200000) == 0 )
  {
    newPos.x = -112251.0;
    newPos.y = -193.0;
    newPos.z = -4420.0;
    cModel::setPos(pPL, &newPos);
    g_R122_work->objSmdPtr_28[0]->setNoSuspend(g_R122_work->objSmdPtr_28[0], 1);
    v1 = g_R122_work;
    g_R122_work->objSmdPtr_28[0]->ot_type_12F = 1;
    v1->objSmdPtr_28[2]->setNoSuspend(v1->objSmdPtr_28[2], 0);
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
  R122_WORK_mb *v0; // eax
  TexRenderMng *texRenderMgr_0; // eax
  cObjScr *ObjPtr; // eax
  cObjScr *v3; // esi
  cObjScr *v4; // eax
  cObjScr *v5; // esi

  if ( GetTexRenderMgr(&g_R122_work->texRenderMgr_0) )
  {
    v0 = g_R122_work;
    *(_WORD *)&stru_E7D5FC.num_0 = 1;
    byte_E7D600 = 0xF7;
    byte_E7D601 = g_R122_work->texRenderMgr_0->m_Tex_no_28;
    g_R122_work->texRenderMgr_0->m_Rep_type_34 = 1;
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, (ESP_CORE_FLG)(v0->texRenderMgr_0->m_Core_flg_2A | 1), 0, 0, 0);
    texRenderMgr_0 = g_R122_work->texRenderMgr_0;
    texRenderMgr_0->m_H_size_30 = 0xD0;
    texRenderMgr_0->m_W_size_2C = 0xD0;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "R100Init() : Manager alloc failed!!");
  }
  ObjPtr = SmdGetObjPtr(0);
  v3 = ObjPtr;
  if ( ObjPtr )
  {
    cModelInfo::setTexBlendTbl(ObjPtr->pModelInfo_15C, &stru_E7D5FC);
    cModelInfo::setBlendRatio(v3->pModelInfo_15C, 0xFFu);
    v3->pModelInfo_15C->color_8C.a = 0xF0;
    *(_WORD *)&v3->Shader_type_136 = 0x1E02;
    v3->Refract_ratio_138 = 0x80;
  }
  v4 = SmdGetObjPtr(1);
  v5 = v4;
  if ( v4 )
  {
    cModelInfo::setTexBlendTbl(v4->pModelInfo_15C, &stru_E7D5FC);
    cModelInfo::setBlendRatio(v5->pModelInfo_15C, 0xFFu);
    v5->pModelInfo_15C->color_8C.a = 0xF0;
    *(_WORD *)&v5->Shader_type_136 = 0x1E02;
    v5->Refract_ratio_138 = 0x80;
  }
}
// E7D600: using guessed type char byte_E7D600;
// E7D601: using guessed type char byte_E7D601;

//======================================================================
// Evt_R100S40_Func_R122
// FO: 0x00583560 | RVA: 0x00584160 | VA: 0x00984160 | address: VERIFIED
// 1.1.0 FO: 0x00584980 | RVA: 0x00585580 | VA: 0x00985580 | code: same
// address taken by: R122Init
//======================================================================
void __cdecl Evt_R100S40_Func_R122(Event *pEvent)
{
  Event *v1; // esi

  v1 = pEvent;
  if ( pEvent->FuncType_F0 == 1 )
  {
    pG->Flags_STATUS_1_5020[0] |= STA_CAMERA_IN_ROOM;
    if ( !v1->NowCut_A0 )
    {
      pEvent = (Event *)LODWORD(v1->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pEvent, 0) )
        EventCarInit(v1);
      pEvent = (Event *)LODWORD(v1->NowFrame_98);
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
// E7D5F0: using guessed type int dword_E7D5F0;

//======================================================================
// Evt_R100S20_Func_R122
// FO: 0x00583630 | RVA: 0x00584230 | VA: 0x00984230 | address: VERIFIED
// 1.1.0 FO: 0x00584A50 | RVA: 0x00585650 | VA: 0x00985650 | code: same
// name: LIKELY (was uses_Event_GetMod_584230; copy of Evt_R100S20_Func in st1/r100.cpp)
// called by: nobody found
//======================================================================
char __cdecl Evt_R100S20_Func_R122(float a1)
{
  Event *v1; // esi
  int v2; // eax
  uint32_t pAddr; // [esp+4h] [ebp-4h] BYREF

  v1 = (Event *)LODWORD(a1);
  v2 = *(_DWORD *)(LODWORD(a1) + 0xF0) - 1;
  if ( *(_DWORD *)(LODWORD(a1) + 0xF0) == 1 )
  {
    v2 = *(_DWORD *)(LODWORD(a1) + 0xA0);
    if ( !v2 )
    {
      a1 = *(float *)(LODWORD(a1) + 0x98);
      LOBYTE(v2) = FixedFrame::operator==(&a1, 0);
      if ( (_BYTE)v2 )
      {
        LOBYTE(v2) = Event::GetMod(v1, &pAddr, "obm2d00", 0, 0);
        if ( (_BYTE)v2 == 1 )
        {
          LOBYTE(v2) = pAddr;
          *(_DWORD *)(pAddr + 4) |= 0x10u;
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
void __cdecl r122_mes_gaikotu_bgm_mb()
{
  uint32_t v0; // esi

  SndRoomStrVolSet(1, 0xC8);
  v0 = SndStrReq(0, 0x12, 3u, 0, 0, 0.0);
  SceSleep(1u);
  while ( SndStrStatusCk_0(v0, 0x16u) )
  {
    if ( (pG->Flags_ROOM_0_174[0] & 0x20000000) != 0 )
      break;
    SceSleep(1u);
  }
  SndStrReq_0(v0, 8, 0, 0);
  SndRoomStrVolSet(0x2D, 0xC8);
}

//======================================================================
// r122_mes_gaikotu_mb
// FO: 0x00583750 | RVA: 0x00584350 | VA: 0x00984350 | address: VERIFIED
// 1.1.0 FO: 0x00584B70 | RVA: 0x00585770 | VA: 0x00985770 | code: same
// address taken by: R122Init
//======================================================================
void __stdcall r122_mes_gaikotu_mb()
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
void __cdecl R122Init()
{
  MODULE_DAT *v0; // esi
  cObj *v1; // eax
  cObj *v2; // eax
  cObjScr *ObjPtr; // eax
  cObjScr *v4; // eax
  cObjScr *v5; // eax
  cObjScr *v6; // eax
  cEm *v7; // eax
  cObj *v8; // esi
  R122_WORK_mb *v9; // eax
  cObj *v10; // eax
  cDataUnit **v11; // esi
  char *v12; // eax
  cObj *v13; // esi
  cModelInfo *v14; // eax
  cObj *v15; // esi
  cModelInfo *v16; // eax
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  cEm v18; // [esp+18h] [ebp-444h] BYREF
  EM_LIST pData; // [esp+420h] [ebp-3Ch] BYREF
  Vec pos; // [esp+440h] [ebp-1Ch] BYREF
  Vec ang; // [esp+44Ch] [ebp-10h] BYREF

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
  v0 = SearchEmModule(0x12u);
  if ( v0 )
  {
    cEm::cEm(&v18);
    v18.pFile_380 = v0->pData_84;
    v1 = SetObjSmd(
           (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x31],
           (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x32],
           &pos,
           &ang,
           0x10u,
           1);
    g_R122_work->objSmdPtr_28[4] = v1;
    v1->be_flag_4 |= 0x1000u;
    v2 = SetObjSmd(
           (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x33],
           (uint32_t)v18.pFile_380 + *((_DWORD *)v18.pFile_380 + 0x255),
           &pos,
           &ang,
           0x10u,
           1);
    v2->be_flag_4 |= 0x1000u;
    SetSstDispFlag(0x12u, 1);
  }
  ObjPtr = SmdGetObjPtr(0x37);
  if ( ObjPtr )
    ObjPtr->be_flag_4 &= ~2u;
  v4 = SmdGetObjPtr(0x38);
  if ( v4 )
    v4->be_flag_4 &= ~2u;
  v5 = SmdGetObjPtr(0x23);
  if ( v5 )
    v5->be_flag_4 |= 2u;
  v6 = SmdGetObjPtr(0x44);
  if ( v6 )
    v6->be_flag_4 |= 2u;
  r122_setTexRender();
  SceAtSetEnable(1u, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200000) == 0 )
  {
    *(_WORD *)&pData.id_1 = 0x12;
    pData.set_3 = 0x13;
    pData.flag_4 = 0x21000020;
    *(_DWORD *)&pData.s_pos_C.x = 0x56E1AD;
    *(_DWORD *)&pData.s_pos_C.z = 0xF1BE;
    *(_DWORD *)&pData.s_ang_12.y = 0x2000;
    pData.hp_8 = 0x1F4;
    pData.Guard_r_1A = 0xA;
    pData.Character_B = 0;
    v7 = EmSetEvent(&pData);
    g_R122_work->em_0x12_4 = v7;
    if ( !v7 || v7 == errEm )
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
  v8 = SetObjSmd(
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x1D],
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x1E],
         &ang,
         &pos,
         0x10u,
         1);
  v9 = g_R122_work;
  g_R122_work->objSmdPtr_28[0] = v8;
  if ( !v8 )
    goto LABEL_17;
  v8->be_flag_4 |= 0x10u;
  v9->objSmdPtr_28[0]->childParts_F4[0xA].ang_A0.x = 0.43633232;
  v9->objSmdPtr_28[0]->childParts_F4[0xB].scale_AC.x = 0.0;
  v9->objSmdPtr_28[0]->childParts_F4[0xB].scale_AC.y = 0.0;
  v9->objSmdPtr_28[0]->childParts_F4[0xB].scale_AC.z = 0.0;
  v9->objSmdPtr_28[0]->childParts_F4[0xD].scale_AC.x = 0.0;
  v9->objSmdPtr_28[0]->childParts_F4[0xD].scale_AC.y = 0.0;
  v9->objSmdPtr_28[0]->childParts_F4[0xD].scale_AC.z = 0.0;
  v9->objSmdPtr_28[0]->childParts_F4[0xF].scale_AC.x = 0.0;
  v9->objSmdPtr_28[0]->childParts_F4[0xF].scale_AC.y = 0.0;
  v9->objSmdPtr_28[0]->childParts_F4[0xF].scale_AC.z = 0.0;
  cModel::partsMatCalc(v9->objSmdPtr_28[0]);
  v8->setNoSuspend(v8, 0);
  ang.x = -60821.0;
  ang.y = -55.0;
  ang.z = -17230.0;
  pos.x = 0.0;
  pos.y = -1.5009832;
  pos.z = 0.0;
  v10 = SetObjSmd(
          (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x1F],
          (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x20],
          &ang,
          &pos,
          0x10u,
          1);
  g_R122_work->objSmdPtr_28[1] = v10;
  if ( !v10 )
    goto LABEL_17;
  v10->be_flag_4 |= 0x10u;
  v10->setNoSuspend(v10, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200000) == 0 )
  {
    SetSstDispFlag(0x11u, 0);
    ang.x = -102497.0;
    ang.y = -687.0;
    ang.z = 1953.0;
    pos.x = 0.0;
    pos.y = 0.81232858;
    pos.z = 0.0;
    v13 = SetObjSmd(
            (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x24],
            (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x25],
            &ang,
            &pos,
            0x10u,
            1);
    g_R122_work->objSmdPtr_28[2] = v13;
    if ( v13 )
    {
      v14 = cModInfoMgr::create(
              &ModInfoMgr,
              (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x27]),
              (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x28]);
      if ( v14 )
        cModel::addModel(v13, v14);
      g_R122_work->objSmdPtr_28[2]->ot_type_12F = 4;
      MotionSetCore(
        v13,
        &v13->Motion_1D8,
        (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2B]),
        0,
        0,
        (MOTION_FLAGS_mb)5u,
        0.0,
        0);
      v13->setNoSuspend(v13, 0);
      v15 = SetObjSmd(
              (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x26],
              (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x25],
              &ang,
              &pos,
              0x10u,
              1);
      g_R122_work->objSmdPtr_28[3] = v15;
      if ( v15 )
      {
        v16 = cModInfoMgr::create(
                &ModInfoMgr,
                (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x29]),
                (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x2A]);
        if ( v16 )
          cModel::addModel(v15, v16);
        g_R122_work->objSmdPtr_28[3]->ot_type_12F = 4;
        MotionSetCore(
          v15,
          &v15->Motion_1D8,
          (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2C]),
          0,
          0,
          (MOTION_FLAGS_mb)5u,
          0.0,
          0);
        v15->setNoSuspend(v15, 0);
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
  v11 = &g_R122_work->dataUnits_40[4];
  if ( !g_R122_work->dataUnits_40[4] )
  {
    v11 = &g_R122_work->dataUnits_40[4];
    v12 = EventMgr::NameChange(&EvtMgr, off_82E07C);
    *v11 = cDataCtrl::setData(&DC, v12);
  }
  if ( *v11 )
    cDataUnit::setCommand(*v11, CMND_ARAM_LOAD, 0, 0);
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
// E7D5F0: using guessed type int dword_E7D5F0;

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
// 82E0A0: using guessed type float flt_82E0A0;
// E7D5F4: using guessed type float flt_E7D5F4;

