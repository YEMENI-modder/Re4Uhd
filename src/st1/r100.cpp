// st1/r100.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 32 | FO 0x004D8540 .. 0x004DBDC0

#include "bio4.h"

// ---- Globals used only by this file ----
AtEffInfo stru_72F900 = { 1u, 1u, 44u, 1u, 47u, 1u, 46u, 1u, 45u, 1u, 32u, 1u, 32u, 1u, 43u, 1u, 47u }; // EXE VA 0x00B2E3D8 (1.1.0: 0x00B2F900) VERIFIED
AtEffInfo stru_72F948 = { 0u, 214u, 0u, 1u, 15u, 0u, 11u, 0u, 12u, 1u, 14u, 1u, 14u, 0u, 54u, 0u, 39u }; // EXE VA 0x00B2E420 (1.1.0: 0x00B2F948) VERIFIED
AtEffInfo stru_72F990 = // EXE VA 0x00B2E468 (1.1.0: 0x00B2F990) WEAK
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
char byte_72FB3C[12] = { '\x03', '\x01', '\x02', ' ', '0', 'A', 'B', 'C', 'D', '@', '\0', '\0' }; // weak | EXE VA 0x00B2E614 (1.1.0: 0x00B2FB3C) VERIFIED
char *off_827E20 = "evd/r100s03.evd"; // idb | EXE VA 0x00C245B8 (1.1.0: 0x00C27E20) VERIFIED
char *off_827E2C = "evd/r100s20.evd"; // idb | EXE VA 0x00C245C4 (1.1.0: 0x00C27E2C) VERIFIED
char *off_827E30 = "evd/r100s30.evd"; // idb | EXE VA 0x00C245C8 (1.1.0: 0x00C27E30) VERIFIED
char *off_827E34 = "evd/r100s41.evd"; // idb | EXE VA 0x00C245CC (1.1.0: 0x00C27E34) VERIFIED
char *off_827E3C = "evd/r100s43.evd"; // idb | EXE VA 0x00C245D4 (1.1.0: 0x00C27E3C) VERIFIED
char *off_827E40 = "evd/r100s44.evd"; // idb | EXE VA 0x00C245D8 (1.1.0: 0x00C27E40) VERIFIED
char *off_827E44 = "evd/r100s40.evd"; // idb | EXE VA 0x00C245DC (1.1.0: 0x00C27E44) VERIFIED
Vec stru_827E50 = { -78589.0, 860.0, -36700.0 }; // idb | EXE VA 0x00C245E8 (1.1.0: 0x00C27E50) VERIFIED
R100_WORK_mb *g_R100_work; // EXE VA 0x00C79940 (1.1.0: 0x00C7D1C0) VERIFIED
void *g_R100_TempDataBuff; // idb | EXE VA 0x00C79944 (1.1.0: 0x00C7D1C4) LIKELY
TEXBLEND_TBL stru_87D1D0; // idb | EXE VA 0x00C79950 (1.1.0: 0x00C7D1D0) VERIFIED
char byte_87D1D4; // weak | EXE VA 0x00C79954 (1.1.0: 0x00C7D1D4) VERIFIED
char byte_87D1D5; // weak | EXE VA 0x00C79955 (1.1.0: 0x00C7D1D5) VERIFIED

//======================================================================
// r100_readEvent
// FO: 0x004D8540 | RVA: 0x004D9140 | VA: 0x008D9140 | address: VERIFIED
// 1.1.0 FO: 0x004D97B0 | RVA: 0x004DA3B0 | VA: 0x008DA3B0 | code: same
// GameCube name: readEvent
// called by: r100_EventBrige, r100_MesCar00, r100_MesCar01, r100_Sce_look, r100_Sce_zombi_dead, r100_StartEvent
// call: int __usercall r100_readEvent@<eax>(int a1@<esi>, int a2, uint32_t **a3)
//======================================================================
int r100_readEvent(int a1, int a2, uint32_t **a3)
{
  R100_WORK_mb *r100Work;
  cDataUnit **p_cDataUnit;
  char *nameChangeRet;
  cDataUnit *dataUnit;
  MODULE_DAT *moduleDat;
  cDataUnit *cDataUnit2;
  MODULE_DAT *moduleDat2;
  cDataUnit *cDataUnit3;
  cDataUnit *cDataUnit4;
  uint32_t *v13;
  char *nameChangeRet2;

  r100Work = g_R100_work;
  p_cDataUnit = &g_R100_work->cDataUnit_40[a1];
  if ( !*p_cDataUnit )
  {
    p_cDataUnit = &g_R100_work->cDataUnit_40[a1];
    nameChangeRet = EventMgr::NameChange(&EvtMgr, (&off_827E20)[a1]);
    *p_cDataUnit = cDataCtrl::setData(&DC, nameChangeRet);
    r100Work = g_R100_work;
  }
  dataUnit = *p_cDataUnit;
  if ( !*p_cDataUnit )
    return 0;
  if ( a2 )
  {
    if ( a1 && a1 != 4 && a1 != 9 )
    {
      cDataUnit::setCommand(dataUnit, CMND_MRAM_LOAD, 0, 1u);
      if ( !cDataUnit::waitUseOk(g_R100_work->cDataUnit_40[a1]) )
      {
        cDataUnit::setCommand(g_R100_work->cDataUnit_40[a1], CMND_CLEAR_DATA, 0, 0);
        cLog::err_nullsubver(0, 0, "readEvent() : out of memory.", a1, (&off_827E20)[a1]);
        cLog::err_nullsubver(
          0,
          0,
          "readEvent() : size(0x%x)[%d:%s]",
          g_R100_work->cDataUnit_40[a1]->m_size_24,
          a1,
          (&off_827E20)[a1]);
        return 0;
      }
      if ( a3 )
        *a3 = (uint32_t *)g_R100_work->cDataUnit_40[a1]->m_addr_10;
      goto LABEL_23;
    }
    EspEmDataSwapPush(0x12u);
    moduleDat = SearchEmModule(0x12u);
    cDataUnit2 = g_R100_work->cDataUnit_40[a1];
    moduleDat2 = moduleDat;
    if ( cDataUnit2->m_size_24 <= moduleDat->DataSize_8C )
    {
      if ( !cDataUnit::waitLoadOk(cDataUnit2) )
      {
        cDataUnit3 = g_R100_work->cDataUnit_40[a1];
LABEL_16:
        cDataUnit::setCommand(cDataUnit3, CMND_CLEAR_DATA, 0, 0);
        cLog::err_nullsubver(0, 0, "r100::readEvent() : out of memory");
        return 0;
      }
      MemorySwap(moduleDat2->pData_84, g_R100_work->cDataUnit_40[a1]->m_addr_10, g_R100_work->cDataUnit_40[a1]->m_size_24);
      if ( a3 )
        *a3 = moduleDat2->pData_84;
      goto LABEL_23;
    }
    g_R100_TempDataBuff = __EventGetTempDataBuff(cDataUnit2->m_size_24);
    cDataUnit4 = g_R100_work->cDataUnit_40[a1];
    if ( g_R100_TempDataBuff )
    {
      if ( !cDataUnit::waitLoadOk(cDataUnit4) )
      {
        cDataUnit3 = g_R100_work->cDataUnit_40[a1];
        goto LABEL_16;
      }
      v13 = (uint32_t *)g_R100_TempDataBuff;
      memcpy(g_R100_TempDataBuff, g_R100_work->cDataUnit_40[a1]->m_addr_10, g_R100_work->cDataUnit_40[a1]->m_size_24);
      *a3 = v13;
LABEL_23:
      nameChangeRet2 = EventMgr::NameChange(&EvtMgr, (&off_827E20)[a1]);
      __GXLoadImagePack(
        0x10
      * (((uint8_t)((nameChangeRet2[4] == 0x73) + 0xD) << 0x14) + ((nameChangeRet2[0xA] - 0x30) | (0x10 * ((nameChangeRet2[9] - 0x30) | 0x1000)))),
        0);
      return 1;
    }
    cLog::err_nullsubver(0, 0, "readEvent() : event size too large!![%d]>[%d]", cDataUnit4->m_size_24, moduleDat2->DataSize_8C);
    return 0;
  }
  else
  {
    if ( a1 == 9 )
      cDataUnit::setCommand(r100Work->cDataUnit_40[9], CMND_ARAM_LOAD, 0, 1u);
    else
      cDataUnit::setCommand(dataUnit, CMND_ARAM_LOAD, 0, 0);
    return 1;
  }
}

//======================================================================
// r100_freeEvent
// FO: 0x004D8870 | RVA: 0x004D9470 | VA: 0x008D9470 | address: VERIFIED
// 1.1.0 FO: 0x004D9AE0 | RVA: 0x004DA6E0 | VA: 0x008DA6E0 | code: same
// GameCube name: freeEvent
// called by: r100_StartEvent
// call: void __usercall r100_freeEvent(int a1@<esi>, int a2)
//======================================================================
void r100_freeEvent(int a1, int a2)
{
  MODULE_DAT *moduleDat;

  if ( g_R100_work->cDataUnit_40[a1] )
  {
    GXCommandQueue_EnqueueCmd(0x10 * ((uint8_t)byte_72FB3C[a1] | 0xD10000));
    GXCommandQueue_EnqueueCmd(0x10 * ((uint8_t)byte_72FB3C[a1] | 0xE10000));
    if ( a2 && (!a1 || a1 == 4 || a1 == 9) )
    {
      if ( g_R100_TempDataBuff )
      {
        SceSleep(1u);
        __EventReleaseTempDataBuff(g_R100_TempDataBuff);
        g_R100_TempDataBuff = 0;
      }
      else
      {
        moduleDat = SearchEmModule(0x12u);
        if ( moduleDat )
          MemorySwap(moduleDat->pData_84, g_R100_work->cDataUnit_40[a1]->m_addr_10, g_R100_work->cDataUnit_40[a1]->m_size_24);
      }
      EspEmDataSwapPop(0x12u);
    }
    cDataUnit::setCommand(g_R100_work->cDataUnit_40[a1], CMND_CLEAR_DATA, 0, 0);
  }
}

//======================================================================
// r100_em_set
// FO: 0x004D8980 | RVA: 0x004D9580 | VA: 0x008D9580 | address: VERIFIED
// 1.1.0 FO: 0x004D9BF0 | RVA: 0x004DA7F0 | VA: 0x008DA7F0 | code: same
// called by: R100Init, r100_Sce_zombi_dead
//======================================================================
void r100_em_set()
{
  if ( pG->gameDifficulty_847C > DIFFICULTY_EASY )
    g_R100_work->em_esl3_8 = EmSetFromList2(3u, 1u);
  g_R100_work->em_esl4_C = EmSetFromList2(4u, 1u);
  g_R100_work->em_esl5_10 = EmSetFromList2(5u, 1u);
  g_R100_work->em_esl12_14 = EmSetFromList2(0x12u, 1u);
  g_R100_work->em_esl13_18 = EmSetFromList2(0x13u, 1u);
  g_R100_work->em_esl26_1C = EmSetFromList2(0x26u, 1u);
  g_R100_work->em_esl27_20 = EmSetFromList2(0x27u, 1u);
}

//======================================================================
// r100_GakeEvent
// FO: 0x004D8A40 | RVA: 0x004D9640 | VA: 0x008D9640 | address: VERIFIED
// 1.1.0 FO: 0x004D9CB0 | RVA: 0x004DA8B0 | VA: 0x008DA8B0 | code: same
// called by: r100_MesBrige
// address taken by: R100Init, r100_Sce_zombi_dead
// call: void __usercall r100_GakeEvent(int a1@<esi>)
//======================================================================
void r100_GakeEvent(int a1)
{
  ROOM_SAVE_DATA *RoomSavePtr;
  cDataUnit **p_cDataUnit;
  char *nameChangeRet;
  cDataUnit *dataUnit;
  MODULE_DAT *moduleDat;
  cDataUnit *cDataUnit2;
  MODULE_DAT *moduleDat2;
  EvdHead *pData2;
  char *nameChangeRet2;
  MODULE_DAT *moduleDat3;
  Vec newPos;

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x20000) == 0 )
  {
    pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x20000u;
    newPos = pPL->pos_94;
    SceEventStart(0);
    if ( SndStrStatusCk_1(1, 0xA, 0x10u) )
    {
      SndStrReq(1, 0xA, 8u, 0, 0, 0.0);
      while ( SndStrStatusCk_1(1, 0xA, 0x10u) )
        SceSleep(1u);
    }
    SndRoomStrStop(3);
    ((void (__thiscall *)(cObj *, int, int))g_R100_work->objPtr_28->setNoSuspend)(g_R100_work->objPtr_28, 1, a1);
    g_R100_work->carObjPtr_2C->setNoSuspend(g_R100_work->carObjPtr_2C, 1);
    if ( !g_R100_work->cDataUnit_40[4] )
    {
      p_cDataUnit = &g_R100_work->cDataUnit_40[4];
      nameChangeRet = EventMgr::NameChange(&EvtMgr, off_827E30);
      dataUnit = cDataCtrl::setData(&DC, nameChangeRet);
      *p_cDataUnit = dataUnit;
      if ( !dataUnit )
        goto LABEL_26;
    }
    EspEmDataSwapPush(0x12u);
    moduleDat = SearchEmModule(0x12u);
    cDataUnit2 = g_R100_work->cDataUnit_40[4];
    moduleDat2 = moduleDat;
    if ( cDataUnit2->m_size_24 > moduleDat->DataSize_8C )
    {
      g_R100_TempDataBuff = __EventGetTempDataBuff(cDataUnit2->m_size_24);
      if ( !g_R100_TempDataBuff )
      {
        cLog::err_nullsubver(
          0,
          0,
          "readEvent() : event size too large!![%d]>[%d]",
          g_R100_work->cDataUnit_40[4]->m_size_24,
          moduleDat2->DataSize_8C);
        goto LABEL_26;
      }
      if ( !cDataUnit::waitLoadOk(g_R100_work->cDataUnit_40[4]) )
      {
LABEL_12:
        cDataUnit::setCommand(g_R100_work->cDataUnit_40[4], CMND_CLEAR_DATA, 0, 0);
        cLog::err_nullsubver(0, 0, "r100::readEvent() : out of memory");
LABEL_26:
        SceEventEnd(0);
        cModel::setPos(pPL, &newPos);
        return;
      }
      pData2 = (EvdHead *)g_R100_TempDataBuff;
      memcpy(g_R100_TempDataBuff, g_R100_work->cDataUnit_40[4]->m_addr_10, g_R100_work->cDataUnit_40[4]->m_size_24);
    }
    else
    {
      if ( !cDataUnit::waitLoadOk(cDataUnit2) )
        goto LABEL_12;
      MemorySwap(moduleDat2->pData_84, g_R100_work->cDataUnit_40[4]->m_addr_10, g_R100_work->cDataUnit_40[4]->m_size_24);
      pData2 = (EvdHead *)moduleDat2->pData_84;
    }
    nameChangeRet2 = EventMgr::NameChange(&EvtMgr, off_827E30);
    __GXLoadImagePack(
      0x10
    * (((uint8_t)((nameChangeRet2[4] == 0x73) + 0xD) << 0x14) + ((nameChangeRet2[0xA] - 0x30) | (0x10 * ((nameChangeRet2[9] - 0x30) | 0x1000)))),
      0);
    EventMgr::SetEvt(&EvtMgr, pData2, 0);
    while ( EventMgr::IsAliveEvt(&EvtMgr, EvtMgr.NowExeEvtName_1C, 0, AliveEvtTypeNormal) )
      SceSleep(1u);
    if ( g_R100_work->cDataUnit_40[4] )
    {
      GXCommandQueue_EnqueueCmd(0xD100300);
      GXCommandQueue_EnqueueCmd(0xE100300);
      if ( g_R100_TempDataBuff )
      {
        SceSleep(1u);
        __EventReleaseTempDataBuff(g_R100_TempDataBuff);
        g_R100_TempDataBuff = 0;
      }
      else
      {
        moduleDat3 = SearchEmModule(0x12u);
        if ( moduleDat3 )
          MemorySwap(moduleDat3->pData_84, g_R100_work->cDataUnit_40[4]->m_addr_10, g_R100_work->cDataUnit_40[4]->m_size_24);
      }
      EspEmDataSwapPop(0x12u);
      cDataUnit::setCommand(g_R100_work->cDataUnit_40[4], CMND_CLEAR_DATA, 0, 0);
    }
    goto LABEL_26;
  }
  g_R100_work->objPtr_28->setNoSuspend(g_R100_work->objPtr_28, 1);
  g_R100_work->carObjPtr_2C->setNoSuspend(g_R100_work->carObjPtr_2C, 1);
  SceEventStart(0);
  CameraControl::CutCall(&CamCtrl, 9);
  SceMesSet(
    0x28u,
    0x20u,
    1,
    0x64,
    0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    SceSleep(1u);
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
}
// 4DA8B0: could not find valid save-restore pair for esi

//======================================================================
// r100_StartEvent
// FO: 0x004D8F80 | RVA: 0x004D9B80 | VA: 0x008D9B80 | address: VERIFIED
// 1.1.0 FO: 0x004DA1F0 | RVA: 0x004DADF0 | VA: 0x008DADF0 | code: same
// address taken by: R100Init
//======================================================================
void r100_StartEvent()
{
  cObjScr *ObjPtr;
  bool flag;
  cObjScr *scrObj;
  GLOBAL_WK *game;
  GXColor s_col;
  Vec newPos;

  SceEventStart(0);
  pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
  SceSleep(1u);
  ObjPtr = SmdGetObjPtr(0x44);
  ObjPtr->be_flag_4 &= ~2u;
  pG->Flags_STATUS_1_5020[0] |= STA_CAMERA_SET_ROOM;
  pG->Flags_DISP_0_58 |= DPF_CLOTH;
  flag = (pG->Flags_SYSTEM_0_54 & SYS_START_EVT_SKIP) != 0;
  if ( (pG->Flags_SYSTEM_0_54 & SYS_START_EVT_SKIP) != 0 || (pG->Flags_SCENARIO_1_52D0[0] & SCF_R120_EVENT_CANCEL) != 0 )
  {
    pG->Flags_SYSTEM_0_54 &= ~SYS_SCREEN_STOP;
    if ( g_R100_work->cDataUnit_40[9] )
    {
      GXCommandQueue_EnqueueCmd(0xD100400);
      GXCommandQueue_EnqueueCmd(0xE100400);
      cDataUnit::setCommand(g_R100_work->cDataUnit_40[9], CMND_CLEAR_DATA, 0, 0);
    }
  }
  else if ( r100_readEvent(9, 1, (uint32_t **)&s_col) )
  {
    EventMgr::SetEvt(&EvtMgr, *(EvdHead **)&s_col, 0);
    SceSleep(1u);
    s_col = (GXColor)0xFF000000;
    FadeSet(FADE_NO_ROOM, 0xFF000000, 0, 0x1Eu, 0, 0x80000000);
    while ( EventMgr::IsAliveEvt(&EvtMgr, EvtMgr.NowExeEvtName_1C, 0, AliveEvtTypeNormal) )
      SceSleep(1u);
    if ( !flag && (pG->Flags_SCENARIO_1_52D0[0] & SCF_R120_EVENT_CANCEL) == 0 )
      pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
    r100_freeEvent(9, 1);
  }
  scrObj = SmdGetObjPtr(0x44);
  scrObj->be_flag_4 |= 2u;
  newPos.x = -99685.0;
  pG->Flags_STATUS_1_5020[0] &= ~STA_CAMERA_SET_ROOM;
  newPos.y = -484.0;
  newPos.z = -1343.0;
  cModel::setPos(pPL, &newPos);
  newPos.x = 0.0;
  newPos.y = 2.2460001;
  newPos.z = 0.0;
  cModel::setAng(pPL, &newPos);
  if ( !flag && (pG->Flags_SCENARIO_1_52D0[0] & SCF_R120_EVENT_CANCEL) == 0 )
    pG->Flags_STATUS_3_5028[0] |= STA_SCREEN_STOP_RESERVE;
  SceEventEnd(0);
  game = pG;
  if ( !flag && (pG->Flags_SCENARIO_1_52D0[0] & SCF_R120_EVENT_CANCEL) == 0 )
  {
    pG->Flags_STATUS_3_5028[0] &= ~STA_SCREEN_STOP_RESERVE;
    game = pG;
  }
  game->Flags_DISP_0_58 &= ~DPF_CLOTH;
  if ( !flag && (pG->Flags_SCENARIO_1_52D0[0] & SCF_R120_EVENT_CANCEL) == 0 )
    OpeSetOpenTerm(OpeMdtNo_OC101, 0, 0.0, 0.0, 0.0, 0.0);
  OpeSetMdtNo(OpeMdtNo_OC101);
  SeAtSetOnOff(2u, 1u);
  SndBgmTblSet(0x100u, 1u);
  SndRoomBgmStart(0, 0);
  SndRoomBgmStart(1u, 0);
}

//======================================================================
// r100_DoorCk
// FO: 0x004D92D0 | RVA: 0x004D9ED0 | VA: 0x008D9ED0 | address: VERIFIED
// 1.1.0 FO: 0x004DA540 | RVA: 0x004DB140 | VA: 0x008DB140 | code: same
// address taken by: R100Init
// call: __thiscall
//======================================================================
void r100_DoorCk(cEmDoor *this)
{
  int v1;
  cEm *em_esl3;
  cEm *em_esl4;
  cEm *em_esl5;
  int v5;
  cEm *ppEm;

  ppEm = this;
  if ( getRoomEtcDoor(2u, (cEmDoor **)&ppEm, 1) )
  {
    while ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) == 0 )
    {
      cEmDoor::setOpenLock((cEmDoor *)ppEm, 0);
      SceSleep(1u);
    }
    v1 = 0;
    pG->Flags_ROOM_0_174[0] &= ~0x80000000;
    while ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) == 0 )
    {
      if ( (pG->Flags_ROOM_0_174[0] & 0x80000000) != 0 || v1 == 1 )
      {
        if ( (pG->Flags_ROOM_0_174[2] & 0x80000000) != 0 )
          SndCall(6u, 0x28u, &ppEm->pos_94, 0, 0, 0);
        break;
      }
      if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200000) != 0 )
      {
        em_esl3 = g_R100_work->em_esl3_8;
        em_esl4 = g_R100_work->em_esl4_C;
        em_esl5 = g_R100_work->em_esl5_10;
        if ( pG->gameDifficulty_847C > DIFFICULTY_EASY
          && em_esl3 != errEm
          && ((int (__thiscall *)(cEm *))em_esl3->__vftable[1].endEvent)(em_esl3) )
        {
          v1 = 1;
        }
        if ( em_esl4 != errEm && ((int (__thiscall *)(cEm *))em_esl4->__vftable[1].endEvent)(em_esl4) )
          v1 = 1;
        if ( em_esl5 != errEm )
        {
          if ( ((int (__thiscall *)(cEm *))em_esl5->__vftable[1].endEvent)(em_esl5) )
            v1 = 1;
        }
      }
      cEmDoor::setOpenLock((cEmDoor *)ppEm, 0);
      SceSleep(1u);
    }
    v5 = 0;
    while ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) == 0 )
    {
      cEmDoor::setCloseLock((cEmDoor *)ppEm);
      SceSleep(1u);
      if ( ++v5 == 0x14 )
        SceAtSetEnable(0xBu, 1);
    }
    SceAtSetEnable(0xBu, 0);
    cEmDoor::setNormal((cEmDoor *)ppEm);
  }
}

//======================================================================
// r100_WindowBreakCk
// FO: 0x004D9530 | RVA: 0x004DA130 | VA: 0x008DA130 | address: VERIFIED
// 1.1.0 FO: 0x004DA7A0 | RVA: 0x004DB3A0 | VA: 0x008DB3A0 | code: same
// address taken by: R100Init
//======================================================================
void r100_WindowBreakCk()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  R100_WORK_mb *r100Work;
  cEm *em_esl3;
  cEmWindow *emWindow;
  cEmWindow *ppEm;

  if ( getRoomEtcWindow(0, &ppEm, 1) && getRoomEtcWindow(1u, &emWindow, 1) )
  {
    while ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200000) == 0 )
    {
      cEmWindow::SetEnableFence(ppEm, 0, TargetAll);
      cEmWindow::SetEnableFence(emWindow, 0, TargetAll);
      SceSleep(1u);
    }
    cEmWindow::SetEnableFence(ppEm, 1, TargetAll);
    cEmWindow::SetEnableFence(emWindow, 1, TargetAll);
    while ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) == 0 )
    {
      if ( (pG->Flags_ROOM_0_174[2] & 0x80000000) == 0 )
      {
        RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
        RoomSavePtr->save_flg_4[0] |= 0x8000000u;
        r100Work = g_R100_work;
        if ( pG->gameDifficulty_847C > DIFFICULTY_EASY )
        {
          em_esl3 = g_R100_work->em_esl3_8;
          if ( em_esl3 != errEm )
            em_esl3->flag_3D0 |= 0x80u;
        }
        if ( r100Work->em_esl4_C != errEm )
          r100Work->em_esl4_C->flag_3D0 |= 0x80u;
        if ( r100Work->em_esl5_10 != errEm )
          r100Work->em_esl5_10->flag_3D0 |= 0x80u;
        return;
      }
      SceSleep(1u);
    }
  }
}

//======================================================================
// r100_HouseEvent_exit
// FO: 0x004D96E0 | RVA: 0x004DA2E0 | VA: 0x008DA2E0 | address: VERIFIED
// 1.1.0 FO: 0x004DA950 | RVA: 0x004DB550 | VA: 0x008DB550 | code: same
// address taken by: r100_HouseEvent
//======================================================================
void r100_HouseEvent_exit()
{
  pPL->setNoSuspend(pPL, 0);
  cEmMgr::destroy(&EmMgr, g_R100_work->em_esl25_24);
  pG->Flags_STATUS_1_5020[0] &= ~STA_CAMERA_SET_ROOM;
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
}

//======================================================================
// r100_HouseEvent
// FO: 0x004D9740 | RVA: 0x004DA340 | VA: 0x008DA340 | address: VERIFIED
// 1.1.0 FO: 0x004DA9B0 | RVA: 0x004DB5B0 | VA: 0x008DB5B0 | code: same
// address taken by: R100Init
//======================================================================
void r100_HouseEvent()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  cEm *em;
  R100_WORK_mb *r100Work;
  Vec newPos;

  SceAtSetEnable(0x15u, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x10000u;
    SceEventStart(0);
    pG->Flags_STATUS_1_5020[0] |= STA_CAMERA_SET_ROOM;
    em = EmSetFromList2(0x25u, 1u);
    g_R100_work->em_esl25_24 = em;
    em->setNoSuspend(em, 1);
    r100Work = g_R100_work;
    g_R100_work->em_esl25_24->be_flag_4 |= 0x1000u;
    r100Work->carObjPtr_2C->setNoSuspend(r100Work->carObjPtr_2C, 1);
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
    SceSetEventCancel(1, r100_HouseEvent_exit, 0, 0xFFFFFFFF, 1);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    {
      pG->Flags_STATUS_1_5020[0] |= STA_CAMERA_IN_ROOM;
      SceSleep(1u);
    }
    SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
    pPL->setNoSuspend(pPL, 0);
    cEmMgr::destroy(&EmMgr, g_R100_work->em_esl25_24);
    pG->Flags_STATUS_1_5020[0] &= ~STA_CAMERA_SET_ROOM;
    CameraControl::Comeback(&CamCtrl, 0);
    SceEventEnd(0);
  }
}

//======================================================================
// r100_StreanChk
// FO: 0x004D9A00 | RVA: 0x004DA600 | VA: 0x008DA600 | address: VERIFIED
// 1.1.0 FO: 0x004DAC70 | RVA: 0x004DB870 | VA: 0x008DB870 | code: same
// address taken by: R100Init
//======================================================================
void r100_StreanChk()
{
  cEm *em_esl3;
  cEm *em_esl4;
  BOOL v2;
  int v3;
  cEm *em_esl27;
  cEm *em_esl26;
  cEm *em_esl13;
  cEm *em_esl12;
  int v8;
  int v9;
  int v10;
  float v11;
  cEm *em_esl5;

  v8 = 0;
  v10 = 1;
  v9 = 0;
  v11 = (float)(Rnd() % 0x2D + 0x3C);
  while ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) == 0 )
  {
    if ( (pG->Flags_ROOM_0_174[2] & 0x80000000) != 0 )
    {
      v11 = v11 - pG->deltaTime_70;
      if ( v11 <= 0.0 )
      {
        v3 = 5 * (Rnd() % 0x1E) + 0xB4;
        v11 = (float)v3;
        if ( v3 > 1 )
          v11 = 1.0 - pG->deltaTime_70 + v11;
        SndCall(6u, 0, &stru_827E50, 0, 0, 0);
      }
    }
    SceSleep(1u);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200000) == 0 )
  {
    v10 = 0;
    v9 = 1;
    while ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200000) == 0 )
      SceSleep(1u);
  }
  while ( 1 )
  {
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200000) == 0 )
      goto LABEL_48;
    em_esl3 = g_R100_work->em_esl3_8;
    em_esl4 = g_R100_work->em_esl4_C;
    em_esl5 = g_R100_work->em_esl5_10;
    em_esl12 = g_R100_work->em_esl12_14;
    em_esl13 = g_R100_work->em_esl13_18;
    v2 = 0;
    em_esl26 = g_R100_work->em_esl26_1C;
    em_esl27 = g_R100_work->em_esl27_20;
    if ( pG->gameDifficulty_847C > DIFFICULTY_EASY
      && em_esl3 != errEm
      && ((int (__thiscall *)(cEm *))em_esl3->__vftable[1].endEvent)(em_esl3) )
    {
      v2 = em_esl3->l_pl_378 < 900000000.0;
    }
    if ( em_esl4 != errEm
      && ((int (__thiscall *)(cEm *))em_esl4->__vftable[1].endEvent)(em_esl4)
      && em_esl4->l_pl_378 < 900000000.0 )
    {
      v2 = 1;
    }
    if ( em_esl5 != errEm
      && ((int (__thiscall *)(cEm *))em_esl5->__vftable[1].endEvent)(em_esl5)
      && em_esl5->l_pl_378 < 900000000.0 )
    {
      v2 = 1;
    }
    if ( em_esl12 != errEm
      && ((int (__thiscall *)(cEm *))em_esl12->__vftable[1].endEvent)(em_esl12)
      && em_esl12->l_pl_378 < 900000000.0 )
    {
      v2 = 1;
    }
    if ( em_esl13 != errEm
      && ((int (__thiscall *)(cEm *))em_esl13->__vftable[1].endEvent)(em_esl13)
      && em_esl13->l_pl_378 < 900000000.0 )
    {
      v2 = 1;
    }
    if ( em_esl26 != errEm
      && ((int (__thiscall *)(cEm *))em_esl26->__vftable[1].endEvent)(em_esl26)
      && em_esl26->l_pl_378 < 900000000.0 )
    {
      v2 = 1;
    }
    if ( em_esl27 != errEm
      && ((int (__thiscall *)(cEm *))em_esl27->__vftable[1].endEvent)(em_esl27)
      && em_esl27->l_pl_378 < 900000000.0 )
    {
      v2 = 1;
    }
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x8000000) != 0 )
      break;
    if ( v10 )
      goto LABEL_49;
    if ( v2 )
    {
      v10 = 1;
LABEL_47:
      SndRoomStrStart(1u, 0, 1);
      v8 = 1;
      goto LABEL_48;
    }
    if ( v9 == 1 )
      goto LABEL_47;
LABEL_53:
    if ( v8 == 1 )
    {
      v8 = 0;
      SndRoomStrStop(3);
      SceSleep(0x96u);
      SceSleep(1u);
    }
    else
    {
LABEL_48:
      SceSleep(1u);
    }
  }
  v10 = 1;
LABEL_49:
  if ( v2 )
    goto LABEL_47;
  v9 = 0;
  goto LABEL_53;
}
// 4DBB99: conditional instruction was optimized away because %var_8.4==1
// 4DBBA6: conditional instruction was optimized away because esi.4==1

//======================================================================
// r100_Sce_look
// FO: 0x004D9E50 | RVA: 0x004DAA50 | VA: 0x008DAA50 | address: VERIFIED
// 1.1.0 FO: 0x004DB0C0 | RVA: 0x004DBCC0 | VA: 0x008DBCC0 | code: same
// address taken by: R100Init
//======================================================================
void r100_Sce_look()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  MODULE_DAT *moduleDat;
  cEm10 *em12;
  cPlayer *player;
  float *l_mat;
  EvdHead *addr;
  Vec newAng;
  Vec newPos;

  SceEventStart(0);
  SceAtSetEnable(0xAu, 0);
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x10000000u;
  pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
  SceSleep(2u);
  if ( r100_readEvent(0, 1, (uint32_t **)&addr) )
  {
    EventMgr::SetEvt(&EvtMgr, addr, 0);
    while ( EventMgr::IsAliveEvt(&EvtMgr, EvtMgr.NowExeEvtName_1C, 0, AliveEvtTypeNormal) )
      SceSleep(1u);
    if ( g_R100_work->cDataUnit_40[0] )
    {
      GXCommandQueue_EnqueueCmd(0xD100030);
      GXCommandQueue_EnqueueCmd(0xE100030);
      if ( g_R100_TempDataBuff )
      {
        SceSleep(1u);
        __EventReleaseTempDataBuff(g_R100_TempDataBuff);
        g_R100_TempDataBuff = 0;
      }
      else
      {
        moduleDat = SearchEmModule(0x12u);
        if ( moduleDat )
          MemorySwap(moduleDat->pData_84, g_R100_work->cDataUnit_40[0]->m_addr_10, g_R100_work->cDataUnit_40[0]->m_size_24);
      }
      EspEmDataSwapPop(0x12u);
      cDataUnit::setCommand(g_R100_work->cDataUnit_40[0], CMND_CLEAR_DATA, 0, 0);
    }
  }
  pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
  SceSleep(2u);
  em12 = g_R100_work->em12_4;
  if ( em12 && em12 != errEm )
  {
    em12->flag_3D0 |= 1u;
    newPos.x = -79116.0;
    newPos.y = 860.0;
    newPos.z = -38890.0;
    cModel::setPos(em12, &newPos);
    newAng.x = 0.0;
    newAng.y = -1.39;
    newAng.z = 0.0;
    cModel::setAng(em12, &newAng);
    newPos.x = -82910.0;
    newPos.y = 860.0;
    newPos.z = -38480.0;
    cModel::setPos(pPL, &newPos);
    newAng.x = 0.0;
    newAng.y = 1.75;
    newAng.z = 0.0;
    cModel::setAng(pPL, &newAng);
  }
  player = pPL;
  l_mat = pPL->l_mat_3C[0];
  RotMatrix(pPL->l_mat_3C, &pPL->ang_A0);
  TransMatrix((float (*)[4])l_mat, &player->pos_94);
  ScaleMatrix((float (*)[4])l_mat, &player->scale_AC);
  PSMTXCopy((const float (*)[4])l_mat, player->mat_C);
  SceSleep(1u);
  pG->Flags_SYSTEM_0_54 &= ~SYS_SCREEN_STOP;
  SceEventEnd(0);
}

//======================================================================
// r100_Car_pos_move
// FO: 0x004DA160 | RVA: 0x004DAD60 | VA: 0x008DAD60 | address: VERIFIED
// 1.1.0 FO: 0x004DB3D0 | RVA: 0x004DBFD0 | VA: 0x008DBFD0 | code: same
// called by: R100Init, r100_Sce_zombi_dead
//======================================================================
void r100_Car_pos_move()
{
  cObj *objPtr;
  R100_WORK_mb *r100Work;
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  cObjScr *scrObj2;
  cObjScr *scrObj3;
  R100_WORK_mb *r100Work2;
  Vec newAng;
  Vec newPos;

  objPtr = g_R100_work->objPtr_28;
  newPos.x = -120225.0;
  newPos.y = -14319.0;
  newPos.z = -2131.0;
  newAng.x = -0.15936601;
  newAng.y = 0.89320713;
  newAng.z = 3.4666078;
  cModel::setPos(objPtr, &newPos);
  cModel::setAng(g_R100_work->objPtr_28, &newAng);
  r100Work = g_R100_work;
  g_R100_work->objPtr_28->childParts_F4[0xB].scale_AC.x = 0.0;
  r100Work->objPtr_28->childParts_F4[0xB].scale_AC.y = 0.0;
  r100Work->objPtr_28->childParts_F4[0xB].scale_AC.z = 0.0;
  r100Work->objPtr_28->childParts_F4[0xC].scale_AC.x = 0.0;
  r100Work->objPtr_28->childParts_F4[0xC].scale_AC.y = 0.0;
  r100Work->objPtr_28->childParts_F4[0xC].scale_AC.z = 0.0;
  r100Work->objPtr_28->childParts_F4[0xD].scale_AC.x = 0.0;
  r100Work->objPtr_28->childParts_F4[0xD].scale_AC.y = 0.0;
  r100Work->objPtr_28->childParts_F4[0xD].scale_AC.z = 0.0;
  r100Work->objPtr_28->childParts_F4[0xE].scale_AC.x = 0.0;
  r100Work->objPtr_28->childParts_F4[0xE].scale_AC.y = 0.0;
  r100Work->objPtr_28->childParts_F4[0xE].scale_AC.z = 0.0;
  r100Work->objPtr_28->childParts_F4[0x10].scale_AC.x = 0.0;
  r100Work->objPtr_28->childParts_F4[0x10].scale_AC.y = 0.0;
  r100Work->objPtr_28->childParts_F4[0x10].scale_AC.z = 0.0;
  r100Work->objPtr_28->childParts_F4[0xF].scale_AC.x = 1.0;
  r100Work->objPtr_28->childParts_F4[0xF].scale_AC.y = 1.0;
  r100Work->objPtr_28->childParts_F4[0xF].scale_AC.z = 1.0;
  cModel::partsMatCalc(r100Work->objPtr_28);
  newPos.x = -120022.0;
  newPos.y = -14319.272;
  newPos.z = 5740.0;
  newAng.x = 5.0497441;
  newAng.y = 0.090861842;
  newAng.z = -1.1017915;
  cModel::setPos(g_R100_work->carObjPtr_2C, &newPos);
  cModel::setAng(g_R100_work->carObjPtr_2C, &newAng);
  SceAtSetEnable(4u, 0);
  SceAtSetEnable(0x26u, 0);
  SceAtSetEnable(0x27u, 0);
  SceAtSetEnable(5u, 0);
  SceAtSetEnable(0x25u, 0);
  ObjPtr = SmdGetObjPtr(0x23);
  ObjPtr->be_flag_4 &= ~2u;
  scrObj = SmdGetObjPtr(0x44);
  scrObj->be_flag_4 &= ~2u;
  scrObj2 = SmdGetObjPtr(0x37);
  scrObj2->be_flag_4 |= 2u;
  scrObj3 = SmdGetObjPtr(0x38);
  scrObj3->be_flag_4 |= 2u;
  r100Work2 = g_R100_work;
  if ( g_R100_work->objPtr_30 )
    g_R100_work->objPtr_30->be_flag_4 &= ~2u;
  if ( r100Work2->objPtr_34 )
    r100Work2->objPtr_34->be_flag_4 &= ~2u;
}

//======================================================================
// r100_trap_set
// FO: 0x004DA470 | RVA: 0x004DB070 | VA: 0x008DB070 | address: VERIFIED
// 1.1.0 FO: 0x004DB6E0 | RVA: 0x004DC2E0 | VA: 0x008DC2E0 | code: same
// called by: R100Init, r100_Sce_zombi_dead
// call: __stdcall
//======================================================================
void r100_trap_set()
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
// r100_MesDoor
// FO: 0x004DA5B0 | RVA: 0x004DB1B0 | VA: 0x008DB1B0 | address: VERIFIED
// 1.1.0 FO: 0x004DB820 | RVA: 0x004DC420 | VA: 0x008DC420 | code: same
// address taken by: R100Init
//======================================================================
void r100_MesDoor()
{
  SndCall(6u, 0x29u, 0, 0, 0, 0);
  SceMesSet(0xBu, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
}

//======================================================================
// r100_MesTruck
// FO: 0x004DA600 | RVA: 0x004DB200 | VA: 0x008DB200 | address: VERIFIED
// 1.1.0 FO: 0x004DB870 | RVA: 0x004DC470 | VA: 0x008DC470 | code: same
// address taken by: R100Init
//======================================================================
void r100_MesTruck()
{
  SceMesSet(0xCu, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
}

//======================================================================
// r100_MesGanado
// FO: 0x004DA640 | RVA: 0x004DB240 | VA: 0x008DB240 | address: VERIFIED
// 1.1.0 FO: 0x004DB8B0 | RVA: 0x004DC4B0 | VA: 0x008DC4B0 | code: same
// address taken by: r100_Sce_zombi_dead
// call: __stdcall
//======================================================================
void r100_MesGanado()
{
  CameraControl::StartLookDownEm(&CamCtrl, g_R100_work->em12_4);
  SceEventStart(1);
  g_R100_work->em12_4->setNoSuspend(g_R100_work->em12_4, 1);
  SceMesSet(
    0xDu,
    0x20u,
    1,
    0x64,
    0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  SceEventEnd(0);
  CameraControl::EndLookDownEm(&CamCtrl);
}

//======================================================================
// r100_MesCar00
// FO: 0x004DA6D0 | RVA: 0x004DB2D0 | VA: 0x008DB2D0 | address: VERIFIED
// 1.1.0 FO: 0x004DB940 | RVA: 0x004DC540 | VA: 0x008DC540 | code: same
// address taken by: R100Init
// call: void __usercall r100_MesCar00(EvdHead *a1@<ecx>, EvdHead *a2@<esi>)
//======================================================================
void r100_MesCar00(EvdHead *evdHead, EvdHead *evdHead2)
{
  uint32_t SndHandleId;
  EvdHead *addr;

  addr = evdHead;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200000) == 0 )
  {
    g_R100_work->objPtr_28->setNoSuspend(g_R100_work->objPtr_28, 1);
    g_R100_work->objPtr_30->setNoSuspend(g_R100_work->objPtr_30, 1);
    g_R100_work->objPtr_34->setNoSuspend(g_R100_work->objPtr_34, 0);
    pG->Flags_STATUS_1_5020[0] |= STA_CAMERA_SET_ROOM;
    pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
    pG->Flags_STATUS_0_501C[0] |= STA_EVENT;
    pG->Flags_DISP_0_58 |= DPF_ACTBTN;
    pG->Flags_DISP_0_58 |= DPF_MESSAGE;
    SceSleep(1u);
    SndHandleId = g_R100_work->SndHandleId_84;
    if ( SndHandleId )
      SndStop(SndHandleId, 0);
    addr = evdHead2;
    if ( r100_readEvent(5, 1, (uint32_t **)&addr) )
    {
      EventMgr::SetEvt(&EvtMgr, addr, 0);
      while ( EventMgr::IsAliveEvt(&EvtMgr, EvtMgr.NowExeEvtName_1C, 0, AliveEvtTypeNormal) )
        SceSleep(1u);
      if ( g_R100_work->cDataUnit_40[5] )
      {
        GXCommandQueue_EnqueueCmd(0xD100410);
        GXCommandQueue_EnqueueCmd(0xE100410);
        cDataUnit::setCommand(g_R100_work->cDataUnit_40[5], CMND_CLEAR_DATA, 0, 0);
      }
      pG->Flags_DISP_0_58 &= ~DPF_ACTBTN;
      pG->Flags_STATUS_0_501C[0] &= ~STA_EVENT;
    }
    g_R100_work->objPtr_34->setNoSuspend(g_R100_work->objPtr_34, 0);
    g_R100_work->objPtr_30->setNoSuspend(g_R100_work->objPtr_30, 0);
    g_R100_work->objPtr_28->setNoSuspend(g_R100_work->objPtr_28, 0);
    g_R100_work->carObjPtr_2C->setNoSuspend(g_R100_work->carObjPtr_2C, 0);
    pG->Flags_STATUS_1_5020[0] &= ~STA_CAMERA_SET_ROOM;
  }
}
// 4DC540: could not find valid save-restore pair for esi

//======================================================================
// r100_MesCar01
// FO: 0x004DA910 | RVA: 0x004DB510 | VA: 0x008DB510 | address: VERIFIED
// 1.1.0 FO: 0x004DBB80 | RVA: 0x004DC780 | VA: 0x008DC780 | code: same
// address taken by: R100Init
// call: void __usercall r100_MesCar01(EvdHead *a1@<ecx>, EvdHead *a2@<esi>)
//======================================================================
void r100_MesCar01(EvdHead *evdHead, EvdHead *evdHead2)
{
  uint32_t SndHandleId;
  EvdHead *addr;

  addr = evdHead;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200000) == 0 )
  {
    g_R100_work->objPtr_28->setNoSuspend(g_R100_work->objPtr_28, 1);
    g_R100_work->objPtr_34->setNoSuspend(g_R100_work->objPtr_34, 1);
    g_R100_work->objPtr_30->setNoSuspend(g_R100_work->objPtr_30, 0);
    pG->Flags_STATUS_1_5020[0] |= STA_CAMERA_SET_ROOM;
    pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
    pG->Flags_STATUS_0_501C[0] |= STA_EVENT;
    pG->Flags_DISP_0_58 |= DPF_ACTBTN;
    pG->Flags_DISP_0_58 |= DPF_MESSAGE;
    SceSleep(1u);
    SndHandleId = g_R100_work->SndHandleId_84;
    if ( SndHandleId )
      SndStop(SndHandleId, 0);
    addr = evdHead2;
    if ( r100_readEvent(7, 1, (uint32_t **)&addr) )
    {
      EventMgr::SetEvt(&EvtMgr, addr, 0);
      while ( EventMgr::IsAliveEvt(&EvtMgr, EvtMgr.NowExeEvtName_1C, 0, AliveEvtTypeNormal) )
        SceSleep(1u);
      if ( g_R100_work->cDataUnit_40[7] )
      {
        GXCommandQueue_EnqueueCmd(0xD100430);
        GXCommandQueue_EnqueueCmd(0xE100430);
        cDataUnit::setCommand(g_R100_work->cDataUnit_40[7], CMND_CLEAR_DATA, 0, 0);
      }
      pG->Flags_DISP_0_58 &= ~DPF_ACTBTN;
      pG->Flags_STATUS_0_501C[0] &= ~STA_EVENT;
    }
    g_R100_work->objPtr_34->setNoSuspend(g_R100_work->objPtr_34, 0);
    g_R100_work->objPtr_30->setNoSuspend(g_R100_work->objPtr_30, 0);
    g_R100_work->objPtr_28->setNoSuspend(g_R100_work->objPtr_28, 0);
    g_R100_work->carObjPtr_2C->setNoSuspend(g_R100_work->carObjPtr_2C, 0);
    pG->Flags_STATUS_1_5020[0] &= ~STA_CAMERA_SET_ROOM;
  }
}
// 4DC780: could not find valid save-restore pair for esi

//======================================================================
// r100_MesBrige
// FO: 0x004DAB50 | RVA: 0x004DB750 | VA: 0x008DB750 | address: VERIFIED
// 1.1.0 FO: 0x004DBDC0 | RVA: 0x004DC9C0 | VA: 0x008DC9C0 | code: same
// address taken by: R100Init, r100_Sce_zombi_dead
// call: void __usercall r100_MesBrige(int a1@<esi>)
//======================================================================
void r100_MesBrige(int a1)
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
      r100_GakeEvent(a1);
    }
  }
  else
  {
    SceMesSet(0xFu, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  }
}

//======================================================================
// r100_EventBrige
// FO: 0x004DAC80 | RVA: 0x004DB880 | VA: 0x008DB880 | address: VERIFIED
// 1.1.0 FO: 0x004DBEF0 | RVA: 0x004DCAF0 | VA: 0x008DCAF0 | code: same
// address taken by: R100Init
// call: void __usercall r100_EventBrige(int a1@<esi>)
//======================================================================
void r100_EventBrige(int a1)
{
  R100_WORK_mb *r100Work;
  R100_WORK_mb *r100Work2;
  EvdHead *addr;
  Vec newPos;

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200000) == 0 )
  {
    newPos.x = -112251.0;
    newPos.y = -193.0;
    newPos.z = -4420.0;
    cModel::setPos(pPL, &newPos);
    g_R100_work->objPtr_28->setNoSuspend(g_R100_work->objPtr_28, 1);
    r100Work = g_R100_work;
    g_R100_work->objPtr_28->ot_type_12F = 1;
    r100Work->objPtr_30->setNoSuspend(r100Work->objPtr_30, 0);
    g_R100_work->objPtr_34->setNoSuspend(g_R100_work->objPtr_34, 0);
    pG->Flags_STATUS_1_5020[0] |= STA_CAMERA_SET_ROOM;
    pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
    pG->Flags_STATUS_0_501C[0] |= STA_EVENT;
    pG->Flags_DISP_0_58 |= DPF_MESSAGE;
    SceSleep(1u);
    if ( r100_readEvent(8, 1, (uint32_t **)&addr) )
    {
      EventMgr::SetEvt(&EvtMgr, addr, 0);
      while ( EventMgr::IsAliveEvt(&EvtMgr, EvtMgr.NowExeEvtName_1C, 0, AliveEvtTypeNormal) )
        SceSleep(1u);
    }
    if ( g_R100_work->cDataUnit_40[8] )
    {
      GXCommandQueue_EnqueueCmd(0xD100440);
      GXCommandQueue_EnqueueCmd(0xE100440);
      cDataUnit::setCommand(g_R100_work->cDataUnit_40[8], CMND_CLEAR_DATA, 0, 0);
    }
    r100Work2 = g_R100_work;
    pG->Flags_STATUS_0_501C[0] &= ~STA_EVENT;
    r100Work2->objPtr_34->setNoSuspend(r100Work2->objPtr_34, 0);
    g_R100_work->objPtr_30->setNoSuspend(g_R100_work->objPtr_30, 0);
    g_R100_work->objPtr_28->setNoSuspend(g_R100_work->objPtr_28, 0);
    g_R100_work->carObjPtr_2C->setNoSuspend(g_R100_work->carObjPtr_2C, 0);
    pG->Flags_STATUS_1_5020[0] &= ~STA_CAMERA_SET_ROOM;
  }
}

//======================================================================
// r100_setTexRender
// FO: 0x004DAEE0 | RVA: 0x004DBAE0 | VA: 0x008DBAE0 | address: VERIFIED
// 1.1.0 FO: 0x004DC150 | RVA: 0x004DCD50 | VA: 0x008DCD50 | code: same
// GameCube name: setTexRender
// called by: R100Init, R100Main, noxref_4DCEC0
//======================================================================
void r100_setTexRender()
{
  R100_WORK_mb *r100Work;
  TexRenderMng *texRenderMng;
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  cObjScr *scrObj2;
  cObjScr *scrObj3;

  if ( GetTexRenderMgr(&g_R100_work->texRenderMng_0) )
  {
    r100Work = g_R100_work;
    *(uint16_t *)&stru_87D1D0.num_0 = 1;
    byte_87D1D4 = 0xF7;
    byte_87D1D5 = g_R100_work->texRenderMng_0->m_Tex_no_28;
    g_R100_work->texRenderMng_0->m_Rep_type_34 = 1;
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, (ESP_CORE_FLG)(r100Work->texRenderMng_0->m_Core_flg_2A | 1), 0, 0, 0);
    texRenderMng = g_R100_work->texRenderMng_0;
    texRenderMng->m_H_size_30 = 0xD0;
    texRenderMng->m_W_size_2C = 0xD0;
  }
  else
  {
    cLog::err_nullsubver(0, 0, "R100Init() : Manager alloc failed!!");
  }
  ObjPtr = SmdGetObjPtr(0);
  scrObj = ObjPtr;
  if ( ObjPtr )
  {
    cModelInfo::setTexBlendTbl(ObjPtr->pModelInfo_15C, &stru_87D1D0);
    cModelInfo::setBlendRatio(scrObj->pModelInfo_15C, 0xFFu);
    scrObj->pModelInfo_15C->color_8C.a = 0xF0;
    *(uint16_t *)&scrObj->Shader_type_136 = 0x1E02;
    scrObj->Refract_ratio_138 = 0x80;
  }
  scrObj2 = SmdGetObjPtr(1);
  scrObj3 = scrObj2;
  if ( scrObj2 )
  {
    cModelInfo::setTexBlendTbl(scrObj2->pModelInfo_15C, &stru_87D1D0);
    cModelInfo::setBlendRatio(scrObj3->pModelInfo_15C, 0xFFu);
    scrObj3->pModelInfo_15C->color_8C.a = 0xF0;
    *(uint16_t *)&scrObj3->Shader_type_136 = 0x1E02;
    scrObj3->Refract_ratio_138 = 0x80;
  }
}

//======================================================================
// noxref_4DCEC0
// FO: 0x004DB050 | RVA: 0x004DBC50 | VA: 0x008DBC50 | address: VERIFIED
// 1.1.0 FO: 0x004DC2C0 | RVA: 0x004DCEC0 | VA: 0x008DCEC0 | code: same
// called by: nobody found
//======================================================================
void noxref_4DCEC0()
{
  if ( !g_R100_work->texRenderMng_0->m_Be_flg_0 )
    r100_setTexRender();
}

//======================================================================
// Evt_R100S40_Func
// FO: 0x004DB070 | RVA: 0x004DBC70 | VA: 0x008DBC70 | address: VERIFIED
// 1.1.0 FO: 0x004DC2E0 | RVA: 0x004DCEE0 | VA: 0x008DCEE0 | code: same
// address taken by: R100Init
//======================================================================
void Evt_R100S40_Func(Event *pEvent)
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
    }
  }
  else if ( pEvent->FuncType_F0 == 3 )
  {
    pG->Flags_SCENARIO_1_52D0[0] |= SCF_R120_EVENT_CANCEL;
  }
}

//======================================================================
// Evt_R100S20_Func
// FO: 0x004DB0F0 | RVA: 0x004DBCF0 | VA: 0x008DBCF0 | address: VERIFIED
// 1.1.0 FO: 0x004DC360 | RVA: 0x004DCF60 | VA: 0x008DCF60 | code: same
// address taken by: R100Init
//======================================================================
void Evt_R100S20_Func(Event *pEvent)
{
  Event *event;
  int NowCut;
  uint32_t pAddr;

  event = pEvent;
  if ( pEvent->FuncType_F0 == 1 )
  {
    NowCut = pEvent->NowCut_A0;
    if ( NowCut )
    {
      if ( NowCut == 2 )
      {
        pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
        if ( FixedFrame::operator==((float *)&pEvent, 0) )
        {
          g_R100_work->em_esl4_C->setNoSuspend(g_R100_work->em_esl4_C, 1);
          g_R100_work->em_esl5_10->setNoSuspend(g_R100_work->em_esl5_10, 1);
        }
      }
    }
    else
    {
      pEvent = (Event *)LODWORD(pEvent->NowFrame_98);
      if ( FixedFrame::operator==((float *)&pEvent, 0) && Event::GetMod(event, &pAddr, "obm2d00", 0, 0) )
        *(uint32_t *)(pAddr + 4) |= 0x10u;
    }
  }
}

//======================================================================
// Evt_R100S03_Func
// FO: 0x004DB1C0 | RVA: 0x004DBDC0 | VA: 0x008DBDC0 | address: VERIFIED
// 1.1.0 FO: 0x004DC430 | RVA: 0x004DD030 | VA: 0x008DD030 | code: same
// address taken by: R100Init
//======================================================================
void Evt_R100S03_Func(Event *pEvent)
{
  Event *event;
  float NowFrame;

  event = pEvent;
  if ( pEvent->FuncType_F0 == 1 )
  {
    switch ( pEvent->NowCut_A0 )
    {
      case 0:
      case 1:
      case 2:
      case 3:
      case 4:
      case 0xD:
      case 0xE:
      case 0xF:
      case 0x10:
      case 0x11:
      case 0x12:
      case 0x13:
      case 0x14:
        NowFrame = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame, 0) )
        {
          if ( Event::GetMod(event, (uint32_t *)&pEvent, "wep0200", 0, 0) )
          {
            Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
            pEvent->be_flag_4 |= 2u;
          }
        }
        break;
      default:
        NowFrame = pEvent->NowFrame_98;
        if ( FixedFrame::operator==(&NowFrame, 0) && Event::GetMod(event, (uint32_t *)&pEvent, "wep0200", 0, 0) )
        {
          Obj18CmfOn((cObj18 *)pEvent, EvtCmfTransNoCtr);
          pEvent->be_flag_4 &= ~2u;
        }
        break;
    }
  }
}

//======================================================================
// r100_mes_gaikotu_bgm
// FO: 0x004DB2E0 | RVA: 0x004DBEE0 | VA: 0x008DBEE0 | address: VERIFIED
// 1.1.0 FO: 0x004DC550 | RVA: 0x004DD150 | VA: 0x008DD150 | code: same
// address taken by: r100_mes_gaikotu
//======================================================================
void r100_mes_gaikotu_bgm()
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
// r100_mes_gaikotu
// FO: 0x004DB390 | RVA: 0x004DBF90 | VA: 0x008DBF90 | address: VERIFIED
// 1.1.0 FO: 0x004DC600 | RVA: 0x004DD200 | VA: 0x008DD200 | code: same
// address taken by: R100Init
// call: __stdcall
//======================================================================
void r100_mes_gaikotu()
{
  pG->Flags_ROOM_0_174[0] &= ~0x20000000u;
  SceExec(0x14u, r100_mes_gaikotu_bgm, 0, 2u, SCE_PRIO_2, 0);
  SceUpCut(0x2F, 0xB, 0xFFFFFFFF, UP_CUT_ATTR_NONE);
  pG->Flags_ROOM_0_174[0] |= 0x20000000u;
}

//======================================================================
// r100_mes_gaikotu_bgm_down
// FO: 0x004DB3F0 | RVA: 0x004DBFF0 | VA: 0x008DBFF0 | address: VERIFIED
// 1.1.0 FO: 0x004DC660 | RVA: 0x004DD260 | VA: 0x008DD260 | code: same
// address taken by: R100Init
//======================================================================
bool r100_mes_gaikotu_bgm_down()
{
  return SndRoomStrVolSet(0x2D, 0x190);
}

//======================================================================
// r100_mes_gaikotu_bgm_up
// FO: 0x004DB410 | RVA: 0x004DC010 | VA: 0x008DC010 | address: VERIFIED
// 1.1.0 FO: 0x004DC680 | RVA: 0x004DD280 | VA: 0x008DD280 | code: same
// address taken by: R100Init
//======================================================================
bool r100_mes_gaikotu_bgm_up()
{
  return SndRoomStrVolReset(0x190);
}

//======================================================================
// R100Main
// FO: 0x004DB420 | RVA: 0x004DC020 | VA: 0x008DC020 | address: VERIFIED
// 1.1.0 FO: 0x004DC690 | RVA: 0x004DD290 | VA: 0x008DD290 | code: changed
// 1.0.6 code: src_106/st1/r100.cpp
// address taken by: prologSt1
//======================================================================
void R100Main()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  ROOM_SAVE_DATA *roomSave;
  ROOM_SAVE_DATA *roomSave2;
  R100_WORK_mb *r100Work;
  float *p_objPtr30MaxFrame;
  GLOBAL_WK *game;
  DWORD flagsRoomCheckBitRet;
  uint32_t *pRoom;
  float start_seq_frame;
  int64_t MaxFrame;

  if ( !g_R100_work->texRenderMng_0->m_Be_flg_0 )
    r100_setTexRender();
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000000) == 0
    && SceAtHitCheck(6u) )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x80000000;
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000000) == 0
    && (SceAtHitCheck(7u) || SceAtHitCheck(8u)) )
  {
    roomSave = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    roomSave->save_flg_4[0] |= 0x40000000u;
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x80000) == 0
    && (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) != 0
    && !SceAtHitCheck(0xDu)
    && (pG->Flags_STATUS_0_501C[0] & STA_EVENT) == 0 )
  {
    roomSave2 = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    roomSave2->save_flg_4[0] |= 0x80000u;
    SndStrReq(1, 4, 4u, 0x78, 0, 0.0);
    SndStrReq(1, 5, 4u, 0x78, 0, 0.0);
    SndStrReq(1, 6, 4u, 0x78, 0, 0.0);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200000) == 0 )
  {
    r100Work = g_R100_work;
    p_objPtr30MaxFrame = &g_R100_work->objPtr30MaxFrame_80;
    if ( g_R100_work->objPtr30MaxFrame_80 <= 0.0 )
    {
      game = pG;
      if ( (pG->Flags_STATUS_2_5024[0] & STA_PL_DONT_FIRE) != 0
        && (Key.btn_trg_20.lo & 0x80) != 0
        && g_R100_work->objPtr_30
        && g_R100_work->objPtr_34 )
      {
        flagsRoomCheckBitRet = Flags_ROOM_CheckBit(0x41u);
        pRoom = game->pRoom_40;
        start_seq_frame = 0.0;
        if ( flagsRoomCheckBitRet )
        {
          MotionSetCore(
            r100Work->objPtr_30,
            &r100Work->objPtr_30->Motion_1D8,
            (uint16_t *)((char *)pRoom + pRoom[0x35]),
            0,
            0xAu,
            (MOTION_FLAGS_mb)5u,
            start_seq_frame,
            0);
          g_R100_work->SndHandleId_84 = SndCall(6u, 6u, &g_R100_work->objPtr_30->pos_94, 0, 0, 0);
          MessageControl::MesSet(
            &cMesCtrl,
            0x34u,
            0x64,
            0x147 - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D,
            0x52u,
            0,
            0,
            5);
        }
        else
        {
          MotionSetCore(
            r100Work->objPtr_34,
            &r100Work->objPtr_34->Motion_1D8,
            (uint16_t *)((char *)pRoom + pRoom[0x36]),
            0,
            0xAu,
            (MOTION_FLAGS_mb)5u,
            start_seq_frame,
            0);
          g_R100_work->SndHandleId_84 = SndCall(6u, 5u, &g_R100_work->objPtr_30->pos_94, 0, 0, 0);
          MessageControl::MesSet(
            &cMesCtrl,
            0x33u,
            0x64,
            0x147 - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D,
            0x52u,
            0,
            0,
            5);
        }
        MaxFrame = (int64_t)MotionGetMaxFrame(&g_R100_work->objPtr_30->Motion_1D8);
        FixedFrame::operator=(&g_R100_work->objPtr30MaxFrame_80, MaxFrame);
      }
    }
    else
    {
      *p_objPtr30MaxFrame = *p_objPtr30MaxFrame - pG->deltaTime_70;
      if ( FixedFrame::operator==(p_objPtr30MaxFrame, 0) )
      {
        MotionSetCore(
          r100Work->objPtr_30,
          &r100Work->objPtr_30->Motion_1D8,
          (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2B]),
          0,
          0xAu,
          (MOTION_FLAGS_mb)5u,
          0.0,
          0);
        MotionSetCore(
          g_R100_work->objPtr_34,
          &g_R100_work->objPtr_34->Motion_1D8,
          (uint16_t *)((char *)pG->pRoom_40 + pG->pRoom_40[0x2C]),
          0,
          0xAu,
          (MOTION_FLAGS_mb)5u,
          0.0,
          0);
      }
    }
  }
}

//======================================================================
// r100_Sce_zombi_dead
// FO: 0x004DB8F0 | RVA: 0x004DC4F0 | VA: 0x008DC4F0 | address: VERIFIED
// 1.1.0 FO: 0x004DCB60 | RVA: 0x004DD760 | VA: 0x008DD760 | code: same
// address taken by: R100Init
//======================================================================
void r100_Sce_zombi_dead(cEm *pParent)
{
  cEm *em_esl3;
  R100_WORK_mb *r100Work;
  cDataUnit **p_cDataUnit;
  char *nameChangeRet;
  ROOM_SAVE_DATA *RoomSavePtr;
  EvdHead *addr;
  Event *ppEvt;
  Vec pos;
  float v9;
  float v10;
  float v11;
  float v12;
  float v13;
  float v14;
  float v15;
  float v16;
  float v17;

  if ( !pParent || pParent == errEm )
  {
    cLog::err_nullsubver(0, 0, "r100_Sce_zombi_dead : non em");
  }
  else
  {
    pParent->setNoSuspend(pParent, 0);
    while ( cEm::checkStatus(pParent, EM_STATUS_ACTIVE) )
      SceSleep(1u);
    pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
    SceSleep(1u);
    while ( !SceCheckEventStart() )
      SceSleep(1u);
    SceEventStart(0);
    SndRoomStrStop(0);
    cDataCtrl::setAramSort(&DC, 0);
    r100_em_set();
    if ( r100_readEvent(3, 1, (uint32_t **)&addr) )
    {
      EventMgr::SetEvt(&EvtMgr, addr, &ppEvt);
      ppEvt->StatusFlag_44 |= 0x800u;
      while ( EventMgr::IsAliveEvt(&EvtMgr, EvtMgr.NowExeEvtName_1C, 0, AliveEvtTypeNormal) )
        SceSleep(1u);
      if ( g_R100_work->cDataUnit_40[3] )
      {
        GXCommandQueue_EnqueueCmd(0xD100200);
        GXCommandQueue_EnqueueCmd(0xE100200);
        cDataUnit::setCommand(g_R100_work->cDataUnit_40[3], CMND_CLEAR_DATA, 0, 0);
      }
    }
    pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
    if ( pG->gameDifficulty_847C > DIFFICULTY_EASY )
    {
      em_esl3 = g_R100_work->em_esl3_8;
      if ( em_esl3 != errEm )
        em_esl3->setNoSuspend(em_esl3, 0);
    }
    g_R100_work->em_esl4_C->setNoSuspend(g_R100_work->em_esl4_C, 0);
    g_R100_work->em_esl5_10->setNoSuspend(g_R100_work->em_esl5_10, 0);
    r100Work = g_R100_work;
    g_R100_work->em_esl4_C->flag_3D0 |= 1u;
    r100Work->em_esl5_10->flag_3D0 |= 1u;
    pG->Em_list_5410[4].set_3 = 0;
    pG->Em_list_5410[5].set_3 = 0;
    r100_Car_pos_move();
    SceSleep(1u);
    r100_trap_set();
    pos.x = 750.0;
    pos.y = 0.0;
    pos.z = -750.0;
    v12 = -750.0;
    v15 = -750.0;
    v17 = -750.0;
    v9 = 750.0;
    v11 = 750.0;
    v14 = 750.0;
    v10 = 0.0;
    v13 = 0.0;
    v16 = 0.0;
    if ( SceAtCreateExecAt(
           pParent,
           &pos,
           1000.0,
           1,
           8,
           1,
           SCE_PRIO_1,
           0.0,
           0.0,
           ACT_CHECK,
           SCE_LEVEL_ANY,
           r100_MesGanado,
           0,
           2) == 0xFFFFFFFF )
      cLog::err_nullsubver(0, 0, "move : SceAt no create");
    SceAtSetEnable(1u, 1);
    SceAtDataSet_exec(1u, SCE_LEVEL_ANY, 0, r100_GakeEvent, 0, 1u);
    p_cDataUnit = &g_R100_work->cDataUnit_40[4];
    if ( !g_R100_work->cDataUnit_40[4] )
    {
      p_cDataUnit = &g_R100_work->cDataUnit_40[4];
      nameChangeRet = EventMgr::NameChange(&EvtMgr, off_827E30);
      *p_cDataUnit = cDataCtrl::setData(&DC, nameChangeRet);
    }
    if ( *p_cDataUnit )
      cDataUnit::setCommand(*p_cDataUnit, CMND_ARAM_LOAD, 0, 0);
    SetSstDispFlag(0x11u, 1);
    SceAtSetEnable(0xCu, 0);
    SceAtSetEnable(0x19u, 0);
    SceAtSetEnable(0x1Au, 0);
    SceAtDataSet_exec(0x18u, SCE_LEVEL_ANY, 0, r100_MesBrige, 0, 1u);
    SceAtSetEnable(0x1Cu, 1);
    SceAtSetEnable(0x1Eu, 0);
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x200000u;
    pG->Flags_SCENARIO_0_52CC[0] |= SCF_R100_KILL_GANADE_1ST;
    pG->Flags_SYSTEM_0_54 &= ~SYS_SCREEN_STOP;
    cDataCtrl::setAramSort(&DC, 1);
    SceEventEnd(0);
    OpeSetOpenTerm(OpeMdtNo_OC102, 0, -81500.0, 860.0, -38900.0, 1.6);
  }
}

//======================================================================
// R100Init
// FO: 0x004DBDC0 | RVA: 0x004DC9C0 | VA: 0x008DC9C0 | address: VERIFIED
// 1.1.0 FO: 0x004DD030 | RVA: 0x004DDC30 | VA: 0x008DDC30 | code: same
// called by: r004_setTexRender, r100_setTexRender, r122_setTexRender, r123_setTexRender, r124_setTexRender, r125_setTexRender
// address taken by: prologSt1
//======================================================================
void R100Init()
{
  MODULE_DAT *moduleDat;
  cObj *obj2;
  cObj *obj3;
  R100_WORK_mb *r100Work;
  cDataUnit **p_cDataUnit;
  char *nameChangeRet;
  cDataUnit **p_cDataUnit2;
  char *nameChangeRet2;
  cDataUnit **p_cDataUnit3;
  char *nameChangeRet3;
  cDataUnit **p_cDataUnit4;
  char *nameChangeRet4;
  cDataUnit **cDataUnit2;
  char *nameChangeRet5;
  cDataUnit **p_cDataUnit5;
  char *nameChangeRet6;
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  cObjScr *scrObj2;
  cObjScr *scrObj3;
  cEm10 *em10;
  cObj *obj4;
  R100_WORK_mb *r100Work2;
  cObj *obj5;
  cDataUnit **p_cDataUnit6;
  char *nameChangeRet7;
  cObj *obj6;
  cModelInfo *modelInfo;
  cObj *obj7;
  cModelInfo *modelInfo2;
  cEm10 *em12;
  cEm10 *em122;
  ROOM_SAVE_DATA *RoomSavePtr;
  cEm v33;
  EM_LIST pData;
  Vec pos;
  Vec ang;

  pG->Flags_SYSTEM_0_54 &= ~SYS_SCREEN_STOP;
  if ( g_R100_TempDataBuff )
  {
    __EventReleaseTempDataBuff(g_R100_TempDataBuff);
    g_R100_TempDataBuff = 0;
  }
  GXCommandQueue_SetParameter(0);
  GXCommandQueue_SetParameter(0);
  g_R100_work = (R100_WORK_mb *)mem_calloc(0x88u, 0, 0, 1, 0xDu);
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
    cEm::cEm(&v33);
    v33.pFile_380 = moduleDat->pData_84;
    obj2 = SetObjSmd(
           (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x31],
           (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x32],
           &pos,
           &ang,
           0x10u,
           1);
    g_R100_work->objPtr_38 = obj2;
    obj2->be_flag_4 |= 0x1000u;
    obj3 = SetObjSmd(
           (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x33],
           (uint32_t)v33.pFile_380 + *((uint32_t *)v33.pFile_380 + 0x255),
           &pos,
           &ang,
           0x10u,
           1);
    obj3->be_flag_4 |= 0x1000u;
    SetSstDispFlag(0x12u, 1);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200000) == 0 )
  {
    r100Work = g_R100_work;
    p_cDataUnit = &g_R100_work->cDataUnit_40[5];
    if ( !g_R100_work->cDataUnit_40[5] )
    {
      p_cDataUnit = &g_R100_work->cDataUnit_40[5];
      nameChangeRet = EventMgr::NameChange(&EvtMgr, off_827E34);
      *p_cDataUnit = cDataCtrl::setData(&DC, nameChangeRet);
      r100Work = g_R100_work;
    }
    if ( *p_cDataUnit )
    {
      cDataUnit::setCommand(*p_cDataUnit, CMND_ARAM_LOAD, 0, 0);
      r100Work = g_R100_work;
    }
    p_cDataUnit2 = &r100Work->cDataUnit_40[7];
    if ( !r100Work->cDataUnit_40[7] )
    {
      p_cDataUnit2 = &r100Work->cDataUnit_40[7];
      nameChangeRet2 = EventMgr::NameChange(&EvtMgr, off_827E3C);
      *p_cDataUnit2 = cDataCtrl::setData(&DC, nameChangeRet2);
      r100Work = g_R100_work;
    }
    if ( *p_cDataUnit2 )
    {
      cDataUnit::setCommand(*p_cDataUnit2, CMND_ARAM_LOAD, 0, 0);
      r100Work = g_R100_work;
    }
    p_cDataUnit3 = &r100Work->cDataUnit_40[8];
    if ( !r100Work->cDataUnit_40[8] )
    {
      p_cDataUnit3 = &r100Work->cDataUnit_40[8];
      nameChangeRet3 = EventMgr::NameChange(&EvtMgr, off_827E40);
      *p_cDataUnit3 = cDataCtrl::setData(&DC, nameChangeRet3);
      r100Work = g_R100_work;
    }
    if ( *p_cDataUnit3 )
    {
      cDataUnit::setCommand(*p_cDataUnit3, CMND_ARAM_LOAD, 0, 0);
      r100Work = g_R100_work;
    }
    p_cDataUnit4 = &r100Work->cDataUnit_40[9];
    if ( !r100Work->cDataUnit_40[9] )
    {
      p_cDataUnit4 = &r100Work->cDataUnit_40[9];
      nameChangeRet4 = EventMgr::NameChange(&EvtMgr, off_827E44);
      *p_cDataUnit4 = cDataCtrl::setData(&DC, nameChangeRet4);
      r100Work = g_R100_work;
    }
    if ( *p_cDataUnit4 )
    {
      cDataUnit::setCommand(*p_cDataUnit4, CMND_ARAM_LOAD, 0, 1u);
      r100Work = g_R100_work;
    }
    cDataUnit2 = r100Work->cDataUnit_40;
    if ( !r100Work->cDataUnit_40[0] )
    {
      cDataUnit2 = r100Work->cDataUnit_40;
      nameChangeRet5 = EventMgr::NameChange(&EvtMgr, off_827E20);
      *cDataUnit2 = cDataCtrl::setData(&DC, nameChangeRet5);
      r100Work = g_R100_work;
    }
    if ( *cDataUnit2 )
    {
      cDataUnit::setCommand(*cDataUnit2, CMND_ARAM_LOAD, 0, 0);
      r100Work = g_R100_work;
    }
    p_cDataUnit5 = &r100Work->cDataUnit_40[3];
    if ( !r100Work->cDataUnit_40[3] )
    {
      p_cDataUnit5 = &r100Work->cDataUnit_40[3];
      nameChangeRet6 = EventMgr::NameChange(&EvtMgr, off_827E2C);
      *p_cDataUnit5 = cDataCtrl::setData(&DC, nameChangeRet6);
    }
    if ( *p_cDataUnit5 )
      cDataUnit::setCommand(*p_cDataUnit5, CMND_ARAM_LOAD, 0, 0);
  }
  ObjPtr = SmdGetObjPtr(0x37);
  ObjPtr->be_flag_4 &= ~2u;
  scrObj = SmdGetObjPtr(0x38);
  scrObj->be_flag_4 &= ~2u;
  scrObj2 = SmdGetObjPtr(0x23);
  scrObj2->be_flag_4 |= 2u;
  scrObj3 = SmdGetObjPtr(0x44);
  scrObj3->be_flag_4 |= 2u;
  r100_setTexRender();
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
    em10 = (cEm10 *)EmSetEvent(&pData);
    g_R100_work->em12_4 = em10;
    if ( !em10 || em10 == errEm )
      cLog::err_nullsubver(0, 0, "R100Init : set failed");
    cEm::cEm(&v33);
    v33.pFile_380 = EmReadSearch(0x12u, 0, 0);
    EventMgr::SetBin(&EvtMgr, "em/pl07/pl0700a.bin", (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x26], 0, 2);
    EventMgr::SetBin(&EvtMgr, "em/pl07/pl0700.bin", (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x24], 0, 2);
    EventMgr::SetBin(&EvtMgr, "em/pl07/pl0700.tpl", (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x25], 0, 2);
    EventMgr::SetBin(&EvtMgr, "obj/objmodel/obm2a00.bin", (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x1D], 0, 2);
    EventMgr::SetBin(&EvtMgr, "obj/objmodel/obm2a00.tpl", (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x1E], 0, 2);
  }
  EventMgr::SetFunc(&EvtMgr, "evt_r100s03_func", Evt_R100S03_Func);
  EventMgr::SetFunc(&EvtMgr, "evt_r100s20_func", Evt_R100S20_Func);
  EventMgr::SetFunc(&EvtMgr, "evt_r100s40_func", Evt_R100S40_Func);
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
  r100Work2 = g_R100_work;
  g_R100_work->objPtr_28 = obj4;
  if ( !obj4 )
    goto LABEL_36;
  obj4->be_flag_4 |= 0x10u;
  r100Work2->objPtr_28->childParts_F4[0xA].ang_A0.x = 0.43633232;
  r100Work2->objPtr_28->childParts_F4[0xB].scale_AC.x = 0.0;
  r100Work2->objPtr_28->childParts_F4[0xB].scale_AC.y = 0.0;
  r100Work2->objPtr_28->childParts_F4[0xB].scale_AC.z = 0.0;
  r100Work2->objPtr_28->childParts_F4[0xD].scale_AC.x = 0.0;
  r100Work2->objPtr_28->childParts_F4[0xD].scale_AC.y = 0.0;
  r100Work2->objPtr_28->childParts_F4[0xD].scale_AC.z = 0.0;
  r100Work2->objPtr_28->childParts_F4[0xF].scale_AC.x = 0.0;
  r100Work2->objPtr_28->childParts_F4[0xF].scale_AC.y = 0.0;
  r100Work2->objPtr_28->childParts_F4[0xF].scale_AC.z = 0.0;
  cModel::partsMatCalc(r100Work2->objPtr_28);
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
  g_R100_work->carObjPtr_2C = obj5;
  if ( !obj5 )
    goto LABEL_36;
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
    g_R100_work->objPtr_30 = obj6;
    if ( obj6 )
    {
      modelInfo = cModInfoMgr::create(
              &ModInfoMgr,
              (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x27]),
              (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x28]);
      if ( modelInfo )
        cModel::addModel(obj6, modelInfo);
      g_R100_work->objPtr_30->ot_type_12F = 4;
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
      g_R100_work->objPtr_34 = obj7;
      if ( obj7 )
      {
        modelInfo2 = cModInfoMgr::create(
                &ModInfoMgr,
                (cModelData *)((char *)pG->pRoom_40 + pG->pRoom_40[0x29]),
                (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x2A]);
        if ( modelInfo2 )
          cModel::addModel(obj7, modelInfo2);
        g_R100_work->objPtr_34->ot_type_12F = 4;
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
        goto LABEL_50;
      }
    }
LABEL_36:
    cLog::err_nullsubver(0, 0, "R100Init : set failed");
    return;
  }
  r100_Car_pos_move();
  r100_trap_set();
  SceAtSetEnable(1u, 1);
  SceAtDataSet_exec(1u, SCE_LEVEL_ANY, 0, r100_GakeEvent, 0, 1u);
  p_cDataUnit6 = &g_R100_work->cDataUnit_40[4];
  if ( !g_R100_work->cDataUnit_40[4] )
  {
    p_cDataUnit6 = &g_R100_work->cDataUnit_40[4];
    nameChangeRet7 = EventMgr::NameChange(&EvtMgr, off_827E30);
    *p_cDataUnit6 = cDataCtrl::setData(&DC, nameChangeRet7);
  }
  if ( *p_cDataUnit6 )
    cDataUnit::setCommand(*p_cDataUnit6, CMND_ARAM_LOAD, 0, 0);
LABEL_50:
  SceAtSetEnable(0xAu, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200000) != 0 )
  {
    r100_em_set();
  }
  else
  {
    em12 = g_R100_work->em12_4;
    if ( em12 && em12 != errEm )
      SceExecLinkEmDead(em12, 0x14u, (void (__cdecl *)(void *))r100_Sce_zombi_dead, em12, 0);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000000) != 0 )
  {
    em122 = g_R100_work->em12_4;
    if ( em122 && em122 != errEm )
    {
      em122->flag_3D0 |= 1u;
      *(uint32_t *)&em122->r_no_0_FC = 0x1001;
    }
  }
  else
  {
    SceAtSetEnable(0xAu, 1);
    SceAtDataSet_exec(0xAu, SCE_LEVEL_ANY, 0, r100_Sce_look, 0, 2u);
  }
  SceExec(0x14u, r100_WindowBreakCk, 0, 0, SCE_PRIO_2, 0);
  SceExec(0x14u, r100_DoorCk, 0, 0, SCE_PRIO_2, 0);
  SceExec(0x14u, r100_StreanChk, 0, 0, SCE_PRIO_2, 0);
  SceAtDataSet_exec(0x15u, SCE_LEVEL_ANY, 0, r100_HouseEvent, 0, 1u);
  SceAtDataSet_exec(0xCu, SCE_LEVEL_ANY, 0, r100_MesTruck, 0, 1u);
  SceAtDataSet_exec(0x19u, SCE_LEVEL_ANY, 0, r100_MesCar00, 0, 1u);
  SceAtDataSet_exec(0x1Au, SCE_LEVEL_ANY, 0, r100_MesCar01, 0, 1u);
  SceAtDataSet_exec(0xBu, SCE_LEVEL_ANY, 0, r100_MesDoor, 0, 1u);
  SceAtSetEnable(0xBu, 0);
  SceAtDataSet_exec(0x1Bu, SCE_LEVEL_ANY, 0, r100_EventBrige, 0, 1u);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200000) != 0 )
  {
    SceAtSetEnable(0xCu, 0);
    SceAtSetEnable(0x19u, 0);
    SceAtSetEnable(0x1Au, 0);
    SceAtDataSet_exec(0x18u, SCE_LEVEL_ANY, 0, r100_MesBrige, 0, 1u);
    SceAtSetEnable(0x1Cu, 1);
    SceAtSetEnable(0x1Eu, 0);
  }
  else
  {
    SceAtSetEnable(0x1Cu, 0);
    SceAtSetEnable(0x1Eu, 1);
  }
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x40000) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x40000u;
    SeAtSetOnOff(2u, 0);
    SceExec(0x14u, r100_StartEvent, 0, 0, SCE_PRIO_2, 0);
  }
  cEatMgr::registEffInfo(&EatMgr, EAT_ET_WATER, &stru_72F900);
  cEatMgr::registEffInfo(&EatMgr, EAT_ET_ROOM0, &stru_72F948);
  cEatMgr::registEffInfo(&EatMgr, EAT_ET_ROOM1, &stru_72F990);
  SceAtDataSet_exec(0x16u, SCE_LEVEL_ANY, 0, r100_mes_gaikotu, 0, 1u);
  SceAtDataSet_exec(0x22u, SCE_LEVEL_ANY, 0, r100_mes_gaikotu_bgm_down, 0, 1u);
  SceAtDataSet_exec(0x23u, SCE_LEVEL_ANY, 0, r100_mes_gaikotu_bgm_up, 0, 1u);
  if ( (pG->Flags_SCENARIO_2_52D4[0] & SCF_R100_OFFICERS_FOUND) != 0 )
    SceAtSetEnable(1u, 0);
}

