// st1/r101.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 31 | FO 0x004C4490 .. 0x006FFE10

#include "bio4.h"

// ---- Globals used only by this file ----
AtEffInfo stru_72E410 = { 0u, 214u, 0u, 1u, 15u, 0u, 11u, 0u, 12u, 1u, 14u, 1u, 14u, 0u, 54u, 214u, 0u }; // EXE VA 0x00B2CED8 (1.1.0: 0x00B2E410) WEAK
float flt_827A6C = 1.5707964; // weak | EXE VA 0x00C24204 (1.1.0: 0x00C27A6C) VERIFIED
R101_WORK_mb *g_R101_work; // EXE VA 0x00C7989C (1.1.0: 0x00C7D11C) LIKELY
float flt_87D120; // weak | EXE VA 0x00C798A0 (1.1.0: 0x00C7D120) VERIFIED

//======================================================================
// copy1Fields_4C5090
// FO: 0x004C4490 | RVA: 0x004C5090 | VA: 0x008C5090 | address: VERIFIED
// 1.1.0 FO: 0x004C5700 | RVA: 0x004C6300 | VA: 0x008C6300 | code: same
// name: GUESS (was unnamed in the original listing)
// called by: nobody found
//======================================================================
_DWORD *__thiscall copy1Fields_4C5090(_DWORD *this, _DWORD *a2)
{
  *a2 = *(this + 0x24);
  return a2;
}

//======================================================================
// R101_executeTrigger_4C50C0
// FO: 0x004C44C0 | RVA: 0x004C50C0 | VA: 0x008C50C0 | address: VERIFIED
// 1.1.0 FO: 0x004C5730 | RVA: 0x004C6330 | VA: 0x008C6330 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R101Init
//======================================================================
void R101_executeTrigger_4C50C0()
{
  pG->Flags_SCENARIO_2_52D4[0] |= SCF_R100_OFFICERS_FOUND;
  SceAtExecute(0x20u);
}

//======================================================================
// r101_setFlameBottle
// FO: 0x004C44E0 | RVA: 0x004C50E0 | VA: 0x008C50E0 | address: VERIFIED
// 1.1.0 FO: 0x004C5750 | RVA: 0x004C6350 | VA: 0x008C6350 | code: same
// called by: r101_checkTowerBesieged
//======================================================================
void __usercall r101_setFlameBottle(Vec *a1@<ecx>, Vec *a2@<edi>)
{
  SCE_AT_DATA *v3; // eax
  cObj01 *v4; // esi
  Vec spd; // [esp+14h] [ebp-1Ch] BYREF
  Vec ang; // [esp+20h] [ebp-10h] BYREF

  v3 = SceAtPtr(0x15u);
  AreaGetInsidePos(a2, &v3->HitData_4);
  CalcParabolaVector(&spd, a1, a2, 2000.0);
  ang.x = 0.0;
  ang.y = 0.0;
  ang.z = 0.0;
  v4 = SetObj01(
         (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x25]),
         (uint32_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x26]),
         a1,
         &ang,
         &spd,
         20.0,
         50.0,
         0xD2,
         5u);
  Obj01SetEst(v4, 1u, 0x12u, 2u, 1u, 0x11u, 0, 0x14u, 0, 0);
  EstSet_0(v4, 0xFFFFFFFF, 0, 0, 1u, 0x10u, ESP_CORE_FLAG_NONE, 0, v4, 0);
}

//======================================================================
// r101_Event30_TitleCall
// FO: 0x004C45F0 | RVA: 0x004C51F0 | VA: 0x008C51F0 | address: VERIFIED
// 1.1.0 FO: 0x004C5860 | RVA: 0x004C6460 | VA: 0x008C6460 | code: same
// address taken by: r101_Event30
//======================================================================
void __cdecl r101_Event30_TitleCall()
{
  cDataUnit *v0; // eax
  cDataUnit *v1; // esi
  cDataUnit *v2; // eax
  cDataUnit *v3; // edi
  Event *ppEvt; // [esp+10h] [ebp-4h] BYREF

  if ( pSys->language_8 )
    v0 = cDataCtrl::setData(&DC, "etc/eng/id101.eff");
  else
    v0 = cDataCtrl::setData(&DC, "etc/jpn/id101.eff");
  v1 = v0;
  cDataUnit::setCommand(v0, CMND_MRAM_LOAD, 0, 0);
  if ( pSys->language_8 )
    __GXLoadImagePack(0x4000001, 0);
  else
    __GXLoadImagePack(0x4000000, 0);
  if ( pSys->language_8 )
    v2 = cDataCtrl::setData(&DC, "etc/eng/event001.uwf");
  else
    v2 = cDataCtrl::setData(&DC, "etc/jpn/event001.uwf");
  v3 = v2;
  cDataUnit::setCommand(v2, CMND_MRAM_LOAD, 0, 0);
  while ( !cDataUnit::isUseOk(v1) || !cDataUnit::isUseOk(v3) )
  {
    if ( (pG->Flags_ROOM_0_174[0] & 0x20000000) != 0 )
      goto LABEL_21;
    SceSleep(1u);
  }
  while ( !EventMgr::GetEvt(&EvtMgr, EvtMgr.NowExeEvtName_1C, &ppEvt) || (int)ppEvt->NowTotalFrame_90 < 0x44C )
  {
    if ( (pG->Flags_ROOM_0_174[0] & 0x20000000) != 0 )
      goto LABEL_21;
    SceSleep(1u);
  }
  IDSystem::dispSw(&IdSys, IDC_LIFE_METER, 0);
  IdTexDataLoad((uint32_t)v1->m_addr_10, (TEX_OWNER)6);
  IDSystem::set(&IdSys, (ID_FILE_HEADER *)v3->m_addr_10, 0xFFu, IDC_EVENT, 0x13u, 6u, 0);
  while ( (pG->Flags_ROOM_0_174[0] & 0x20000000) == 0 )
    SceSleep(1u);
LABEL_21:
  GXCommandQueue_SetParameter(4u);
  cDataUnit::setCommand(v1, CMND_DEL_DATA, 0, 0);
  cDataUnit::setCommand(v3, CMND_DEL_DATA, 0, 0);
  IDSystem::kill(&IdSys, 0xFFu, IDC_EVENT);
  IdTexRelease((TEX_OWNER)6);
  IDSystem::dispSw(&IdSys, IDC_LIFE_METER, 1);
}

//======================================================================
// noxref_4C66A0
// FO: 0x004C4830 | RVA: 0x004C5430 | VA: 0x008C5430 | address: VERIFIED
// 1.1.0 FO: 0x004C5AA0 | RVA: 0x004C66A0 | VA: 0x008C66A0 | code: changed
// called by: nobody found
//======================================================================
void noxref_4C66A0()
{
  int v0; // ebx

  SceSleep(0x1Eu);
  v0 = 0;
  FadeSet(FADE_NO_ROOM, 0xFF000000, 0, 0x78u, 0, 0x80000001);
  Message::setNumber(cMesCtrl.m_Msg_8, pG->goldAmount_4FA8, 0, 0);
  MessageControl::MesSet(&cMesCtrl, 0x78u, 0x64, 0x8C, 0x1000051u, 0, 0, 5);
  if ( (pSys->flags_CONFIG_0[0] & CFG_BONUS_GET) == 0 )
  {
    if ( pG->goldAmount_4FA8 >= 0x7530 )
    {
      MessageControl::MesSet(&cMesCtrl, 0x7Au, 0x64, 0xF0, 0x1000051u, 1, 0, 5);
      pSys->flags_CONFIG_0[0] |= CFG_BONUS_GET;
    }
    else
    {
      Message::setNumber(&cMesCtrl.m_Msg_8[1], 0x7530u, 0, 0);
      MessageControl::MesSet(&cMesCtrl, 0x79u, 0x64, 0xF0, 0x1000051u, 1, 0, 5);
    }
  }
  while ( !KeyTrgCheck_0(KEY_OK) )
    SceSleep(1u);
  ++pG->game_cnt_4F9E;
  FadeSet(FADE_NO_ROOM, 0, 0xFF000000, 0xFu, 0, 1u);
  while ( (Fade[2].be_flg_18 & 1) != 0 )
    SceSleep(1u);
  do
    MessageControl::Delete(&cMesCtrl, v0++);
  while ( v0 < 0x10 );
  FadeKill(FADE_NO_ROOM);
}

//======================================================================
// r101_execOperator2
// FO: 0x004C4A00 | RVA: 0x004C5600 | VA: 0x008C5600 | address: VERIFIED
// 1.1.0 FO: 0x004C5C70 | RVA: 0x004C6870 | VA: 0x008C6870 | code: same
// address taken by: R101Init
//======================================================================
void __cdecl r101_execOperator2()
{
  OpeSetOpenTerm(OpeMdtNo_OC112, 0, 0.0, 0.0, 0.0, 0.0);
  if ( !pG->game_cnt_4F9E )
  {
    FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
    SceAtExecute(0xACu);
  }
  SceSleep(1u);
  cGameSave::save(&GameSave, pSaveData, 0xFFFFFFFF);
}

//======================================================================
// r101_execOperator
// FO: 0x004C4AA0 | RVA: 0x004C56A0 | VA: 0x008C56A0 | address: VERIFIED
// 1.1.0 FO: 0x004C5D10 | RVA: 0x004C6910 | VA: 0x008C6910 | code: same
// address taken by: R101Init
//======================================================================
void __cdecl r101_execOperator()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x200000u;
  OpeOwTypeSet(1u);
  AchievementUnlock(1);
  OpeSetOpenTerm(OpeMdtNo_OC103A, 0, 0.0, 0.0, 0.0, 0.0);
}

//======================================================================
// r101_DoorCk
// FO: 0x004C4B00 | RVA: 0x004C5700 | VA: 0x008C5700 | address: VERIFIED
// 1.1.0 FO: 0x004C5D70 | RVA: 0x004C6970 | VA: 0x008C6970 | code: same
// address taken by: R101Init
//======================================================================
void __thiscall r101_DoorCk(cEmDoor *this)
{
  cEm *ppEm; // [esp+0h] [ebp-4h] BYREF

  ppEm = this;
  if ( getRoomEtcDoor(2u, (cEmDoor **)&ppEm, 1) )
  {
    ppEm->setNoSuspend(ppEm, 0);
    while ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x800000) == 0
         && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x1000000) == 0 )
    {
      cEmDoor::setOpenLock((cEmDoor *)ppEm, 0);
      SceSleep(1u);
    }
    SceSleep(1u);
    cEmDoor::setCloseLock((cEmDoor *)ppEm);
    SceSleep(0x1Eu);
    cEmDoor::setNormal((cEmDoor *)ppEm);
  }
}

//======================================================================
// r101_checkEmReset2
// FO: 0x004C4BE0 | RVA: 0x004C57E0 | VA: 0x008C57E0 | address: VERIFIED
// 1.1.0 FO: 0x004C5E50 | RVA: 0x004C6A50 | VA: 0x008C6A50 | code: same
// address taken by: r101_checkEmNum
//======================================================================
void __cdecl r101_checkEmReset2()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x20000000u;
  if ( SceAtHitCheck(0x1Au) || SceAtHitCheck(0x17u) )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) != 0 )
    {
      setEm(0x2Eu, 0xFFFFFFFF, 1, 1, 1);
      setEm(0x2Fu, 0xFFFFFFFF, 1, 1, 1);
      setEm(0x30u, 0xFFFFFFFF, 1, 1, 1);
      setEm(0x31u, 0xFFFFFFFF, 1, 1, 1);
      setEm(0x32u, 0xFFFFFFFF, 1, 1, 1);
    }
    else
    {
      setEm(0x28u, 0xFFFFFFFF, 1, 1, 1);
      setEm(0x29u, 0xFFFFFFFF, 1, 1, 1);
      setEm(0x2Au, 0xFFFFFFFF, 1, 1, 1);
      setEm(0x2Bu, 0xFFFFFFFF, 1, 1, 1);
      setEm(0x2Cu, 0xFFFFFFFF, 1, 1, 1);
    }
    g_R101_work->emSpawnCount_0 += 5;
  }
  else
  {
    setEm(0x36u, 0xFFFFFFFF, 1, 1, 1);
    setEm(0x37u, 0xFFFFFFFF, 1, 1, 1);
    setEm(0x38u, 0xFFFFFFFF, 1, 1, 1);
    setEm(0x39u, 0xFFFFFFFF, 1, 1, 1);
    setEm(0x3Au, 0xFFFFFFFF, 1, 1, 1);
    g_R101_work->emSpawnCount_0 += 5;
  }
}

//======================================================================
// r101_checkEmReset_end
// FO: 0x004C4DA0 | RVA: 0x004C59A0 | VA: 0x008C59A0 | address: VERIFIED
// 1.1.0 FO: 0x004C6010 | RVA: 0x004C6C10 | VA: 0x008C6C10 | code: same
// called by: r101_checkEmReset
//======================================================================
void __cdecl r101_checkEmReset_end(int a1)
{
  cEmWrap *v1; // ecx

  CameraControl::Comeback(&CamCtrl, 0);
  if ( a1 )
  {
    cEmWrap::setNoSuspend(g_R101_work->emWrapPtr_B8[0], 0);
    cEmWrap::setNoSuspend(g_R101_work->emWrapPtr_B8[1], 0);
    cEmWrap::setNoSuspend(g_R101_work->emWrapPtr_B8[2], 0);
    cEmWrap::setNoSuspend(g_R101_work->emWrapPtr_B8[3], 0);
    v1 = g_R101_work->emWrapPtr_B8[4];
  }
  else
  {
    cEmWrap::setNoSuspend(g_R101_work->emWrapPtr_A4[0], 0);
    cEmWrap::setNoSuspend(g_R101_work->emWrapPtr_A4[1], 0);
    cEmWrap::setNoSuspend(g_R101_work->emWrapPtr_A4[2], 0);
    cEmWrap::setNoSuspend(g_R101_work->emWrapPtr_A4[3], 0);
    v1 = g_R101_work->emWrapPtr_A4[4];
  }
  cEmWrap::setNoSuspend(v1, 0);
  g_R101_work->emSpawnCount_0 += 5;
  SceEventEnd(0);
}

//======================================================================
// r101_checkEmReset
// FO: 0x004C4EC0 | RVA: 0x004C5AC0 | VA: 0x008C5AC0 | address: VERIFIED
// 1.1.0 FO: 0x004C6130 | RVA: 0x004C6D30 | VA: 0x008C6D30 | code: same
// address taken by: r101_checkEmNum
//======================================================================
void __cdecl r101_checkEmReset()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  ROOM_SAVE_DATA *v1; // eax
  ROOM_SAVE_DATA *v2; // eax
  cPlayer *v3; // esi
  ROOM_SAVE_DATA *v4; // eax
  int v5; // esi
  float wat; // [esp+0h] [ebp-8h]

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x10000000u;
  if ( pPL->pos_94.x <= -3300.0 )
  {
    v2 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    v2->save_flg_4[0] |= 0x40000000u;
  }
  else
  {
    v1 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    v1->save_flg_4[0] |= 0x80000000;
  }
  v3 = pPL;
  while ( !cPlayer::checkEvent(v3) )
    SceSleep(1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x1000000) != 0 )
    SceExit();
  SceEventStart(1);
  v4 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  wat = 0.0;
  if ( (v4->save_flg_4[0] & 0x80000000) == 0 )
  {
    SndStrReq(1, 0x3B, 0x80000003, 0, 0, wat);
    v5 = 1;
    cEmWrap::setEm(g_R101_work->emWrapPtr_B8[0], 0x2Eu, 0xFFFFFFFF, 1, 1, 1);
    cEmWrap::setEm(g_R101_work->emWrapPtr_B8[1], 0x2Fu, 0xFFFFFFFF, 1, 1, 1);
    cEmWrap::setEm(g_R101_work->emWrapPtr_B8[2], 0x30u, 0xFFFFFFFF, 1, 1, 1);
    cEmWrap::setEm(g_R101_work->emWrapPtr_B8[3], 0x31u, 0xFFFFFFFF, 1, 1, 1);
    cEmWrap::setEm(g_R101_work->emWrapPtr_B8[4], 0x32u, 0xFFFFFFFF, 1, 1, 1);
    cEmWrap::setNoSuspend(g_R101_work->emWrapPtr_B8[0], 1u);
    cEmWrap::setNoSuspend(g_R101_work->emWrapPtr_B8[1], 1u);
    cEmWrap::setNoSuspend(g_R101_work->emWrapPtr_B8[2], 1u);
    cEmWrap::setNoSuspend(g_R101_work->emWrapPtr_B8[3], 1u);
    cEmWrap::setNoSuspend(g_R101_work->emWrapPtr_B8[4], 1u);
    CameraControl::CutCall(&CamCtrl, 4);
  }
  else
  {
    SndStrReq(1, 0x3E, 0x80000003, 0, 0, wat);
    v5 = 0;
    cEmWrap::setEm(g_R101_work->emWrapPtr_A4[0], 0x28u, 0xFFFFFFFF, 1, 1, 1);
    cEmWrap::setEm(g_R101_work->emWrapPtr_A4[1], 0x29u, 0xFFFFFFFF, 1, 1, 1);
    cEmWrap::setEm(g_R101_work->emWrapPtr_A4[2], 0x2Au, 0xFFFFFFFF, 1, 1, 1);
    cEmWrap::setEm(g_R101_work->emWrapPtr_A4[3], 0x2Bu, 0xFFFFFFFF, 1, 1, 1);
    cEmWrap::setEm(g_R101_work->emWrapPtr_A4[4], 0x2Cu, 0xFFFFFFFF, 1, 1, 1);
    cEmWrap::setNoSuspend(g_R101_work->emWrapPtr_A4[0], 1u);
    cEmWrap::setNoSuspend(g_R101_work->emWrapPtr_A4[1], 1u);
    cEmWrap::setNoSuspend(g_R101_work->emWrapPtr_A4[2], 1u);
    cEmWrap::setNoSuspend(g_R101_work->emWrapPtr_A4[3], 1u);
    cEmWrap::setNoSuspend(g_R101_work->emWrapPtr_A4[4], 1u);
    CameraControl::CutCall(&CamCtrl, 5);
  }
  SceSetEventCancel(1, r101_checkEmReset_end, (void *)v5, 0xFFFFFFFF, 1);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  r101_checkEmReset_end(v5);
}

//======================================================================
// r101_DoorDontOpen100
// FO: 0x004C52D0 | RVA: 0x004C5ED0 | VA: 0x008C5ED0 | address: VERIFIED
// 1.1.0 FO: 0x004C6540 | RVA: 0x004C7140 | VA: 0x008C7140 | code: same
// address taken by: R101Init, r101_FindPlayer
//======================================================================
void r101_DoorDontOpen100()
{
  SndCall(6u, 0x26u, 0, 0, 0, 0);
  SceMesSet(0, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
}

//======================================================================
// r101_DoorDontOpen103
// FO: 0x004C5320 | RVA: 0x004C5F20 | VA: 0x008C5F20 | address: VERIFIED
// 1.1.0 FO: 0x004C6590 | RVA: 0x004C7190 | VA: 0x008C7190 | code: same
// address taken by: R101Init, r101_FindPlayer
//======================================================================
void r101_DoorDontOpen103()
{
  SndCall(6u, 0x29u, 0, 0, 0, 0);
  SceMesSet(0, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
}

//======================================================================
// r101_checkDoor102KeyUse
// FO: 0x004C5370 | RVA: 0x004C5F70 | VA: 0x008C5F70 | address: VERIFIED
// 1.1.0 FO: 0x004C65E0 | RVA: 0x004C71E0 | VA: 0x008C71E0 | code: same
// address taken by: R101Init
//======================================================================
void __cdecl r101_checkDoor102KeyUse()
{
  while ( !cItemMgr::check(&ItemMgr, 0x3Bu) )
    SceSleep(1u);
  SndCall(6u, 0x25u, 0, 0, 0, 0);
  SceMesSet(0x14u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  pG->Flags_KEY_LOCK_0_52EC[0] |= KYF_R101_IRON_DOOR;
  SceAtDataReset(0x19u);
}

//======================================================================
// r101_checkDoor102
// FO: 0x004C5410 | RVA: 0x004C6010 | VA: 0x008C6010 | address: VERIFIED
// 1.1.0 FO: 0x004C6680 | RVA: 0x004C7280 | VA: 0x008C7280 | code: same
// address taken by: R101Init
//======================================================================
void r101_checkDoor102()
{
  SceUpCut(1, 0xE, 0x28, UP_CUT_ATTR_CUT_FIX);
  if ( cItemMgr::num_0(&ItemMgr, 0x3Bu) )
    SubScreenOpen(SS_OPEN_ITEM, SS_ATTR_EVENT);
  else
    CameraControl::Comeback(&CamCtrl, 0);
}

//======================================================================
// r101_DoorDontOpen3
// FO: 0x004C5460 | RVA: 0x004C6060 | VA: 0x008C6060 | address: VERIFIED
// 1.1.0 FO: 0x004C66D0 | RVA: 0x004C72D0 | VA: 0x008C72D0 | code: same
// address taken by: R101Init
//======================================================================
void r101_DoorDontOpen3()
{
  SndCall(6u, 0x27u, 0, 0, 0, 0);
  SceMesSet(2u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
}

//======================================================================
// r101_FindPlayer2
// FO: 0x004C54B0 | RVA: 0x004C60B0 | VA: 0x008C60B0 | address: VERIFIED
// 1.1.0 FO: 0x004C6720 | RVA: 0x004C7320 | VA: 0x008C7320 | code: same
// address taken by: r101_checkFindPlayer
//======================================================================
void __cdecl r101_FindPlayer2()
{
  SndRoomStrStart(1u, 3u, 1);
  while ( SceCountEmAlive(0x10, 0x20) )
    SceSleep(1u);
  SndRoomStrStop(3);
}

//======================================================================
// r101_SpawnEm_x3
// FO: 0x004C5500 | RVA: 0x004C6100 | VA: 0x008C6100 | address: VERIFIED
// 1.1.0 FO: 0x004C6770 | RVA: 0x004C7370 | VA: 0x008C7370 | code: same
// address taken by: R101Init
//======================================================================
void __cdecl r101_SpawnEm_x3()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) != 0
    && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x1000000) == 0
    && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x800000) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x100000u;
    SceAtSetEnable(0xFu, 0);
    setEm(0x22u, 0xFFFFFFFF, 1, 1, 1);
    setEm(0x23u, 0xFFFFFFFF, 1, 1, 1);
    setEm(0x24u, 0xFFFFFFFF, 1, 1, 1);
    g_R101_work->emSpawnCount_0 += 3;
  }
}

//======================================================================
// r101_callGanadoVoice
// FO: 0x004C5600 | RVA: 0x004C6200 | VA: 0x008C6200 | address: VERIFIED
// 1.1.0 FO: 0x004C6870 | RVA: 0x004C7470 | VA: 0x008C7470 | code: same
// address taken by: R101Init
//======================================================================
ROOM_SAVE_DATA *r101_callGanadoVoice()
{
  unsigned int v0; // esi
  ROOM_SAVE_DATA *result; // eax
  unsigned int v2; // eax
  uint8_t v3; // al
  Vec pos; // [esp+4h] [ebp-1Ch] BYREF
  _DWORD v5[2]; // [esp+10h] [ebp-10h]
  __int16 v6; // [esp+18h] [ebp-8h]

  pos.x = -5356.0;
  v5[0] = 0x3020100;
  v5[1] = 0x7060504;
  pos.y = 1000.0;
  v6 = 0x908;
  v0 = 0xFFFFFFFF;
  pos.z = 3250.0;
  while ( 1 )
  {
    result = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    if ( (result->save_flg_4[0] & 0x2000000) != 0 )
      break;
    do
      v2 = *((unsigned __int8 *)v5 + Rnd() % 0xAu);
    while ( v0 == v2 );
    v0 = v2;
    SndCall(6u, v2, &pos, 0, 0, 0);
    v3 = Rnd();
    SceSleep(0x2D * v3 / 0xFF + 0x4B);
  }
  return result;
}

//======================================================================
// Evt_R101S21_Func
// FO: 0x004C5700 | RVA: 0x004C6300 | VA: 0x008C6300 | address: VERIFIED
// 1.1.0 FO: 0x004C6970 | RVA: 0x004C7570 | VA: 0x008C7570 | code: same
// address taken by: R101Init
//======================================================================
void __cdecl Evt_R101S21_Func(Event *pEvent)
{
  Event *v1; // esi
  uint32_t pAddr; // [esp+4h] [ebp-4h] BYREF

  v1 = pEvent;
  if ( pEvent->FuncType_F0 == 1 && !pEvent->NowCut_A0 )
  {
    pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
    if ( FixedFrame::operator==((float *)&pEvent, 0) )
      Event::GetMod(v1, &pAddr, "et0800", 0, 0);
  }
}

//======================================================================
// Evt_R101S30_Func
// FO: 0x004C5760 | RVA: 0x004C6360 | VA: 0x008C6360 | address: VERIFIED
// 1.1.0 FO: 0x004C69D0 | RVA: 0x004C75D0 | VA: 0x008C75D0 | code: same
// address taken by: R101Init
//======================================================================
void __cdecl Evt_R101S30_Func(Event *pEvent)
{
  uint32_t FuncType_F0; // eax
  uint32_t v2; // eax
  cSmdWork *WorkPtr; // edi
  cObjScr *ObjPtr; // eax
  cModel *v5; // esi
  cObjScr *v6; // eax
  cObjScr *v7; // esi
  float NowFrame_98; // [esp+4h] [ebp-20h] BYREF
  Vec newAng; // [esp+8h] [ebp-1Ch] BYREF
  Vec newPos; // [esp+14h] [ebp-10h] BYREF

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
        WorkPtr = SmdGetWorkPtr(0x39);
        ObjPtr = SmdGetObjPtr(0x39);
        v5 = ObjPtr;
        if ( ObjPtr )
        {
          if ( WorkPtr )
          {
            cModel::setPos(ObjPtr, &WorkPtr->Pos_0);
            cModel::setAng(v5, &WorkPtr->Ang_C);
          }
        }
        LadderEventTrans(1);
      }
    }
    else if ( !pEvent->NowCut_A0 )
    {
      NowFrame_98 = pEvent->NowFrame_98;
      if ( FixedFrame::operator==(&NowFrame_98, 0) )
      {
        v6 = SmdGetObjPtr(0x39);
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
  }
  else
  {
    LadderEventTrans(0);
  }
}

//======================================================================
// r101_checkTowerBesieged
// FO: 0x004C58C0 | RVA: 0x004C64C0 | VA: 0x008C64C0 | address: VERIFIED
// 1.1.0 FO: 0x004C6B30 | RVA: 0x004C7730 | VA: 0x008C7730 | code: same
// address taken by: R101Init
//======================================================================
ROOM_SAVE_DATA *r101_checkTowerBesieged()
{
  int v0; // esi
  ROOM_SAVE_DATA *result; // eax
  Vec v2; // [esp+8h] [ebp-1Ch] BYREF
  Vec v3; // [esp+14h] [ebp-10h] BYREF

  v0 = 0;
  while ( 1 )
  {
    if ( SceAtHitCheck(0x18u) )
    {
      if ( ++v0 >= 0x258 && !(v0 % 0x96) )
      {
        v2.x = 15307.0;
        v2.y = 2800.0;
        v2.z = -1931.0;
        v3.x = 17394.0;
        v3.y = 10800.0;
        v3.z = -4968.0;
        r101_setFlameBottle(&v2, &v3);
      }
    }
    else
    {
      v0 = 0;
    }
    result = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    if ( (result->save_flg_4[0] & 0x1000000) != 0 )
      break;
    SceSleep(1u);
  }
  return result;
}

//======================================================================
// r101_Event30
// FO: 0x004C59C0 | RVA: 0x004C65C0 | VA: 0x008C65C0 | address: VERIFIED
// 1.1.0 FO: 0x004C6C30 | RVA: 0x004C7830 | VA: 0x008C7830 | code: same
// address taken by: r101_checkEmNum
//======================================================================
void __cdecl r101_Event30()
{
  char v0; // bl
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  MODULE_DAT *v2; // esi
  char *v3; // eax
  ROOM_SAVE_DATA *v4; // eax
  cEmWindow *v5; // [esp+10h] [ebp-8h] BYREF
  cEm *ppEm; // [esp+14h] [ebp-4h] BYREF

  v0 = 0;
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x1000000u;
  pG->Flags_SCENARIO_1_52D0[0] &= ~SCF_R101_IMPRISON;
  pG->Flags_KEY_LOCK_0_52EC[0] |= KYF_ST1_06;
  pG->Flags_KEY_LOCK_1_52F0[0] |= KYF_ST1_10;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x800000) == 0 )
  {
    SceAtSetEnable(8u, 0);
    GXCommandQueue_EnqueueCmd(0xD101210);
    GXCommandQueue_EnqueueCmd(0xE101210);
    cDataUnit::setCommand(g_R101_work->dataUnit_C, CMND_DEL_DATA, 0, 0);
    if ( getRoomEtcRack(0xFu, (cEmRack **)&ppEm, 1) )
      ppEm->flag_3D0 &= ~0x80000000;
  }
  cDataUnit::setCommand(g_R101_work->dataUnit_10, CMND_ARAM_LOAD, 0, 0);
  SceSleep(0x3Cu);
  if ( !cDataUnit::isLoadOk(g_R101_work->dataUnit_10) )
  {
    while ( !g_R101_work->dataUnit_10->m_err_8 )
    {
      SceSleep(1u);
      if ( cDataUnit::isLoadOk(g_R101_work->dataUnit_10) )
        goto LABEL_9;
    }
    v0 = 1;
  }
LABEL_9:
  while ( !SceCheckEventStart() )
    SceSleep(1u);
  SceEventStart(0);
  pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
  SndRoomStrStop(3);
  SceDestroyEm(0x10, 0x20);
  SceSleep(2u);
  v2 = SearchEmModule(0x15u);
  if ( v0 != 1 )
  {
    if ( g_R101_work->dataUnit_10->m_size_24 <= v2->DataSize_8C )
    {
      R101Ev30_ForceDestroyFallObj12();
      EspDataRelease(0x10u, 0, 1);
      InitModule(v2);
      if ( !DelObj12_CART() )
        cLog::err_nullsubver(0, 0, aR101Event30);
      cDataUnit::setCommand(g_R101_work->dataUnit_10, CMND_MRAM_LOAD, 0, 1u);
      v3 = EventMgr::NameChange(&EvtMgr, "evd/r101s30.evd");
      __GXLoadImagePack(((unsigned __int8)((v3[4] == 0x73) + 0xD) << 0x18) + 0x101300, 0);
      SceExec(0x14u, r101_Event30_TitleCall, 0, 2u, SCE_PRIO_2, 0);
      EventMgr::SetEvt(&EvtMgr, (EvdHead *)g_R101_work->dataUnit_10->m_addr_10, 0);
      while ( EventMgr::IsAliveEvt(&EvtMgr, EvtMgr.NowExeEvtName_1C, 0, AliveEvtTypeNormal) )
        SceSleep(1u);
      pG->Flags_SYSTEM_0_54 &= ~SYS_SCREEN_STOP;
      flagR101Ev30Ganado = 1;
    }
    else
    {
      cLog::err_nullsubver(0, 0, "r101_Event30 exec error");
    }
  }
  pG->Flags_ROOM_0_174[0] |= 0x20000000u;
  GXCommandQueue_EnqueueCmd(0xD101300);
  GXCommandQueue_EnqueueCmd(0xE101300);
  cDataUnit::setCommand(g_R101_work->dataUnit_10, CMND_DEL_DATA, 0, 0);
  SceEventEnd(0);
  SceAtDataReset(0);
  SceAtDataReset(2u);
  if ( getRoomEtcWindow(0, &v5, 1) )
    cEmWindow::SetEnableDamage(v5, 1);
  if ( getRoomEtcWindow(0x13u, &v5, 1) )
    cEmWindow::SetEnableDamage(v5, 1);
  EmListSetAlive(0x14u, 0);
  EmListSetAlive(0x15u, 0);
  EmListSetAlive(0x16u, 0);
  EmListSetAlive(0x17u, 0);
  EmListSetAlive(0x18u, 0);
  EmListSetAlive(0x19u, 0);
  EmListSetAlive(0x1Au, 0);
  EmListSetAlive(0x1Bu, 0);
  EmListSetAlive(0x1Cu, 0);
  EmListSetAlive(0x1Eu, 0);
  EmListSetAlive(0x1Fu, 0);
  EmListSetAlive(0x22u, 0);
  EmListSetAlive(0x23u, 0);
  EmListSetAlive(0x24u, 0);
  EmListSetAlive(0x28u, 0);
  EmListSetAlive(0x29u, 0);
  EmListSetAlive(0x2Au, 0);
  EmListSetAlive(0x2Bu, 0);
  EmListSetAlive(0x2Cu, 0);
  EmListSetAlive(0x2Eu, 0);
  EmListSetAlive(0x2Fu, 0);
  EmListSetAlive(0x30u, 0);
  EmListSetAlive(0x31u, 0);
  EmListSetAlive(0x32u, 0);
  EmListSetAlive(0x36u, 0);
  EmListSetAlive(0x37u, 0);
  EmListSetAlive(0x38u, 0);
  EmListSetAlive(0x39u, 0);
  EmListSetAlive(0x3Au, 0);
  EmListSetAlive(0x3Cu, 0);
  EmListSetAlive(0x3Du, 0);
  EmListSetAlive(0x3Eu, 0);
  EmListSetAlive(0x3Fu, 0);
  EmListSetAlive(0x40u, 0);
  EmListSetAlive(0x41u, 0);
  EmListSetAlive(0x42u, 0);
  EmListSetAlive(0x43u, 0);
  EmListSetAlive(0x44u, 0);
  EmListSetAlive(0x45u, 0);
  EmListSetAlive(0x46u, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x800000) != 0 )
  {
    if ( getRoomEtcLadder(5u, (cObjLadder **)&ppEm, 1) && cObjLadder::getStatus((cObjLadder *)ppEm) == 4 )
      cObjLadder::setStand((cObjLadder *)ppEm);
    if ( getRoomEtcLadder(6u, (cObjLadder **)&ppEm, 1) && cObjLadder::getStatus((cObjLadder *)ppEm) == 4 )
      cObjLadder::setStand((cObjLadder *)ppEm);
    if ( getRoomEtcLadder(7u, (cObjLadder **)&ppEm, 1) && cObjLadder::getStatus((cObjLadder *)ppEm) == 4 )
      cObjLadder::setStand((cObjLadder *)ppEm);
  }
  pG->Flags_ROOM_0_174[0] &= ~0x10000000u;
  v4 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  v4->save_flg_4[0] |= 0x200000u;
  OpeOwTypeSet(1u);
  AchievementUnlock(1);
  OpeSetOpenTerm(OpeMdtNo_OC103A, 0, 0.0, 0.0, 0.0, 0.0);
}
// 86E364: using guessed type int flagR101Ev30Ganado;

//======================================================================
// r101_setChickenFlag
// FO: 0x004C60D0 | RVA: 0x004C6CD0 | VA: 0x008C6CD0 | address: VERIFIED
// 1.1.0 FO: 0x004C7340 | RVA: 0x004C7F40 | VA: 0x008C7F40 | code: same
// address taken by: R101Init, r101_FindPlayer
//======================================================================
void __cdecl r101_setChickenFlag()
{
  uint32_t i; // ecx
  char *v1; // eax

  SceSleep(1u);
  for ( i = 0; i < EmMgr.m_nArray_8; ++i )
  {
    v1 = (char *)EmMgr.m_Array_4 + i * EmMgr.m_blockSize_C;
    if ( v1[0x100] == 0x28 && (*((_DWORD *)v1 + 1) & 0x201) == 1 )
      *((_DWORD *)v1 + 0xF4) &= ~0x80000000;
  }
}

//======================================================================
// r101_Event00
// FO: 0x004C6140 | RVA: 0x004C6D40 | VA: 0x008C6D40 | address: VERIFIED
// 1.1.0 FO: 0x004C73B0 | RVA: 0x004C7FB0 | VA: 0x008C7FB0 | code: same
// address taken by: R101Init
//======================================================================
void r101_Event00()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  uint32_t i; // esi
  char *v2; // ecx
  char v3; // al
  MODULE_DAT *v4; // esi
  char *v5; // eax
  uint32_t j; // esi
  char *v7; // ecx
  char v8; // al
  cPlayer *v9; // esi
  float z; // eax
  uint32_t v11; // esi
  cPlayer *v12; // edi
  float *v13; // esi
  Vec target; // [esp+20h] [ebp-34h] BYREF
  Vec newAng; // [esp+2Ch] [ebp-28h] BYREF
  Vec newPos; // [esp+38h] [ebp-1Ch] BYREF
  Vec campos; // [esp+44h] [ebp-10h] BYREF

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x4000000) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x4000000u;
    SceEventStart(0);
    for ( i = 0; i < EmMgr.m_nArray_8; ++i )
    {
      v2 = (char *)EmMgr.m_Array_4 + i * EmMgr.m_blockSize_C;
      v3 = v2[0x100];
      if ( (unsigned __int8)v3 >= 0x10u && (unsigned __int8)v3 <= 0x20u && (*((_DWORD *)v2 + 1) & 0x201) == 1 )
        (*(void (__thiscall **)(char *, int))(*(_DWORD *)v2 + 0x14))(v2, 1);
    }
    if ( cDataUnit::waitLoadOk(g_R101_work->dataUnit_8) )
    {
      pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
      SceSleep(2u);
      v4 = SearchEmModule(0x26u);
      MemorySwap(v4->pData_84, g_R101_work->dataUnit_8->m_addr_10, g_R101_work->dataUnit_8->m_size_24);
      v5 = EventMgr::NameChange(&EvtMgr, "evd/r101s00.evd");
      __GXLoadImagePack(((unsigned __int8)((v5[4] == 0x73) + 0xD) << 0x18) + 0x101000, 0);
      EventMgr::SetEvt(&EvtMgr, (EvdHead *)v4->pData_84, 0);
      while ( EventMgr::IsAliveEvt(&EvtMgr, EvtMgr.NowExeEvtName_1C, 0, AliveEvtTypeNormal) )
        SceSleep(1u);
      MemorySwap(v4->pData_84, g_R101_work->dataUnit_8->m_addr_10, g_R101_work->dataUnit_8->m_size_24);
    }
    GXCommandQueue_EnqueueCmd(0xD101000);
    GXCommandQueue_EnqueueCmd(0xE101000);
    cDataUnit::setCommand(g_R101_work->dataUnit_8, CMND_DEL_DATA, 0, 0);
    for ( j = 0; j < EmMgr.m_nArray_8; ++j )
    {
      v7 = (char *)EmMgr.m_Array_4 + j * EmMgr.m_blockSize_C;
      v8 = v7[0x100];
      if ( (unsigned __int8)v8 >= 0x10u && (unsigned __int8)v8 <= 0x20u && (*((_DWORD *)v7 + 1) & 0x201) == 1 )
        (*(void (__thiscall **)(char *, _DWORD))(*(_DWORD *)v7 + 0x14))(v7, 0);
    }
    SceEventEnd(0);
  }
  newPos.x = -38027.0;
  newPos.y = 141.0;
  v9 = pPL;
  newPos.z = 11114.0;
  cModel::setPos(pPL, &newPos);
  newAng.x = 0.0;
  newAng.y = 1.72;
  newAng.z = 0.0;
  cModel::setAng(v9, &newAng);
  cDmgInfo::set(&pPL->m_DmgInfo_328, 0, 0x80u);
  campos.x = pPL->pos_94.x;
  campos.y = pPL->pos_94.y;
  z = pPL->pos_94.z;
  target.x = -3573.0;
  target.y = 2400.0;
  target.z = 2113.0;
  campos.z = z;
  campos.y = campos.y + 1750.0;
  pG->Flags_STOP_0_170 |= SPF_ACTBTN;
  v11 = SndCall(1u, 2u, 0, 0, 0, 0);
  CameraControl::HoldBinocular(
    &CamCtrl,
    (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x27],
    (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x28],
    &campos,
    &target);
  CameraControl::SetBinocularRange(&CamCtrl, -0.059920002, 0.26449999, -0.25319999, 0.14943001);
  pG->Flags_STOP_0_170 |= SPF_PL;
  while ( !KeyTrgCheck(KEY_CANCEL) )
  {
    if ( SceCkFindPL(0) == 1 )
      break;
    SceSleep(1u);
  }
  SndStop(v11, 0);
  cDmgInfo::clear(&pPL->m_DmgInfo_328);
  CameraControl::LowerBinocular(&CamCtrl);
  pG->Flags_STOP_0_170 &= ~SPF_PL;
  pG->Flags_STOP_0_170 &= ~SPF_ACTBTN;
  v12 = pPL;
  v13 = pPL->l_mat_3C[0];
  RotMatrix(pPL->l_mat_3C, &pPL->ang_A0);
  TransMatrix((float (*)[4])v13, &v12->pos_94);
  ScaleMatrix((float (*)[4])v13, &v12->scale_AC);
  PSMTXCopy((const float (*)[4])v13, v12->mat_C);
  CameraQuasiFPS::setPlayerLocation(&CamCtrl.m_QuasiFPS_278, pPL->mat_C, pPL->pFloor_norm_128);
  CameraControl::roomInit(&CamCtrl);
}

//======================================================================
// r101_checkEmNum
// FO: 0x004C66B0 | RVA: 0x004C72B0 | VA: 0x008C72B0 | address: VERIFIED
// 1.1.0 FO: 0x004C7920 | RVA: 0x004C8520 | VA: 0x008C8520 | code: same
// address taken by: R101Init, r101_FindPlayer
//======================================================================
void __stdcall r101_checkEmNum()
{
  uint32_t cAlive; // esi
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  ROOM_SAVE_DATA *v2; // eax
  uint16_t curRoomId_4FAC; // ax
  ROOM_SAVE_DATA *v4; // eax
  int v5; // [esp+8h] [ebp-4h]

  SceSleep(0xAu);
  g_R101_work->emSpawnCount_0 += SceCountEmAlive(0x10, 0x20);
  v5 = 0;
  while ( 1 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        do
          SceSleep(1u);
        while ( (pG->Flags_ROOM_0_174[0] & 0x10000000) != 0 );
        cAlive = SceCountEmAlive(0x10, 0x20);
        if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) != 0
          || (int)(g_R101_work->emSpawnCount_0 - cAlive) < 5 )
        {
          break;
        }
        RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
        RoomSavePtr->save_flg_4[0] |= 0x10000000u;
        SceExec(0x14u, r101_checkEmReset, 0, 0, SCE_PRIO_2, 0);
      }
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) != 0
        || (int)(g_R101_work->emSpawnCount_0 - cAlive) < 0xA )
      {
        break;
      }
      v2 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      v2->save_flg_4[0] |= 0x20000000u;
      SceExec(0x14u, r101_checkEmReset2, 0, 0, SCE_PRIO_2, 0);
    }
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x1000000) != 0 )
      break;
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x800000) != 0 )
    {
      if ( (int)(g_R101_work->emSpawnCount_0 - cAlive) >= 18 || v5 > 13500 )
      {
        curRoomId_4FAC = pG->curRoomId_4FAC;
        goto LABEL_21;
      }
    }
    else if ( (int)(g_R101_work->emSpawnCount_0 - cAlive) >= 15 || v5 > 11700 )
    {
      curRoomId_4FAC = pG->curRoomId_4FAC;
LABEL_21:
      v4 = cRoomData::getRoomSavePtr(&RoomData, curRoomId_4FAC);
      v4->save_flg_4[0] |= 0x1000000u;
      pG->Flags_SCENARIO_1_52D0[0] &= ~SCF_R101_IMPRISON;
      pG->Flags_KEY_LOCK_0_52EC[0] |= KYF_ST1_06;
      pG->Flags_KEY_LOCK_1_52F0[0] |= KYF_ST1_10;
      SceExec(0x14u, r101_Event30, 0, 0, SCE_PRIO_2, 0);
      pG->Flags_ROOM_0_174[0] |= 0x10000000u;
      return;
    }
    if ( DebugTrg(0) )
    {
      curRoomId_4FAC = pG->curRoomId_4FAC;
      goto LABEL_21;
    }
    if ( (pG->Flags_STATUS_0_501C[0] & STA_EVENT) == 0 )
      ++v5;
  }
}

//======================================================================
// r101_FindPlayer
// FO: 0x004C69A0 | RVA: 0x004C75A0 | VA: 0x008C75A0 | address: VERIFIED
// 1.1.0 FO: 0x004C7C10 | RVA: 0x004C8810 | VA: 0x008C8810 | code: same
// called by: r101_Event20, r101_checkFindPlayer
//======================================================================
SCE_TASK *r101_FindPlayer()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x2000000u;
  pG->Flags_SCENARIO_1_52D0[0] |= SCF_R101_IMPRISON;
  pG->Flags_KEY_LOCK_0_52EC[0] &= ~KYF_ST1_06;
  pG->Flags_KEY_LOCK_1_52F0[0] &= ~KYF_ST1_10;
  SceAtSetEnable(7u, 0);
  GXCommandQueue_EnqueueCmd(0xD101000);
  GXCommandQueue_EnqueueCmd(0xE101000);
  cDataUnit::setCommand(g_R101_work->dataUnit_8, CMND_DEL_DATA, 0, 0);
  SceAtDataSet_exec(0, SCE_LEVEL_ANY, 0, r101_DoorDontOpen100, 0, 1u);
  SceAtDataSet_exec(2u, SCE_LEVEL_ANY, 0, r101_DoorDontOpen103, 0, 1u);
  SndRoomStrStart(1u, 3u, 1);
  SceExec(0x14u, r101_checkEmNum, 0, 0, SCE_PRIO_2, 0);
  return SceExec(0x14u, r101_setChickenFlag, 0, 0, SCE_PRIO_2, 0);
}

//======================================================================
// r101_Event20
// FO: 0x004C6AC0 | RVA: 0x004C76C0 | VA: 0x008C76C0 | address: VERIFIED
// 1.1.0 FO: 0x004C7D30 | RVA: 0x004C8930 | VA: 0x008C8930 | code: same
// address taken by: R101Init
//======================================================================
void r101_Event20()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  uint32_t v1; // ebx
  Vec *p_ang_A0; // esi
  cModel *v3; // edi
  MODULE_DAT *v4; // esi
  cDataUnit *dataUnit_C; // ecx
  char *v6; // eax
  double v7; // st7
  cObjLadder *objLadder_20; // ecx
  cObjLadder *objLadder_24; // ecx
  cObjLadder *objLadder_28; // ecx
  cPlayer *v11; // esi
  cPlayer *v12; // edi
  float *v13; // esi
  uint16_t curRoomId_4FAC; // [esp-4h] [ebp-34h]
  Event *ppEvt; // [esp+0h] [ebp-30h] BYREF
  cModel *v16; // [esp+4h] [ebp-2Ch] BYREF
  float NowFrame_98; // [esp+8h] [ebp-28h]
  cEmWindow *ppEm; // [esp+Ch] [ebp-24h] BYREF
  char v19; // [esp+13h] [ebp-1Dh]
  Vec newPos; // [esp+14h] [ebp-1Ch] BYREF
  Vec newAng; // [esp+20h] [ebp-10h] BYREF

  curRoomId_4FAC = pG->curRoomId_4FAC;
  v19 = 0;
  if ( (cRoomData::getRoomSavePtr(&RoomData, curRoomId_4FAC)->save_flg_4[0] & 0x1000000) != 0 )
    SceExit();
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x800000u;
  v1 = g_R101_work->emSpawnCount_0 - SceCountEmAlive(0x10, 0x20);
  SceAtSetEnable(8u, 0);
  SceEventStart(0);
  pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
  SndRoomStrStop(3);
  if ( !cDataUnit::waitLoadOk(g_R101_work->dataUnit_C) )
    v19 = 1;
  if ( getRoomEtcRack(0xFu, (cEmRack **)&v16, 1) )
  {
    v16->setNoSuspend(v16, 0);
    v16->pos_94.x = 7201.0;
    v16->pos_94.z = -7280.0;
    p_ang_A0 = &v16->ang_A0;
    v3 = v16;
    cModel::setPos(v16, &v16->pos_94);
    cModel::setAng(v3, p_ang_A0);
    LODWORD(v16[1].scale_AC.x) &= ~0x80000000;
  }
  SceDestroyEm(0x10, 0x20);
  SceSleep(2u);
  v4 = SearchEmModule(0x15u);
  if ( v19 != 1 )
  {
    dataUnit_C = g_R101_work->dataUnit_C;
    if ( dataUnit_C->m_size_24 <= v4->DataSize_8C )
    {
      MemorySwap(v4->pData_84, g_R101_work->dataUnit_C->m_addr_10, dataUnit_C->m_size_24);
      v6 = EventMgr::NameChange(&EvtMgr, "evd/r101s21.evd");
      __GXLoadImagePack(((unsigned __int8)((v6[4] == 0x73) + 0xD) << 0x18) + 0x101210, 0);
      EventMgr::SetEvt(&EvtMgr, (EvdHead *)v4->pData_84, 0);
      SceSleep(3u);
      while ( EventMgr::IsAliveEvt(&EvtMgr, EvtMgr.NowExeEvtName_1C, 0, AliveEvtTypeNormal) )
      {
        if ( EventMgr::GetEvt(&EvtMgr, EvtMgr.NowExeEvtName_1C, &ppEvt) && ppEvt->NowCut_A0 == 0xA )
        {
          NowFrame_98 = ppEvt->NowFrame_98;
          v7 = NowFrame_98;
          NowFrame_98 = pG->deltaTime_70 + 32.0;
          if ( NowFrame_98 > v7 )
          {
            NowFrame_98 = 32.0 - pG->deltaTime_70;
            if ( NowFrame_98 < v7 )
            {
              if ( getRoomEtcWindow(0, &ppEm, 1) )
                cEmWindow::SetBreakModel(ppEm);
            }
          }
        }
        SceSleep(1u);
      }
      pG->Flags_SYSTEM_0_54 &= ~SYS_SCREEN_STOP;
      MemorySwap(v4->pData_84, g_R101_work->dataUnit_C->m_addr_10, g_R101_work->dataUnit_C->m_size_24);
    }
    else
    {
      cLog::err_nullsubver(0, 0, "r101_Event20 exec error");
    }
  }
  GXCommandQueue_EnqueueCmd(0xD101210);
  GXCommandQueue_EnqueueCmd(0xE101210);
  cDataUnit::setCommand(g_R101_work->dataUnit_C, CMND_DEL_DATA, 0, 0);
  setEm(0x3Cu, 0xFFFFFFFF, 1, 1, 1);
  setEm(0x3Du, 0xFFFFFFFF, 1, 1, 1);
  setEm(0x3Eu, 0xFFFFFFFF, 1, 1, 1);
  setEm(0x3Fu, 0xFFFFFFFF, 1, 1, 1);
  setEm(0x40u, 0xFFFFFFFF, 1, 1, 1);
  setEm(0x41u, 0xFFFFFFFF, 1, 1, 1);
  setEm(0x42u, 0xFFFFFFFF, 1, 1, 1);
  setEm(0x43u, 0xFFFFFFFF, 1, 1, 1);
  setEm(0x44u, 0xFFFFFFFF, 1, 1, 1);
  setEm(0x45u, 0xFFFFFFFF, 1, 1, 1);
  setEm(0x46u, 0xFFFFFFFF, 1, 1, 1);
  g_R101_work->emSpawnCount_0 = v1 + SceCountEmAlive(0x10, 0x20);
  if ( getRoomEtcWindow(0, &ppEm, 1) )
    cEmWindow::SetBreakModel(ppEm);
  if ( getRoomEtcWindow(0x13u, &ppEm, 1) )
    cEmWindow::SetEnableDamage(ppEm, 1);
  objLadder_20 = g_R101_work->objLadder_20;
  if ( objLadder_20 )
    cObjLadder::setOn(objLadder_20);
  objLadder_24 = g_R101_work->objLadder_24;
  if ( objLadder_24 )
    cObjLadder::setOn(objLadder_24);
  objLadder_28 = g_R101_work->objLadder_28;
  if ( objLadder_28 )
    cObjLadder::setOn(objLadder_28);
  newPos.x = 2666.0;
  newPos.y = 0.0;
  v11 = pPL;
  newPos.z = -8495.0;
  cModel::setPos(pPL, &newPos);
  newAng.x = 0.0;
  newAng.y = -1.21;
  newAng.z = 0.0;
  cModel::setAng(v11, &newAng);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) == 0 )
    r101_FindPlayer();
  SndRoomStrStart(1u, 3u, 1);
  v12 = pPL;
  v13 = pPL->l_mat_3C[0];
  RotMatrix(pPL->l_mat_3C, &pPL->ang_A0);
  TransMatrix((float (*)[4])v13, &v12->pos_94);
  ScaleMatrix((float (*)[4])v13, &v12->scale_AC);
  PSMTXCopy((const float (*)[4])v13, v12->mat_C);
  CameraQuasiFPS::setPlayerLocation(&CamCtrl.m_QuasiFPS_278, pPL->mat_C, pPL->pFloor_norm_128);
  CameraControl::roomInit(&CamCtrl);
  SceEventEnd(0);
}

//======================================================================
// r101_checkFindPlayer
// FO: 0x004C7110 | RVA: 0x004C7D10 | VA: 0x008C7D10 | address: VERIFIED
// 1.1.0 FO: 0x004C8380 | RVA: 0x004C8F80 | VA: 0x008C8F80 | code: same
// address taken by: R101Init
//======================================================================
void __cdecl r101_checkFindPlayer(void *a1)
{
  while ( SceCkFindPL(0) != 1 )
    SceSleep(1u);
  if ( a1 )
  {
    if ( a1 == (void *)1 )
      SceExec(0x14u, r101_FindPlayer2, 0, 0, SCE_PRIO_2, 0);
  }
  else if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) == 0 )
  {
    r101_FindPlayer();
  }
}

//======================================================================
// R101Init
// FO: 0x004C71A0 | RVA: 0x004C7DA0 | VA: 0x008C7DA0 | address: VERIFIED
// 1.1.0 FO: 0x004C8410 | RVA: 0x004C9010 | VA: 0x008C9010 | code: same
// address taken by: prologSt1
//======================================================================
void __cdecl R101Init()
{
  R101_WORK_mb *v0; // eax
  cObj00 *v1; // eax
  char *v2; // eax
  cDataUnit *v3; // eax
  char *v4; // eax
  char *v5; // eax
  cDataUnit *v6; // eax
  cDataUnit *dataUnit_10; // edx
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  GLOBAL_WK *v9; // eax
  char curEmListNumber_4FB3; // cl
  char v11; // cl
  char v12; // cl
  char v13; // cl
  char v14; // cl
  char v15; // cl
  char v16; // cl
  char v17; // cl
  cModel *v18; // eax
  cEmWindow *ppEm; // [esp+14h] [ebp-20h] BYREF
  Vec ang; // [esp+18h] [ebp-1Ch] BYREF
  Vec pos; // [esp+24h] [ebp-10h] BYREF

  v0 = (R101_WORK_mb *)mem_calloc(0xCCu, 0, 0, 1, 0xDu);
  v0->emWrapPtr_A4[0] = v0->emWrap_2C;
  v0->emWrapPtr_A4[1] = &v0->emWrap_2C[1];
  v0->emWrapPtr_A4[2] = &v0->emWrap_2C[2];
  v0->emWrapPtr_A4[3] = &v0->emWrap_2C[3];
  v0->emWrapPtr_A4[4] = &v0->emWrap_2C[4];
  v0->emWrapPtr_B8[0] = &v0->emWrap_2C[5];
  v0->emWrapPtr_B8[1] = &v0->emWrap_2C[6];
  v0->emWrapPtr_B8[2] = &v0->emWrap_2C[7];
  v0->emWrapPtr_B8[3] = &v0->emWrap_2C[8];
  v0->emWrapPtr_B8[4] = &v0->emWrap_2C[9];
  v0->emSpawnCount_0 = 0;
  g_R101_work = v0;
  if ( (pG->Flags_SCENARIO_0_52CC[0] & SCF_R101_ENTER) == 0 )
  {
    pG->Flags_SCENARIO_0_52CC[0] |= SCF_R101_ENTER;
    SceExec(0x14u, r101_execOperator2, 0, 0, SCE_PRIO_2, 0);
  }
  EventMgr::SetFunc(&EvtMgr, "evt_r101s21_func", Evt_R101S21_Func);
  EventMgr::SetFunc(&EvtMgr, "evt_r101s30_func", Evt_R101S30_Func);
  cEatMgr::registEffInfo(&EatMgr, EAT_ET_ROOM0, &stru_72E410);
  if ( getRoomEtcDoor(0xBu, (cEmDoor **)&ppEm, 1) )
    cEmDoor::setLock(
      (cEmDoor *)ppEm,
      (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x1E]),
      (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x1F],
      0,
      0);
  if ( getRoomEtcRack(0xDu, (cEmRack **)&ppEm, 1) )
    cEmRack::setRange((cEmRack *)ppEm, 0.0, 1000.0, 0.0, 2000.0);
  if ( getRoomEtcRack(0xFu, (cEmRack **)&ppEm, 1) )
  {
    cEmRack::setRange((cEmRack *)ppEm, 2000.0, 2000.0, 0.0, 2600.0);
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x1000000) == 0 )
      ppEm->flag_3D0 |= 0x80000000;
  }
  if ( getRoomEtcRack(0x11u, (cEmRack **)&ppEm, 1) )
  {
    ppEm->pos_94.x = 6656.0;
    ppEm->pos_94.y = 902.0;
    ppEm->pos_94.z = 8925.0;
    cEmRack::setRange((cEmRack *)ppEm, 2000.0, 800.0, 0.0, 4400.0);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x800000) == 0 )
  {
    if ( getRoomEtcLadder(5u, &g_R101_work->objLadder_20, 1) )
      cObjLadder::setOff(g_R101_work->objLadder_20);
    if ( getRoomEtcLadder(6u, &g_R101_work->objLadder_24, 1) )
      cObjLadder::setOff(g_R101_work->objLadder_24);
    if ( getRoomEtcLadder(7u, &g_R101_work->objLadder_28, 1) )
      cObjLadder::setOff(g_R101_work->objLadder_28);
  }
  pos.x = -2880.0;
  pos.y = 50.0;
  pos.z = 2810.0;
  ang.x = 0.0;
  ang.y = -1.5707964;
  ang.z = 0.0;
  v1 = SetObj00(
         (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x20]),
         (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x21],
         &pos,
         &ang);
  g_R101_work->obj00Ptr_14 = v1;
  v1->setNoSuspend(v1, 1);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, ESP_CORE_FLAG_NO_DELETE|ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
  pos.y = pos.y + 1500.0;
  SndCall(6u, 0x58u, &pos, 0, 0, 0);
  SceAtDataSet_exec(0x20u, SCE_LEVEL_ANY, 0, R101_executeTrigger_4C50C0, 0, 1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x1000000) != 0 )
  {
    SceExec(0x14u, r101_setChickenFlag, 0, 0, SCE_PRIO_2, 0);
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200000) == 0 )
      SceExec(0x14u, r101_execOperator, 0, 0, SCE_PRIO_2, 0);
    if ( (pG->Flags_SCENARIO_0_52CC[0] & SCF_R106_EVENT) != 0 )
    {
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x400000) == 0 )
      {
        RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
        RoomSavePtr->save_flg_4[0] |= 0x400000u;
        pG->Em_list_5410[0x14].be_flag_0 |= 1u;
        pG->Em_list_5410[0x15].be_flag_0 |= 1u;
        pG->Em_list_5410[0x16].be_flag_0 |= 1u;
        pG->Em_list_5410[0x17].be_flag_0 |= 1u;
        pG->Em_list_5410[0x18].be_flag_0 |= 1u;
        pG->Em_list_5410[0x19].be_flag_0 |= 1u;
        pG->Em_list_5410[0x1E].be_flag_0 |= 1u;
        pG->Em_list_5410[0x1F].be_flag_0 |= 1u;
        v9 = pG;
        curEmListNumber_4FB3 = pG->curEmListNumber_4FB3;
        if ( curEmListNumber_4FB3 >= 0 )
        {
          pG->Em_flg_502C[curEmListNumber_4FB3][0] &= ~0x800u;
          v9 = pG;
        }
        v11 = v9->curEmListNumber_4FB3;
        if ( v11 >= 0 )
        {
          v9->Em_flg_502C[v11][0] &= ~0x400u;
          v9 = pG;
        }
        v12 = v9->curEmListNumber_4FB3;
        if ( v12 >= 0 )
        {
          v9->Em_flg_502C[v12][0] &= ~0x200u;
          v9 = pG;
        }
        v13 = v9->curEmListNumber_4FB3;
        if ( v13 >= 0 )
        {
          v9->Em_flg_502C[v13][0] &= ~0x100u;
          v9 = pG;
        }
        v14 = v9->curEmListNumber_4FB3;
        if ( v14 >= 0 )
        {
          v9->Em_flg_502C[v14][0] &= ~0x80u;
          v9 = pG;
        }
        v15 = v9->curEmListNumber_4FB3;
        if ( v15 >= 0 )
        {
          v9->Em_flg_502C[v15][0] &= ~0x40u;
          v9 = pG;
        }
        v16 = v9->curEmListNumber_4FB3;
        if ( v16 >= 0 )
        {
          v9->Em_flg_502C[v16][0] &= ~2u;
          v9 = pG;
        }
        v17 = v9->curEmListNumber_4FB3;
        if ( v17 >= 0 )
        {
          v9->Em_flg_502C[v17][0] &= ~1u;
          v9 = pG;
        }
        v9->Em_list_5410[0x48].be_flag_0 |= 1u;
        pG->Em_list_5410[0x49].be_flag_0 |= 1u;
        pG->Em_list_5410[0x4A].be_flag_0 |= 1u;
      }
      SceExec(0x14u, r101_checkFindPlayer, (void *)1, 0, SCE_PRIO_2, 0);
    }
  }
  else
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x100000) == 0 )
      SceAtDataSet_exec(0xFu, SCE_LEVEL_ANY, 0, r101_SpawnEm_x3, 0, 1u);
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) != 0 )
    {
      SceExec(0x14u, r101_checkEmNum, 0, 0, SCE_PRIO_2, 0);
      SceAtDataSet_exec(0, SCE_LEVEL_ANY, 0, r101_DoorDontOpen100, 0, 1u);
      SceAtDataSet_exec(2u, SCE_LEVEL_ANY, 0, r101_DoorDontOpen103, 0, 1u);
    }
    else
    {
      SceExec(0x14u, r101_checkFindPlayer, 0, 0, SCE_PRIO_2, 0);
      SceAtDataSet_exec(0x13u, SCE_LEVEL_ANY, 0, r101_callGanadoVoice, 0, 1u);
      v2 = EventMgr::NameChange(&EvtMgr, "evd/r101s00.evd");
      v3 = cDataCtrl::setData(&DC, v2);
      g_R101_work->dataUnit_8 = v3;
      cDataUnit::setCommand(v3, CMND_ARAM_LOAD, 0, 0);
      EmReadSearch(0x26u, 0, g_R101_work->dataUnit_8->m_size_24);
      SceAtDataSet_exec(7u, SCE_LEVEL_ANY, 0, r101_Event00, 0, 1u);
    }
    v4 = EventMgr::NameChange(&EvtMgr, "evd/r101s30.evd");
    g_R101_work->dataUnit_10 = cDataCtrl::setData(&DC, v4);
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x800000) == 0 )
    {
      v5 = EventMgr::NameChange(&EvtMgr, "evd/r101s21.evd");
      v6 = cDataCtrl::setData(&DC, v5);
      g_R101_work->dataUnit_C = v6;
      cDataUnit::setCommand(v6, CMND_ARAM_LOAD, 0, 0);
      dataUnit_10 = g_R101_work->dataUnit_10;
      if ( g_R101_work->dataUnit_C->m_size_24 <= dataUnit_10->m_size_24 )
        EmReadSearch(0x15u, 0, dataUnit_10->m_size_24);
      else
        EmReadSearch(0x15u, 0, g_R101_work->dataUnit_C->m_size_24);
      if ( getRoomEtcWindow(0, &ppEm, 1) )
        cEmWindow::SetEnableDamage(ppEm, 0);
      if ( getRoomEtcWindow(0x13u, &ppEm, 1) )
        cEmWindow::SetEnableDamage(ppEm, 0);
      SceAtDataSet_exec(8u, SCE_LEVEL_ANY, 0, r101_Event20, 0, 2u);
      SceExec(0x14u, r101_DoorCk, 0, 0, SCE_PRIO_2, 0);
    }
    SceExec(0x14u, r101_checkTowerBesieged, 0, 0, SCE_PRIO_2, 0);
  }
  if ( (pG->Flags_KEY_LOCK_0_52EC[0] & KYF_R105_TO_R101_DOOR) == 0 )
    SceAtDataSet_exec(1u, SCE_LEVEL_ANY, 0, r101_DoorDontOpen3, 0, 1u);
  if ( (pG->Flags_KEY_LOCK_0_52EC[0] & KYF_R101_IRON_DOOR) == 0 )
  {
    SceAtDataSet_exec(0x19u, SCE_LEVEL_ANY, 0, r101_checkDoor102, 0, 1u);
    SceExec(0x14u, r101_checkDoor102KeyUse, 0, 0, SCE_PRIO_2, 0);
  }
  SceAtSetEnable(0xA3u, 1);
  v18 = SceAtItemModelPtr(0xA3u);
  if ( v18 )
    v18->LightInfo_164.EnableMask_50 = v18->LightInfo_164.EnableMask_50 & 0xD7 | 8;
  if ( pG->gameDifficulty_847C <= DIFFICULTY_EASY )
    SceAtSetEnable(0x8Au, 0);
}

//======================================================================
// dynInit_flt_87D120_plusPi_700A10
// FO: 0x006FFE10 | RVA: 0x00700A10 | VA: 0x00B00A10 | address: VERIFIED
// 1.1.0 FO: 0x00701160 | RVA: 0x00701D60 | VA: 0x00B01D60 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_87D120_plusPi_700A10()
{
  flt_87D120 = flt_827A6C + 3.141592741012573;
}
// 827A6C: using guessed type float flt_827A6C;
// 87D120: using guessed type float flt_87D120;

