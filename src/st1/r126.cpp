// st1/r126.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 26 | FO 0x0058E3F0 .. 0x00701AC0

#include "bio4.h"

// ---- Globals used only by this file ----
AtEffInfo stru_7AD2D0 = { 0u, 214u, 0u, 1u, 15u, 0u, 11u, 0u, 12u, 1u, 14u, 1u, 14u, 0u, 54u, 214u, 0u }; // EXE VA 0x00BAC808 (1.1.0: 0x00BAD2D0) VERIFIED
float flt_82E1E0 = 1.5707964; // weak | EXE VA 0x00C2A970 (1.1.0: 0x00C2E1E0) VERIFIED
R126_WORK_mb *g_R126_work; // EXE VA 0x01279E4C (1.1.0: 0x0127D6CC) LIKELY
int dword_E7D6D0; // weak | EXE VA 0x01279E50 (1.1.0: 0x0127D6D0) VERIFIED
float flt_E7D6D4; // weak | EXE VA 0x01279E54 (1.1.0: 0x0127D6D4) VERIFIED

//======================================================================
// R126_executeTrigger_58EFF0
// FO: 0x0058E3F0 | RVA: 0x0058EFF0 | VA: 0x0098EFF0 | address: VERIFIED
// 1.1.0 FO: 0x0058F810 | RVA: 0x00590410 | VA: 0x00990410 | code: same
// name: LIKELY (was unnamed in the original listing)
// address taken by: R126Init
//======================================================================
void R126_executeTrigger_58EFF0()
{
  pG->Flags_SCENARIO_2_52D4[0] |= SCF_R100_OFFICERS_FOUND;
  SceAtExecute(0x20u);
}

//======================================================================
// r126_Event30_TitleCall
// FO: 0x0058E410 | RVA: 0x0058F010 | VA: 0x0098F010 | address: VERIFIED
// 1.1.0 FO: 0x0058F830 | RVA: 0x00590430 | VA: 0x00990430 | code: same
// address taken by: r126_Event30
//======================================================================
void __cdecl r126_Event30_TitleCall()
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
// noxref_590670
// FO: 0x0058E650 | RVA: 0x0058F250 | VA: 0x0098F250 | address: VERIFIED
// 1.1.0 FO: 0x0058FA70 | RVA: 0x00590670 | VA: 0x00990670 | code: changed
// called by: nobody found
//======================================================================
void noxref_590670()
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
// r126_execOperator
// FO: 0x0058E820 | RVA: 0x0058F420 | VA: 0x0098F420 | address: VERIFIED
// 1.1.0 FO: 0x0058FC40 | RVA: 0x00590840 | VA: 0x00990840 | code: same
// name: LIKELY (was noxref_590840; copy of r101_execOperator in st1/r101.cpp)
// called by: nobody found
//======================================================================
void r126_execOperator()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x200000u;
  OpeOwTypeSet(1u);
  OpeSetOpenTerm(OpeMdtNo_OC103A, 0, 0.0, 0.0, 0.0, 0.0);
}

//======================================================================
// r126_DoorCk
// FO: 0x0058E880 | RVA: 0x0058F480 | VA: 0x0098F480 | address: VERIFIED
// 1.1.0 FO: 0x0058FCA0 | RVA: 0x005908A0 | VA: 0x009908A0 | code: same
// address taken by: R126Init
//======================================================================
void __thiscall r126_DoorCk(cEmDoor *this)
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
// r126_Event20
// FO: 0x0058E960 | RVA: 0x0058F560 | VA: 0x0098F560 | address: VERIFIED
// 1.1.0 FO: 0x0058FD80 | RVA: 0x00590980 | VA: 0x00990980 | code: same
// address taken by: R126Init
//======================================================================
void __cdecl r126_Event20()
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  Vec *p_ang_A0; // esi
  cModel *v2; // edi
  MODULE_DAT *v3; // esi
  char *v4; // eax
  double v5; // st7
  cEmWindow *ppEm; // [esp+0h] [ebp-2Ch] BYREF
  cModel *v7; // [esp+4h] [ebp-28h] BYREF
  GXColor v8; // [esp+8h] [ebp-24h] BYREF
  GXColor e_col; // [esp+Ch] [ebp-20h]
  Vec pos; // [esp+10h] [ebp-1Ch] BYREF
  Vec ang; // [esp+1Ch] [ebp-10h] BYREF

  pos.x = 0.0;
  pos.y = 0.0;
  pos.z = 0.0;
  ang.x = 0.0;
  ang.y = 0.0;
  ang.z = 0.0;
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x800000u;
  SceEventStart(0);
  *(float *)&e_col = -1.7014118e38;
  v8 = 0;
  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
  SceSleep(3u);
  while ( !cDataUnit::waitLoadOk(g_R126_work->dataUnit_r101s21_C) )
    ;
  if ( getRoomEtcRack(0xFu, (cEmRack **)&v7, 1) )
  {
    v7->setNoSuspend(v7, 0);
    v7->pos_94.x = 7201.0;
    v7->pos_94.z = -7280.0;
    p_ang_A0 = &v7->ang_A0;
    v2 = v7;
    cModel::setPos(v7, &v7->pos_94);
    cModel::setAng(v2, p_ang_A0);
    LODWORD(v7[1].scale_AC.x) &= ~0x80000000;
  }
  SceDestroyEm(0x10, 0x20);
  SceSleep(2u);
  v3 = SearchEmModule(0x15u);
  if ( v3 )
  {
    MemorySwap(v3->pData_84, g_R126_work->dataUnit_r101s21_C->m_addr_10, g_R126_work->dataUnit_r101s21_C->m_size_24);
    v4 = EventMgr::NameChange(&EvtMgr, "evd/r101s21.evd");
    __GXLoadImagePack(((unsigned __int8)((v4[4] == 0x73) + 0xD) << 0x18) + 0x101210, 0);
    EventMgr::SetEvt(&EvtMgr, (EvdHead *)v3->pData_84, 0);
    SceSleep(3u);
    while ( EventMgr::IsAliveEvt(&EvtMgr, EvtMgr.NowExeEvtName_1C, 0, AliveEvtTypeNormal) )
    {
      if ( EventMgr::GetEvt(&EvtMgr, EvtMgr.NowExeEvtName_1C, (Event **)&v8)
        && *(_DWORD *)(*(_DWORD *)&v8 + 0xA0) == 0xA )
      {
        e_col = *(GXColor *)(*(_DWORD *)&v8 + 0x98);
        v5 = *(float *)&e_col;
        *(float *)&e_col = pG->deltaTime_70 + 32.0;
        if ( *(float *)&e_col > v5 )
        {
          *(float *)&e_col = 32.0 - pG->deltaTime_70;
          if ( *(float *)&e_col < v5 )
          {
            if ( getRoomEtcWindow(0, &ppEm, 1) )
              cEmWindow::SetBreakModel(ppEm);
          }
        }
      }
      SceSleep(1u);
    }
    v8 = (GXColor)0xFF000000;
    *(float *)&e_col = 0.0;
    FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
    pG->Flags_SYSTEM_0_54 &= ~SYS_SCREEN_STOP;
    MemorySwap(v3->pData_84, g_R126_work->dataUnit_r101s21_C->m_addr_10, g_R126_work->dataUnit_r101s21_C->m_size_24);
  }
  GXCommandQueue_EnqueueCmd(0xD101210);
  GXCommandQueue_EnqueueCmd(0xE101210);
  cDataUnit::setCommand(g_R126_work->dataUnit_r101s21_C, CMND_DEL_DATA, 0, 0);
  SceEventEnd(0);
  MovDemoSet(0);
  SceAtExecRoomJump(0x51Fu, &pos, &ang, 0, 2);
}

//======================================================================
// r126_checkEmReset2_mb
// FO: 0x0058ED10 | RVA: 0x0058F910 | VA: 0x0098F910 | address: VERIFIED
// 1.1.0 FO: 0x00590130 | RVA: 0x00590D30 | VA: 0x00990D30 | code: same
// address taken by: r126_checkEmNum
//======================================================================
void __cdecl r126_checkEmReset2_mb()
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
    g_R126_work->emSpawnCount_0 += 5;
  }
  else
  {
    setEm(0x36u, 0xFFFFFFFF, 1, 1, 1);
    setEm(0x37u, 0xFFFFFFFF, 1, 1, 1);
    setEm(0x38u, 0xFFFFFFFF, 1, 1, 1);
    setEm(0x39u, 0xFFFFFFFF, 1, 1, 1);
    setEm(0x3Au, 0xFFFFFFFF, 1, 1, 1);
    g_R126_work->emSpawnCount_0 += 5;
  }
}

//======================================================================
// r126_checkEmReset_end_mb
// FO: 0x0058EED0 | RVA: 0x0058FAD0 | VA: 0x0098FAD0 | address: VERIFIED
// 1.1.0 FO: 0x005902F0 | RVA: 0x00590EF0 | VA: 0x00990EF0 | code: same
// called by: r126_checkEmReset_mb
//======================================================================
void __cdecl r126_checkEmReset_end_mb(int a1)
{
  cEmWrap *v1; // ecx

  CameraControl::Comeback(&CamCtrl, 0);
  if ( a1 )
  {
    cEmWrap::setNoSuspend(g_R126_work->emWrapPtr_B8[0], 0);
    cEmWrap::setNoSuspend(g_R126_work->emWrapPtr_B8[1], 0);
    cEmWrap::setNoSuspend(g_R126_work->emWrapPtr_B8[2], 0);
    cEmWrap::setNoSuspend(g_R126_work->emWrapPtr_B8[3], 0);
    v1 = g_R126_work->emWrapPtr_B8[4];
  }
  else
  {
    cEmWrap::setNoSuspend(g_R126_work->emWrapPtr_A4[0], 0);
    cEmWrap::setNoSuspend(g_R126_work->emWrapPtr_A4[1], 0);
    cEmWrap::setNoSuspend(g_R126_work->emWrapPtr_A4[2], 0);
    cEmWrap::setNoSuspend(g_R126_work->emWrapPtr_A4[3], 0);
    v1 = g_R126_work->emWrapPtr_A4[4];
  }
  cEmWrap::setNoSuspend(v1, 0);
  g_R126_work->emSpawnCount_0 += 5;
  SceEventEnd(0);
}

//======================================================================
// r126_checkEmReset_mb
// FO: 0x0058EFF0 | RVA: 0x0058FBF0 | VA: 0x0098FBF0 | address: VERIFIED
// 1.1.0 FO: 0x00590410 | RVA: 0x00591010 | VA: 0x00991010 | code: same
// address taken by: r126_checkEmNum
//======================================================================
void __cdecl r126_checkEmReset_mb()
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
    cEmWrap::setEm(g_R126_work->emWrapPtr_B8[0], 0x2Eu, 0xFFFFFFFF, 1, 1, 1);
    cEmWrap::setEm(g_R126_work->emWrapPtr_B8[1], 0x2Fu, 0xFFFFFFFF, 1, 1, 1);
    cEmWrap::setEm(g_R126_work->emWrapPtr_B8[2], 0x30u, 0xFFFFFFFF, 1, 1, 1);
    cEmWrap::setEm(g_R126_work->emWrapPtr_B8[3], 0x31u, 0xFFFFFFFF, 1, 1, 1);
    cEmWrap::setEm(g_R126_work->emWrapPtr_B8[4], 0x32u, 0xFFFFFFFF, 1, 1, 1);
    cEmWrap::setNoSuspend(g_R126_work->emWrapPtr_B8[0], 1u);
    cEmWrap::setNoSuspend(g_R126_work->emWrapPtr_B8[1], 1u);
    cEmWrap::setNoSuspend(g_R126_work->emWrapPtr_B8[2], 1u);
    cEmWrap::setNoSuspend(g_R126_work->emWrapPtr_B8[3], 1u);
    cEmWrap::setNoSuspend(g_R126_work->emWrapPtr_B8[4], 1u);
    CameraControl::CutCall(&CamCtrl, 4);
  }
  else
  {
    SndStrReq(1, 0x3E, 0x80000003, 0, 0, wat);
    v5 = 0;
    cEmWrap::setEm(g_R126_work->emWrapPtr_A4[0], 0x28u, 0xFFFFFFFF, 1, 1, 1);
    cEmWrap::setEm(g_R126_work->emWrapPtr_A4[1], 0x29u, 0xFFFFFFFF, 1, 1, 1);
    cEmWrap::setEm(g_R126_work->emWrapPtr_A4[2], 0x2Au, 0xFFFFFFFF, 1, 1, 1);
    cEmWrap::setEm(g_R126_work->emWrapPtr_A4[3], 0x2Bu, 0xFFFFFFFF, 1, 1, 1);
    cEmWrap::setEm(g_R126_work->emWrapPtr_A4[4], 0x2Cu, 0xFFFFFFFF, 1, 1, 1);
    cEmWrap::setNoSuspend(g_R126_work->emWrapPtr_A4[0], 1u);
    cEmWrap::setNoSuspend(g_R126_work->emWrapPtr_A4[1], 1u);
    cEmWrap::setNoSuspend(g_R126_work->emWrapPtr_A4[2], 1u);
    cEmWrap::setNoSuspend(g_R126_work->emWrapPtr_A4[3], 1u);
    cEmWrap::setNoSuspend(g_R126_work->emWrapPtr_A4[4], 1u);
    CameraControl::CutCall(&CamCtrl, 5);
  }
  SceSetEventCancel(1, r126_checkEmReset_end_mb, (void *)v5, 0xFFFFFFFF, 1);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
  r126_checkEmReset_end_mb(v5);
}

//======================================================================
// r126_DoorDontOpen100
// FO: 0x0058F400 | RVA: 0x00590000 | VA: 0x00990000 | address: VERIFIED
// 1.1.0 FO: 0x00590820 | RVA: 0x00591420 | VA: 0x00991420 | code: same
// address taken by: R126Init, r126_checkEmNum
//======================================================================
void r126_DoorDontOpen100()
{
  SndCall(6u, 0x26u, 0, 0, 0, 0);
  SceMesSet(0, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
}

//======================================================================
// r126_DoorDontOpen103
// FO: 0x0058F450 | RVA: 0x00590050 | VA: 0x00990050 | address: VERIFIED
// 1.1.0 FO: 0x00590870 | RVA: 0x00591470 | VA: 0x00991470 | code: same
// address taken by: R126Init, r126_checkEmNum
//======================================================================
void r126_DoorDontOpen103()
{
  SndCall(6u, 0x29u, 0, 0, 0, 0);
  SceMesSet(0, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
}

//======================================================================
// r126_checkDoor102KeyUse
// FO: 0x0058F4A0 | RVA: 0x005900A0 | VA: 0x009900A0 | address: VERIFIED
// 1.1.0 FO: 0x005908C0 | RVA: 0x005914C0 | VA: 0x009914C0 | code: same
// address taken by: R126Init
//======================================================================
void __cdecl r126_checkDoor102KeyUse()
{
  while ( !cItemMgr::check(&ItemMgr, 0x3Bu) )
    SceSleep(1u);
  SndCall(6u, 0x25u, 0, 0, 0, 0);
  SceMesSet(0x14u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  pG->Flags_KEY_LOCK_0_52EC[0] |= KYF_R101_IRON_DOOR;
  SceAtDataReset(0x19u);
}

//======================================================================
// r126_checkDoor102
// FO: 0x0058F540 | RVA: 0x00590140 | VA: 0x00990140 | address: VERIFIED
// 1.1.0 FO: 0x00590960 | RVA: 0x00591560 | VA: 0x00991560 | code: same
// address taken by: R126Init
//======================================================================
void r126_checkDoor102()
{
  SceUpCut(1, 0xE, 0x28, UP_CUT_ATTR_CUT_FIX);
  if ( cItemMgr::num_0(&ItemMgr, 0x3Bu) )
    SubScreenOpen(SS_OPEN_ITEM, SS_ATTR_EVENT);
  else
    CameraControl::Comeback(&CamCtrl, 0);
}

//======================================================================
// r126_DoorDontOpen3
// FO: 0x0058F590 | RVA: 0x00590190 | VA: 0x00990190 | address: VERIFIED
// 1.1.0 FO: 0x005909B0 | RVA: 0x005915B0 | VA: 0x009915B0 | code: same
// address taken by: R126Init
//======================================================================
void r126_DoorDontOpen3()
{
  SndCall(6u, 0x27u, 0, 0, 0, 0);
  SceMesSet(2u, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
}

//======================================================================
// r126_FindPlayer2
// FO: 0x0058F5E0 | RVA: 0x005901E0 | VA: 0x009901E0 | address: VERIFIED
// 1.1.0 FO: 0x00590A00 | RVA: 0x00591600 | VA: 0x00991600 | code: same
// name: LIKELY (was R126_battleMusicLoop_5901E0; copy of r101_FindPlayer2 in st1/r101.cpp)
// address taken by: r126_FindPlayer_mb
//======================================================================
void __cdecl r126_FindPlayer2()
{
  SndRoomStrStart(1u, 3u, 1);
  while ( SceCountEmAlive(0x10, 0x20) )
    SceSleep(1u);
  SndRoomStrStop(3);
}

//======================================================================
// r126_SpawnEm_x3
// FO: 0x0058F630 | RVA: 0x00590230 | VA: 0x00990230 | address: VERIFIED
// 1.1.0 FO: 0x00590A50 | RVA: 0x00591650 | VA: 0x00991650 | code: same
// name: LIKELY (was R126_spawnEnemies_590230; copy of r101_SpawnEm_x3 in st1/r101.cpp)
// address taken by: R126Init
//======================================================================
void __cdecl r126_SpawnEm_x3()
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
    g_R126_work->emSpawnCount_0 += 3;
  }
}

//======================================================================
// r126_callGanadoVoice_mb
// FO: 0x0058F730 | RVA: 0x00590330 | VA: 0x00990330 | address: VERIFIED
// 1.1.0 FO: 0x00590B50 | RVA: 0x00591750 | VA: 0x00991750 | code: same
// address taken by: R126Init
//======================================================================
void __cdecl r126_callGanadoVoice_mb()
{
  unsigned int v0; // esi
  unsigned int v1; // eax
  uint8_t v2; // al
  Vec pos; // [esp+4h] [ebp-1Ch] BYREF
  _DWORD v4[2]; // [esp+10h] [ebp-10h]
  __int16 v5; // [esp+18h] [ebp-8h]

  pos.x = -5356.0;
  v4[0] = 0x3020100;
  v4[1] = 0x7060504;
  pos.y = 1000.0;
  v5 = 0x908;
  v0 = 0xFFFFFFFF;
  pos.z = 3250.0;
  while ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) == 0 )
  {
    do
      v1 = *((unsigned __int8 *)v4 + Rnd() % 0xAu);
    while ( v0 == v1 );
    v0 = v1;
    SndCall(6u, v1, &pos, 0, 0, 0);
    v2 = Rnd();
    SceSleep(0x2D * v2 / 0xFF + 0x4B);
  }
}

//======================================================================
// Evt_R101S21_Func_R126
// FO: 0x0058F830 | RVA: 0x00590430 | VA: 0x00990430 | address: VERIFIED
// 1.1.0 FO: 0x00590C50 | RVA: 0x00591850 | VA: 0x00991850 | code: same
// address taken by: R126Init
//======================================================================
void __cdecl Evt_R101S21_Func_R126(Event *pEvent)
{
  Event *v1; // esi
  uint32_t pAddr; // [esp+4h] [ebp-4h] BYREF

  v1 = pEvent;
  if ( pEvent->FuncType_F0 == 1 && !pEvent->NowCut_A0 )
  {
    pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
    if ( FixedFrame::operator==((float *)&pEvent, 0) )
      Event::GetMod(v1, &pAddr, "et0800", 0, 0);
    pEvent = (Event *)LODWORD(v1->NowFrame_98);
    if ( *(float *)&pEvent >= 2.0 && !dword_E7D6D0 )
    {
      FadeSet_0(1, 7u, 0);
      dword_E7D6D0 = 1;
    }
  }
}
// E7D6D0: using guessed type int dword_E7D6D0;

//======================================================================
// Evt_R101S30_Func_R126
// FO: 0x0058F8E0 | RVA: 0x005904E0 | VA: 0x009904E0 | address: VERIFIED
// 1.1.0 FO: 0x00590D00 | RVA: 0x00591900 | VA: 0x00991900 | code: same
// address taken by: R126Init
//======================================================================
void __cdecl Evt_R101S30_Func_R126(Event *pEvent)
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
// r126_Event30
// FO: 0x0058FA40 | RVA: 0x00590640 | VA: 0x00990640 | address: VERIFIED
// 1.1.0 FO: 0x00590E60 | RVA: 0x00591A60 | VA: 0x00991A60 | code: same
// address taken by: r126_checkEmNum
//======================================================================
void __cdecl r126_Event30()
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
    cDataUnit::setCommand(g_R126_work->dataUnit_r101s21_C, CMND_DEL_DATA, 0, 0);
    if ( getRoomEtcRack(0xFu, (cEmRack **)&ppEm, 1) )
      ppEm->flag_3D0 &= ~0x80000000;
  }
  cDataUnit::setCommand(g_R126_work->dataUnit_r101s30_10, CMND_ARAM_LOAD, 0, 0);
  SceSleep(0x3Cu);
  if ( !cDataUnit::isLoadOk(g_R126_work->dataUnit_r101s30_10) )
  {
    while ( !g_R126_work->dataUnit_r101s30_10->m_err_8 )
    {
      SceSleep(1u);
      if ( cDataUnit::isLoadOk(g_R126_work->dataUnit_r101s30_10) )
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
  if ( v2 && v0 != 1 )
  {
    if ( g_R126_work->dataUnit_r101s30_10->m_size_24 <= v2->DataSize_8C )
    {
      EspDataRelease(0x10u, 0, 1);
      InitModule(v2);
      if ( !DelObj12_CART() )
        cLog::err_nullsubver(0, 0, aR101Event30);
      cDataUnit::setCommand(g_R126_work->dataUnit_r101s30_10, CMND_MRAM_LOAD, 0, 1u);
      v3 = EventMgr::NameChange(&EvtMgr, "evd/r101s30.evd");
      __GXLoadImagePack(((unsigned __int8)((v3[4] == 0x73) + 0xD) << 0x18) + 0x101300, 0);
      SceExec(0x14u, r126_Event30_TitleCall, 0, 2u, SCE_PRIO_2, 0);
      EventMgr::SetEvt(&EvtMgr, (EvdHead *)g_R126_work->dataUnit_r101s30_10->m_addr_10, 0);
      while ( EventMgr::IsAliveEvt(&EvtMgr, EvtMgr.NowExeEvtName_1C, 0, AliveEvtTypeNormal) )
        SceSleep(1u);
      pG->Flags_SYSTEM_0_54 &= ~SYS_SCREEN_STOP;
    }
    else
    {
      cLog::err_nullsubver(0, 0, "r101_Event30 exec error");
    }
  }
  pG->Flags_ROOM_0_174[0] |= 0x20000000u;
  GXCommandQueue_EnqueueCmd(0xD101300);
  GXCommandQueue_EnqueueCmd(0xE101300);
  cDataUnit::setCommand(g_R126_work->dataUnit_r101s30_10, CMND_DEL_DATA, 0, 0);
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
  OpeSetOpenTerm(OpeMdtNo_OC103A, 0, 0.0, 0.0, 0.0, 0.0);
}

//======================================================================
// r126_setChickenFlag
// FO: 0x00590140 | RVA: 0x00590D40 | VA: 0x00990D40 | address: VERIFIED
// 1.1.0 FO: 0x00591560 | RVA: 0x00592160 | VA: 0x00992160 | code: same
// address taken by: r126_checkEmNum
//======================================================================
void __cdecl r126_setChickenFlag()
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
// r126_Event00_mb
// FO: 0x005901B0 | RVA: 0x00590DB0 | VA: 0x00990DB0 | address: VERIFIED
// 1.1.0 FO: 0x005915D0 | RVA: 0x005921D0 | VA: 0x009921D0 | code: same
// address taken by: R126Init
//======================================================================
void r126_Event00_mb()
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
  Vec target; // [esp+1Ch] [ebp-34h] BYREF
  Vec newAng; // [esp+28h] [ebp-28h] BYREF
  Vec newPos; // [esp+34h] [ebp-1Ch] BYREF
  Vec campos; // [esp+40h] [ebp-10h] BYREF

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
    if ( cDataUnit::waitLoadOk(g_R126_work->dataUnit_r101s00_8) )
    {
      pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
      SceSleep(2u);
      v4 = SearchEmModule(0x26u);
      if ( !v4 )
        return;
      MemorySwap(v4->pData_84, g_R126_work->dataUnit_r101s00_8->m_addr_10, g_R126_work->dataUnit_r101s00_8->m_size_24);
      v5 = EventMgr::NameChange(&EvtMgr, "evd/r101s00.evd");
      __GXLoadImagePack(((unsigned __int8)((v5[4] == 0x73) + 0xD) << 0x18) + 0x101000, 0);
      EventMgr::SetEvt(&EvtMgr, (EvdHead *)v4->pData_84, 0);
      while ( EventMgr::IsAliveEvt(&EvtMgr, EvtMgr.NowExeEvtName_1C, 0, AliveEvtTypeNormal) )
        SceSleep(1u);
      MemorySwap(v4->pData_84, g_R126_work->dataUnit_r101s00_8->m_addr_10, g_R126_work->dataUnit_r101s00_8->m_size_24);
    }
    GXCommandQueue_EnqueueCmd(0xD101000);
    GXCommandQueue_EnqueueCmd(0xE101000);
    cDataUnit::setCommand(g_R126_work->dataUnit_r101s00_8, CMND_DEL_DATA, 0, 0);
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
// r126_checkEmNum
// FO: 0x00590730 | RVA: 0x00591330 | VA: 0x00991330 | address: VERIFIED
// 1.1.0 FO: 0x00591B50 | RVA: 0x00592750 | VA: 0x00992750 | code: same
// address taken by: R126Init
//======================================================================
void __stdcall r126_checkEmNum()
{
  uint32_t v0; // esi
  ROOM_SAVE_DATA *RoomSavePtr; // eax
  ROOM_SAVE_DATA *v2; // eax
  uint16_t curRoomId_4FAC; // ax
  ROOM_SAVE_DATA *v4; // eax
  int v5; // [esp+8h] [ebp-4h]

  SceSleep(0xAu);
  g_R126_work->emSpawnCount_0 += SceCountEmAlive(0x10, 0x20);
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
        v0 = SceCountEmAlive(0x10, 0x20);
        if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) != 0
          || (int)(g_R126_work->emSpawnCount_0 - v0) < 5 )
        {
          break;
        }
        RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
        RoomSavePtr->save_flg_4[0] |= 0x10000000u;
        SceExec(0x14u, r126_checkEmReset_mb, 0, 0, SCE_PRIO_2, 0);
      }
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000000) != 0
        || (int)(g_R126_work->emSpawnCount_0 - v0) < 0xA )
      {
        break;
      }
      v2 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
      v2->save_flg_4[0] |= 0x20000000u;
      SceExec(0x14u, r126_checkEmReset2_mb, 0, 0, SCE_PRIO_2, 0);
    }
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x1000000) != 0 )
      break;
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x800000) != 0 )
    {
      if ( (int)(g_R126_work->emSpawnCount_0 - v0) >= 0x12 || v5 > 0x34BC )
      {
        curRoomId_4FAC = pG->curRoomId_4FAC;
        goto LABEL_21;
      }
    }
    else if ( (int)(g_R126_work->emSpawnCount_0 - v0) >= 0xF || v5 > 0x2DB4 )
    {
      curRoomId_4FAC = pG->curRoomId_4FAC;
LABEL_21:
      v4 = cRoomData::getRoomSavePtr(&RoomData, curRoomId_4FAC);
      v4->save_flg_4[0] |= 0x1000000u;
      pG->Flags_SCENARIO_1_52D0[0] &= ~SCF_R101_IMPRISON;
      pG->Flags_KEY_LOCK_0_52EC[0] |= KYF_ST1_06;
      pG->Flags_KEY_LOCK_1_52F0[0] |= KYF_ST1_10;
      SceExec(0x14u, r126_Event30, 0, 0, SCE_PRIO_2, 0);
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
// r126_FindPlayer_mb
// FO: 0x00590B40 | RVA: 0x00591740 | VA: 0x00991740 | address: VERIFIED
// 1.1.0 FO: 0x00591F60 | RVA: 0x00592B60 | VA: 0x00992B60 | code: same
// address taken by: R126Init
//======================================================================
void __cdecl r126_FindPlayer_mb(void *a1)
{
  ROOM_SAVE_DATA *RoomSavePtr; // eax

  while ( SceCkFindPL(0) != 1 )
    SceSleep(1u);
  if ( a1 )
  {
    if ( a1 == (void *)1 )
      SceExec(0x14u, r126_FindPlayer2, 0, 0, SCE_PRIO_2, 0);
  }
  else if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x2000000u;
    pG->Flags_SCENARIO_1_52D0[0] |= SCF_R101_IMPRISON;
    pG->Flags_KEY_LOCK_0_52EC[0] &= ~KYF_ST1_06;
    pG->Flags_KEY_LOCK_1_52F0[0] &= ~KYF_ST1_10;
    SceAtSetEnable(7u, 0);
    GXCommandQueue_EnqueueCmd(0xD101000);
    GXCommandQueue_EnqueueCmd(0xE101000);
    cDataUnit::setCommand(g_R126_work->dataUnit_r101s00_8, CMND_DEL_DATA, 0, 0);
    SceAtDataSet_exec(0, SCE_LEVEL_ANY, 0, r126_DoorDontOpen100, 0, 1u);
    SceAtDataSet_exec(2u, SCE_LEVEL_ANY, 0, r126_DoorDontOpen103, 0, 1u);
    SndRoomStrStart(1u, 3u, 1);
    SceExec(0x14u, r126_checkEmNum, 0, 0, SCE_PRIO_2, 0);
    SceExec(0x14u, r126_setChickenFlag, 0, 0, SCE_PRIO_2, 0);
  }
}

//======================================================================
// R126Init
// FO: 0x00590BD0 | RVA: 0x005917D0 | VA: 0x009917D0 | address: VERIFIED
// 1.1.0 FO: 0x00591FF0 | RVA: 0x00592BF0 | VA: 0x00992BF0 | code: same
// address taken by: prologSt1
//======================================================================
void __cdecl R126Init()
{
  R126_WORK_mb *v0; // eax
  cObj00 *v1; // eax
  char *v2; // eax
  cDataUnit *v3; // eax
  char *v4; // eax
  char *v5; // eax
  cDataUnit *v6; // eax
  cModel *v7; // eax
  cEmWindow *ppEm; // [esp+10h] [ebp-20h] BYREF
  Vec ang; // [esp+14h] [ebp-1Ch] BYREF
  Vec pos; // [esp+20h] [ebp-10h] BYREF

  dword_E7D6D0 = 0;
  v0 = (R126_WORK_mb *)mem_calloc(0xCCu, 0, 0, 1, 0xDu);
  v0->emWrapPtr_A4[0] = v0->emWrap_2C;
  v0->emWrapPtr_A4[1] = &v0->emWrap_2C[1];
  v0->emWrapPtr_A4[2] = &v0->emWrap_2C[2];
  v0->emWrapPtr_A4[3] = &v0->emWrap_2C[3];
  v0->emWrapPtr_A4[4] = &v0->emWrap_2C[4];
  v0->emWrapPtr_B8[0] = &v0->emWrap_2C[5];
  v0->emWrapPtr_B8[1] = &v0->emWrap_2C[6];
  v0->emWrapPtr_B8[2] = &v0->emWrap_2C[7];
  v0->emWrapPtr_B8[3] = &v0->emWrap_2C[8];
  g_R126_work = v0;
  v0->emWrapPtr_B8[4] = &v0->emWrap_2C[9];
  v0->emSpawnCount_0 = 0;
  EventMgr::SetFunc(&EvtMgr, "evt_r101s21_func", Evt_R101S21_Func_R126);
  EventMgr::SetFunc(&EvtMgr, "evt_r101s30_func", Evt_R101S30_Func_R126);
  cEatMgr::registEffInfo(&EatMgr, EAT_ET_ROOM0, &stru_7AD2D0);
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
    if ( getRoomEtcLadder(5u, g_R126_work->objLadderPtr_20, 1) )
      cObjLadder::setOff(g_R126_work->objLadderPtr_20[0]);
    if ( getRoomEtcLadder(6u, &g_R126_work->objLadderPtr_20[1], 1) )
      cObjLadder::setOff(g_R126_work->objLadderPtr_20[1]);
    if ( getRoomEtcLadder(7u, &g_R126_work->objLadderPtr_20[2], 1) )
      cObjLadder::setOff(g_R126_work->objLadderPtr_20[2]);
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
  g_R126_work->obj00Ptr_14 = v1;
  if ( v1 )
    v1->setNoSuspend(v1, 1);
  EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, ESP_CORE_FLAG_NO_DELETE|ESP_CORE_FLAG_NO_SUSPEND, 0, 0, 0);
  pos.y = pos.y + 1500.0;
  SndCall(6u, 0x58u, &pos, 0, 0, 0);
  SceAtDataSet_exec(0x20u, SCE_LEVEL_ANY, 0, R126_executeTrigger_58EFF0, 0, 1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x1000000) == 0 )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x100000) == 0 )
      SceAtDataSet_exec(0xFu, SCE_LEVEL_ANY, 0, r126_SpawnEm_x3, 0, 1u);
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x2000000) != 0 )
    {
      SceExec(0x14u, r126_checkEmNum, 0, 0, SCE_PRIO_2, 0);
      SceAtDataSet_exec(0, SCE_LEVEL_ANY, 0, r126_DoorDontOpen100, 0, 1u);
      SceAtDataSet_exec(2u, SCE_LEVEL_ANY, 0, r126_DoorDontOpen103, 0, 1u);
    }
    else
    {
      SceExec(0x14u, r126_FindPlayer_mb, 0, 0, SCE_PRIO_2, 0);
      SceAtDataSet_exec(0x13u, SCE_LEVEL_ANY, 0, r126_callGanadoVoice_mb, 0, 1u);
      v2 = EventMgr::NameChange(&EvtMgr, "evd/r101s00.evd");
      v3 = cDataCtrl::setData(&DC, v2);
      g_R126_work->dataUnit_r101s00_8 = v3;
      cDataUnit::setCommand(v3, CMND_ARAM_LOAD, 0, 0);
      EmReadSearch(0x26u, 0, g_R126_work->dataUnit_r101s00_8->m_size_24);
      SceAtDataSet_exec(7u, SCE_LEVEL_ANY, 0, r126_Event00_mb, 0, 1u);
    }
    v4 = EventMgr::NameChange(&EvtMgr, "evd/r101s30.evd");
    g_R126_work->dataUnit_r101s30_10 = cDataCtrl::setData(&DC, v4);
    v5 = EventMgr::NameChange(&EvtMgr, "evd/r101s21.evd");
    v6 = cDataCtrl::setData(&DC, v5);
    g_R126_work->dataUnit_r101s21_C = v6;
    cDataUnit::setCommand(v6, CMND_ARAM_LOAD, 0, 0);
    EmReadSearch(0x15u, 0, g_R126_work->dataUnit_r101s30_10->m_size_24);
    if ( getRoomEtcWindow(0, &ppEm, 1) )
      cEmWindow::SetEnableDamage(ppEm, 0);
    if ( getRoomEtcWindow(0x13u, &ppEm, 1) )
      cEmWindow::SetEnableDamage(ppEm, 0);
    SceExec(0x14u, r126_Event20, 0, 0, SCE_PRIO_2, 0);
    SceExec(0x14u, r126_DoorCk, 0, 0, SCE_PRIO_2, 0);
  }
  if ( (pG->Flags_KEY_LOCK_0_52EC[0] & KYF_R105_TO_R101_DOOR) == 0 )
    SceAtDataSet_exec(1u, SCE_LEVEL_ANY, 0, r126_DoorDontOpen3, 0, 1u);
  if ( (pG->Flags_KEY_LOCK_0_52EC[0] & KYF_R101_IRON_DOOR) == 0 )
  {
    SceAtDataSet_exec(0x19u, SCE_LEVEL_ANY, 0, r126_checkDoor102, 0, 1u);
    SceExec(0x14u, r126_checkDoor102KeyUse, 0, 0, SCE_PRIO_2, 0);
  }
  SceAtSetEnable(0xA3u, 1);
  v7 = SceAtItemModelPtr(0xA3u);
  if ( v7 )
    v7->LightInfo_164.EnableMask_50 = v7->LightInfo_164.EnableMask_50 & 0xD7 | 8;
  if ( pG->gameDifficulty_847C <= DIFFICULTY_EASY )
    SceAtSetEnable(0x8Au, 0);
}
// E7D6D0: using guessed type int dword_E7D6D0;

//======================================================================
// dynInit_flt_E7D6D4_plusPi_7026C0
// FO: 0x00701AC0 | RVA: 0x007026C0 | VA: 0x00B026C0 | address: VERIFIED
// 1.1.0 FO: 0x00702E10 | RVA: 0x00703A10 | VA: 0x00B03A10 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_E7D6D4_plusPi_7026C0()
{
  flt_E7D6D4 = flt_82E1E0 + 3.141592741012573;
}
// 82E1E0: using guessed type float flt_82E1E0;
// E7D6D4: using guessed type float flt_E7D6D4;

