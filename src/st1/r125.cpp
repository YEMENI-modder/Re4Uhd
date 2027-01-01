// st1/r125.cpp
// Resident Evil 4 UHD (PC, bio4.exe 1.0.18384.1) - decompiler output, for reading only
// Functions: 23 | FO 0x0058BAD0 .. 0x00701AA0

#include "bio4.h"

// ---- Globals used only by this file ----
AtEffInfo stru_7AD1A8 = { 1u, 1u, 44u, 1u, 47u, 1u, 46u, 1u, 45u, 1u, 32u, 1u, 32u, 1u, 43u, 1u, 47u }; // EXE VA 0x00BAC6E0 (1.1.0: 0x00BAD1A8) VERIFIED
AtEffInfo stru_7AD1F0 = { 0u, 214u, 0u, 1u, 15u, 0u, 11u, 0u, 12u, 1u, 14u, 1u, 14u, 0u, 54u, 0u, 39u }; // EXE VA 0x00BAC728 (1.1.0: 0x00BAD1F0) VERIFIED
AtEffInfo stru_7AD238 = // EXE VA 0x00BAC770 (1.1.0: 0x00BAD238) VERIFIED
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
char byte_7AD2A8[12] = { '\x03', '\x01', '\x02', ' ', '0', 'A', 'B', 'C', 'D', '@', '\0', '\0' }; // weak | EXE VA 0x00BAC7E0 (1.1.0: 0x00BAD2A8) VERIFIED
char *off_82E188 = "evd/r100s03.evd"; // idb | EXE VA 0x00C2A918 (1.1.0: 0x00C2E188) VERIFIED
char *off_82E198 = "evd/r100s30.evd"; // idb | EXE VA 0x00C2A928 (1.1.0: 0x00C2E198) VERIFIED
float flt_82E1BC = 1.5707964; // weak | EXE VA 0x00C2A94C (1.1.0: 0x00C2E1BC) VERIFIED
R125_WORK_mb *g_R125_work; // EXE VA 0x01279E14 (1.1.0: 0x0127D694) LIKELY
int dword_E7D698; // weak | EXE VA 0x01279E18 (1.1.0: 0x0127D698) VERIFIED
float flt_E7D69C; // weak | EXE VA 0x01279E1C (1.1.0: 0x0127D69C) VERIFIED
TEXBLEND_TBL stru_E7D6A4; // idb | EXE VA 0x01279E24 (1.1.0: 0x0127D6A4) VERIFIED
char byte_E7D6A8; // weak | EXE VA 0x01279E28 (1.1.0: 0x0127D6A8) VERIFIED
char byte_E7D6A9; // weak | EXE VA 0x01279E29 (1.1.0: 0x0127D6A9) VERIFIED

//======================================================================
// r125_readEvent_mb
// FO: 0x0058BAD0 | RVA: 0x0058C6D0 | VA: 0x0098C6D0 | address: VERIFIED
// 1.1.0 FO: 0x0058CEF0 | RVA: 0x0058DAF0 | VA: 0x0098DAF0 | code: same
// called by: r125_EventBrige_mb, r125_MesCar00_mb, r125_MesCar01_mb, r125_StartEvent_mb
// call: int __usercall r125_readEvent_mb@<eax>(int a1@<esi>, int a2, uint32_t **a3)
//======================================================================
int r125_readEvent_mb(int a1, int a2, uint32_t **a3)
{
  R125_WORK_mb *r125Work;
  cDataUnit **p_dataUnits;
  char *nameChangeRet;
  cDataUnit *dataUnit;
  MODULE_DAT *moduleDat;
  cDataUnit *dataUnits;
  uint32_t size2;
  char *nameChangeRet2;

  if ( a3 )
    *a3 = 0;
  r125Work = g_R125_work;
  p_dataUnits = &g_R125_work->dataUnits_40[a1];
  if ( !*p_dataUnits )
  {
    p_dataUnits = &g_R125_work->dataUnits_40[a1];
    nameChangeRet = EventMgr::NameChange(&EvtMgr, (&off_82E188)[a1]);
    *p_dataUnits = cDataCtrl::setData(&DC, nameChangeRet);
    r125Work = g_R125_work;
  }
  dataUnit = *p_dataUnits;
  if ( !*p_dataUnits )
    return 0;
  if ( a2 )
  {
    if ( !a1 || a1 == 4 || a1 == 9 )
    {
      EspEmDataSwapPush(0x12u);
      moduleDat = SearchEmModule(0x12u);
      if ( !moduleDat )
        return 0;
      dataUnits = g_R125_work->dataUnits_40[a1];
      size2 = dataUnits->m_size_24;
      if ( size2 > moduleDat->DataSize_8C )
      {
        cLog::err_nullsubver(0, 0, "readEvent() : event size too large!![%d]>[%d]", size2, moduleDat->DataSize_8C);
        return 0;
      }
      if ( !cDataUnit::waitLoadOk(dataUnits) )
      {
        cDataUnit::setCommand(g_R125_work->dataUnits_40[a1], CMND_CLEAR_DATA, 0, 0);
        cLog::err_nullsubver(0, 0, "r100::readEvent() : out of memory");
        return 0;
      }
      MemorySwap(moduleDat->pData_84, g_R125_work->dataUnits_40[a1]->m_addr_10, g_R125_work->dataUnits_40[a1]->m_size_24);
      if ( a3 )
        *a3 = moduleDat->pData_84;
    }
    else
    {
      cDataUnit::setCommand(dataUnit, CMND_MRAM_LOAD, 0, 1u);
      if ( !cDataUnit::waitUseOk(g_R125_work->dataUnits_40[a1]) )
      {
        cDataUnit::setCommand(g_R125_work->dataUnits_40[a1], CMND_CLEAR_DATA, 0, 0);
        cLog::err_nullsubver(0, 0, "readEvent() : out of memory.", a1, (&off_82E188)[a1]);
        cLog::err_nullsubver(
          0,
          0,
          "readEvent() : size(0x%x)[%d:%s]",
          g_R125_work->dataUnits_40[a1]->m_size_24,
          a1,
          (&off_82E188)[a1]);
        return 0;
      }
      if ( a3 )
        *a3 = (uint32_t *)g_R125_work->dataUnits_40[a1]->m_addr_10;
    }
    nameChangeRet2 = EventMgr::NameChange(&EvtMgr, (&off_82E188)[a1]);
    __GXLoadImagePack(
      0x10
    * (((uint8_t)((nameChangeRet2[4] == 0x73) + 0xD) << 0x14) + ((nameChangeRet2[0xA] - 0x30) | (0x10 * ((nameChangeRet2[9] - 0x30) | 0x1000)))),
      0);
    return 1;
  }
  else
  {
    if ( a1 == 9 )
      cDataUnit::setCommand(r125Work->dataUnit_64, CMND_ARAM_LOAD, 0, 1u);
    else
      cDataUnit::setCommand(dataUnit, CMND_ARAM_LOAD, 0, 0);
    return 1;
  }
}

//======================================================================
// r125_freeEvent
// FO: 0x0058BDA0 | RVA: 0x0058C9A0 | VA: 0x0098C9A0 | address: VERIFIED
// 1.1.0 FO: 0x0058D1C0 | RVA: 0x0058DDC0 | VA: 0x0098DDC0 | code: same
// called by: nobody found
// call: void __usercall r125_freeEvent(int a1@<esi>, int a2)
//======================================================================
void r125_freeEvent(int a1, int a2)
{
  MODULE_DAT *moduleDat;

  if ( g_R125_work->dataUnits_40[a1] )
  {
    GXCommandQueue_EnqueueCmd(0x10 * ((uint8_t)byte_7AD2A8[a1] | 0xD10000));
    GXCommandQueue_EnqueueCmd(0x10 * ((uint8_t)byte_7AD2A8[a1] | 0xE10000));
    if ( a2 && (!a1 || a1 == 4 || a1 == 9) )
    {
      moduleDat = SearchEmModule(0x12u);
      if ( moduleDat )
        MemorySwap(moduleDat->pData_84, g_R125_work->dataUnits_40[a1]->m_addr_10, g_R125_work->dataUnits_40[a1]->m_size_24);
      EspEmDataSwapPop(0x12u);
    }
    cDataUnit::setCommand(g_R125_work->dataUnits_40[a1], CMND_CLEAR_DATA, 0, 0);
  }
}

//======================================================================
// r125_GakeEvent_mb
// FO: 0x0058BE70 | RVA: 0x0058CA70 | VA: 0x0098CA70 | address: VERIFIED
// 1.1.0 FO: 0x0058D290 | RVA: 0x0058DE90 | VA: 0x0098DE90 | code: same
// called by: r125_MesBrige_mb
// address taken by: R125Init
//======================================================================
void r125_GakeEvent_mb()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  cDataUnit **p_dataUnits;
  char *nameChangeRet;
  cDataUnit *dataUnit;
  MODULE_DAT *moduleDat;
  cDataUnit *dataUnits;
  uint32_t size2;
  EvdHead *pData2;
  char *nameChangeRet2;
  MODULE_DAT *moduleDat2;
  Vec ang;
  Vec pos;

  pos.x = 0.0;
  pos.y = 0.0;
  pos.z = 0.0;
  ang.x = 0.0;
  ang.y = 0.0;
  ang.z = 0.0;
  RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
  RoomSavePtr->save_flg_4[0] |= 0x20000u;
  FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
  SceSleep(2u);
  SceEventStart(0);
  g_R125_work->objSmdPtr_28[0]->setNoSuspend(g_R125_work->objSmdPtr_28[0], 1);
  g_R125_work->objSmdPtr_28[1]->setNoSuspend(g_R125_work->objSmdPtr_28[1], 1);
  if ( g_R125_work->dataUnits_40[4]
    || (p_dataUnits = &g_R125_work->dataUnits_40[4],
        nameChangeRet = EventMgr::NameChange(&EvtMgr, off_82E198),
        dataUnit = cDataCtrl::setData(&DC, nameChangeRet),
        (*p_dataUnits = dataUnit) != 0) )
  {
    EspEmDataSwapPush(0x12u);
    moduleDat = SearchEmModule(0x12u);
    if ( moduleDat )
    {
      dataUnits = g_R125_work->dataUnits_40[4];
      size2 = dataUnits->m_size_24;
      if ( size2 <= moduleDat->DataSize_8C )
      {
        if ( cDataUnit::waitLoadOk(dataUnits) )
        {
          MemorySwap(moduleDat->pData_84, g_R125_work->dataUnits_40[4]->m_addr_10, g_R125_work->dataUnits_40[4]->m_size_24);
          pData2 = (EvdHead *)moduleDat->pData_84;
          nameChangeRet2 = EventMgr::NameChange(&EvtMgr, off_82E198);
          __GXLoadImagePack(
            0x10
          * (((uint8_t)((nameChangeRet2[4] == 0x73) + 0xD) << 0x14) + ((nameChangeRet2[0xA] - 0x30) | (0x10 * ((nameChangeRet2[9] - 0x30) | 0x1000)))),
            0);
          EventMgr::SetEvt(&EvtMgr, pData2, 0);
          while ( EventMgr::IsAliveEvt(&EvtMgr, EvtMgr.NowExeEvtName_1C, 0, AliveEvtTypeNormal) )
            SceSleep(1u);
          FadeSet(FADE_NO_SCENARIO, 0, 0xFF000000, 0, 0, 0);
          if ( g_R125_work->dataUnits_40[4] )
          {
            GXCommandQueue_EnqueueCmd(0xD100300);
            GXCommandQueue_EnqueueCmd(0xE100300);
            moduleDat2 = SearchEmModule(0x12u);
            if ( moduleDat2 )
              MemorySwap(
                moduleDat2->pData_84,
                g_R125_work->dataUnits_40[4]->m_addr_10,
                g_R125_work->dataUnits_40[4]->m_size_24);
            EspEmDataSwapPop(0x12u);
            cDataUnit::setCommand(g_R125_work->dataUnits_40[4], CMND_CLEAR_DATA, 0, 0);
          }
        }
        else
        {
          cDataUnit::setCommand(g_R125_work->dataUnits_40[4], CMND_CLEAR_DATA, 0, 0);
          cLog::err_nullsubver(0, 0, "r100::readEvent() : out of memory");
        }
      }
      else
      {
        cLog::err_nullsubver(0, 0, "readEvent() : event size too large!![%d]>[%d]", size2, moduleDat->DataSize_8C);
      }
    }
  }
  SceEventEnd(0);
  MovDemoSet(0);
  SceAtExecRoomJump(0x51Fu, &pos, &ang, 0, 2);
}
// 58DE90: could not find valid save-restore pair for ebx
// 58DE90: could not find valid save-restore pair for esi

//======================================================================
// r125_StartEvent_mb
// FO: 0x0058C1D0 | RVA: 0x0058CDD0 | VA: 0x0098CDD0 | address: VERIFIED
// 1.1.0 FO: 0x0058D5F0 | RVA: 0x0058E1F0 | VA: 0x0098E1F0 | code: same
// address taken by: R125Init
//======================================================================
void r125_StartEvent_mb()
{
  cObjScr *ObjPtr;
  uint32_t v1;
  MODULE_DAT *moduleDat;
  cDataUnit *dataUnit;
  cObjScr *scrObj;
  GXColor s_col;
  bool flag;
  Vec newPos;

  SceEventStart(0);
  pG->Flags_SYSTEM_0_54 |= SYS_SCREEN_STOP;
  SceSleep(1u);
  ObjPtr = SmdGetObjPtr(0x44);
  if ( ObjPtr )
    ObjPtr->be_flag_4 &= ~2u;
  pG->Flags_STATUS_1_5020[0] |= STA_CAMERA_SET_ROOM;
  pG->Flags_DISP_0_58 |= DPF_CLOTH;
  v1 = pG->Flags_SYSTEM_0_54 & SYS_START_EVT_SKIP;
  flag = v1 != 0;
  if ( v1 || (pG->Flags_SCENARIO_1_52D0[0] & SCF_R120_EVENT_CANCEL) != 0 )
  {
    pG->Flags_SYSTEM_0_54 &= ~SYS_SCREEN_STOP;
    if ( !g_R125_work->dataUnit_64 )
      goto LABEL_15;
    GXCommandQueue_EnqueueCmd(0xD100400);
    GXCommandQueue_EnqueueCmd(0xE100400);
    dataUnit = g_R125_work->dataUnit_64;
    goto LABEL_14;
  }
  if ( r125_readEvent_mb(9, 1, (uint32_t **)&s_col) )
  {
    EventMgr::SetEvt(&EvtMgr, *(EvdHead **)&s_col, 0);
    SceSleep(1u);
    s_col = (GXColor)0xFF000000;
    FadeSet(FADE_NO_ROOM, 0xFF000000, 0, 0x1Eu, 0, 0x80000000);
    while ( EventMgr::IsAliveEvt(&EvtMgr, EvtMgr.NowExeEvtName_1C, 0, AliveEvtTypeNormal) )
      SceSleep(1u);
    if ( g_R125_work->dataUnit_64 )
    {
      GXCommandQueue_EnqueueCmd(0xD100400);
      GXCommandQueue_EnqueueCmd(0xE100400);
      moduleDat = SearchEmModule(0x12u);
      if ( moduleDat )
        MemorySwap(moduleDat->pData_84, g_R125_work->dataUnit_64->m_addr_10, g_R125_work->dataUnit_64->m_size_24);
      EspEmDataSwapPop(0x12u);
      dataUnit = g_R125_work->dataUnit_64;
LABEL_14:
      cDataUnit::setCommand(dataUnit, CMND_CLEAR_DATA, 0, 0);
    }
  }
LABEL_15:
  scrObj = SmdGetObjPtr(0x44);
  if ( scrObj )
    scrObj->be_flag_4 &= ~2u;
  pG->Flags_STATUS_1_5020[0] &= ~STA_CAMERA_SET_ROOM;
  newPos.x = -99685.0;
  newPos.y = -484.0;
  newPos.z = -1343.0;
  cModel::setPos(pPL, &newPos);
  newPos.x = 0.0;
  newPos.y = 2.2460001;
  newPos.z = 0.0;
  cModel::setAng(pPL, &newPos);
  SceEventEnd(0);
  pG->Flags_DISP_0_58 &= ~DPF_CLOTH;
  if ( !flag && (pG->Flags_SCENARIO_1_52D0[0] & SCF_R120_EVENT_CANCEL) == 0 )
    OpeSetOpenTerm(OpeMdtNo_OC101, 0, 0.0, 0.0, 0.0, 0.0);
  OpeSetMdtNo(OpeMdtNo_OC101);
  SeAtSetOnOff(2u, 1u);
  SndBgmTblSet(0x100u, 1u);
  SndRoomBgmStart(0, 0);
  SndRoomBgmStart(1u, 0);
}

//======================================================================
// r125_DoorCk_mb
// FO: 0x0058C520 | RVA: 0x0058D120 | VA: 0x0098D120 | address: VERIFIED
// 1.1.0 FO: 0x0058D940 | RVA: 0x0058E540 | VA: 0x0098E540 | code: same
// address taken by: R125Init
// call: __thiscall
//======================================================================
void r125_DoorCk_mb(cEmDoor *this)
{
  int v1;
  cEm *em_0x3;
  cEm *em_0x4;
  cEm *em_0x5;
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
        em_0x3 = g_R125_work->em_0x3_8;
        em_0x4 = g_R125_work->em_0x4_C;
        em_0x5 = g_R125_work->em_0x5_10;
        if ( pG->gameDifficulty_847C > DIFFICULTY_EASY
          && em_0x3 != errEm
          && ((int (__thiscall *)(cEm *))em_0x3->__vftable[1].endEvent)(em_0x3) )
        {
          v1 = 1;
        }
        if ( em_0x4 != errEm && ((int (__thiscall *)(cEm *))em_0x4->__vftable[1].endEvent)(em_0x4) )
          v1 = 1;
        if ( em_0x5 != errEm )
        {
          if ( ((int (__thiscall *)(cEm *))em_0x5->__vftable[1].endEvent)(em_0x5) )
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
// r125_WindowBreakCk_mb
// FO: 0x0058C780 | RVA: 0x0058D380 | VA: 0x0098D380 | address: VERIFIED
// 1.1.0 FO: 0x0058DBA0 | RVA: 0x0058E7A0 | VA: 0x0098E7A0 | code: same
// address taken by: R125Init
//======================================================================
void r125_WindowBreakCk_mb()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  R125_WORK_mb *r125Work;
  cEm *em_0x3;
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
        r125Work = g_R125_work;
        if ( pG->gameDifficulty_847C > DIFFICULTY_EASY )
        {
          em_0x3 = g_R125_work->em_0x3_8;
          if ( em_0x3 != errEm )
            em_0x3->flag_3D0 |= 0x80u;
        }
        if ( r125Work->em_0x4_C != errEm )
          r125Work->em_0x4_C->flag_3D0 |= 0x80u;
        if ( r125Work->em_0x5_10 != errEm )
          r125Work->em_0x5_10->flag_3D0 |= 0x80u;
        return;
      }
      SceSleep(1u);
    }
  }
}

//======================================================================
// r125_HouseEvent_exit_mb
// FO: 0x0058C930 | RVA: 0x0058D530 | VA: 0x0098D530 | address: VERIFIED
// 1.1.0 FO: 0x0058DD50 | RVA: 0x0058E950 | VA: 0x0098E950 | code: same
// address taken by: r125_HouseEvent_mb
//======================================================================
void r125_HouseEvent_exit_mb()
{
  pPL->setNoSuspend(pPL, 0);
  cEmMgr::destroy(&EmMgr, g_R125_work->em_0x25_24);
  pG->Flags_STATUS_1_5020[0] &= ~STA_CAMERA_SET_ROOM;
  CameraControl::Comeback(&CamCtrl, 0);
  SceEventEnd(0);
}

//======================================================================
// r125_HouseEvent_mb
// FO: 0x0058C990 | RVA: 0x0058D590 | VA: 0x0098D590 | address: VERIFIED
// 1.1.0 FO: 0x0058DDB0 | RVA: 0x0058E9B0 | VA: 0x0098E9B0 | code: same
// address taken by: R125Init
//======================================================================
void r125_HouseEvent_mb()
{
  ROOM_SAVE_DATA *RoomSavePtr;
  cEm *em;
  R125_WORK_mb *r125Work;
  Vec newPos;

  SceAtSetEnable(0x15u, 0);
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x10000) == 0 )
  {
    RoomSavePtr = cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC);
    RoomSavePtr->save_flg_4[0] |= 0x10000u;
    SceEventStart(0);
    pG->Flags_STATUS_1_5020[0] |= STA_CAMERA_SET_ROOM;
    em = EmSetFromList2(0x25u, 1u);
    g_R125_work->em_0x25_24 = em;
    em->setNoSuspend(em, 1);
    r125Work = g_R125_work;
    g_R125_work->em_0x25_24->be_flag_4 |= 0x1000u;
    r125Work->objSmdPtr_28[1]->setNoSuspend(r125Work->objSmdPtr_28[1], 1);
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
    SceSetEventCancel(1, r125_HouseEvent_exit_mb, 0, 0xFFFFFFFF, 1);
    while ( !CameraControl::IsMotionEnd(&CamCtrl) )
    {
      pG->Flags_STATUS_1_5020[0] |= STA_CAMERA_IN_ROOM;
      SceSleep(1u);
    }
    SceSetEventCancel(0, 0, 0, 0xFFFFFFFF, 1);
    pPL->setNoSuspend(pPL, 0);
    cEmMgr::destroy(&EmMgr, g_R125_work->em_0x25_24);
    pG->Flags_STATUS_1_5020[0] &= ~STA_CAMERA_SET_ROOM;
    CameraControl::Comeback(&CamCtrl, 0);
    SceEventEnd(0);
  }
}

//======================================================================
// r125_Car_pos_move_mb
// FO: 0x0058CC50 | RVA: 0x0058D850 | VA: 0x0098D850 | address: VERIFIED
// 1.1.0 FO: 0x0058E070 | RVA: 0x0058EC70 | VA: 0x0098EC70 | code: same
// called by: R125Init
//======================================================================
void r125_Car_pos_move_mb()
{
  cObj *objSmdPtr;
  R125_WORK_mb *r125Work;
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  cObjScr *scrObj2;
  cObjScr *scrObj3;
  R125_WORK_mb *r125Work2;
  Vec newAng;
  Vec newPos;

  objSmdPtr = g_R125_work->objSmdPtr_28[0];
  newPos.x = -120225.0;
  newPos.y = -14319.0;
  newPos.z = -2131.0;
  newAng.x = -0.15936601;
  newAng.y = 0.89320713;
  newAng.z = 3.4666078;
  cModel::setPos(objSmdPtr, &newPos);
  cModel::setAng(g_R125_work->objSmdPtr_28[0], &newAng);
  r125Work = g_R125_work;
  g_R125_work->objSmdPtr_28[0]->childParts_F4[0xB].scale_AC.x = 0.0;
  r125Work->objSmdPtr_28[0]->childParts_F4[0xB].scale_AC.y = 0.0;
  r125Work->objSmdPtr_28[0]->childParts_F4[0xB].scale_AC.z = 0.0;
  r125Work->objSmdPtr_28[0]->childParts_F4[0xC].scale_AC.x = 0.0;
  r125Work->objSmdPtr_28[0]->childParts_F4[0xC].scale_AC.y = 0.0;
  r125Work->objSmdPtr_28[0]->childParts_F4[0xC].scale_AC.z = 0.0;
  r125Work->objSmdPtr_28[0]->childParts_F4[0xD].scale_AC.x = 0.0;
  r125Work->objSmdPtr_28[0]->childParts_F4[0xD].scale_AC.y = 0.0;
  r125Work->objSmdPtr_28[0]->childParts_F4[0xD].scale_AC.z = 0.0;
  r125Work->objSmdPtr_28[0]->childParts_F4[0xE].scale_AC.x = 0.0;
  r125Work->objSmdPtr_28[0]->childParts_F4[0xE].scale_AC.y = 0.0;
  r125Work->objSmdPtr_28[0]->childParts_F4[0xE].scale_AC.z = 0.0;
  r125Work->objSmdPtr_28[0]->childParts_F4[0x10].scale_AC.x = 0.0;
  r125Work->objSmdPtr_28[0]->childParts_F4[0x10].scale_AC.y = 0.0;
  r125Work->objSmdPtr_28[0]->childParts_F4[0x10].scale_AC.z = 0.0;
  r125Work->objSmdPtr_28[0]->childParts_F4[0xF].scale_AC.x = 1.0;
  r125Work->objSmdPtr_28[0]->childParts_F4[0xF].scale_AC.y = 1.0;
  r125Work->objSmdPtr_28[0]->childParts_F4[0xF].scale_AC.z = 1.0;
  cModel::partsMatCalc(r125Work->objSmdPtr_28[0]);
  newPos.x = -120022.0;
  newPos.y = -14319.272;
  newPos.z = 5740.0;
  newAng.x = 5.0497441;
  newAng.y = 0.090861842;
  newAng.z = -1.1017915;
  cModel::setPos(g_R125_work->objSmdPtr_28[1], &newPos);
  cModel::setAng(g_R125_work->objSmdPtr_28[1], &newAng);
  SceAtSetEnable(4u, 0);
  SceAtSetEnable(0x26u, 0);
  SceAtSetEnable(0x27u, 0);
  SceAtSetEnable(5u, 0);
  SceAtSetEnable(0x25u, 0);
  ObjPtr = SmdGetObjPtr(0x23);
  if ( ObjPtr )
    ObjPtr->be_flag_4 &= ~2u;
  scrObj = SmdGetObjPtr(0x44);
  if ( scrObj )
    scrObj->be_flag_4 &= ~2u;
  scrObj2 = SmdGetObjPtr(0x37);
  if ( scrObj2 )
    scrObj2->be_flag_4 |= 2u;
  scrObj3 = SmdGetObjPtr(0x38);
  if ( scrObj3 )
    scrObj3->be_flag_4 |= 2u;
  r125Work2 = g_R125_work;
  if ( g_R125_work->objSmdPtr_28[2] )
    g_R125_work->objSmdPtr_28[2]->be_flag_4 &= ~2u;
  if ( r125Work2->objSmdPtr_28[3] )
    r125Work2->objSmdPtr_28[3]->be_flag_4 &= ~2u;
}

//======================================================================
// r125_MesDoor_mb
// FO: 0x0058CF80 | RVA: 0x0058DB80 | VA: 0x0098DB80 | address: VERIFIED
// 1.1.0 FO: 0x0058E3A0 | RVA: 0x0058EFA0 | VA: 0x0098EFA0 | code: same
// address taken by: R125Init
//======================================================================
void r125_MesDoor_mb()
{
  SndCall(6u, 0x29u, 0, 0, 0, 0);
  SceMesSet(0xBu, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
}

//======================================================================
// r125_MesTruck_mb
// FO: 0x0058CFD0 | RVA: 0x0058DBD0 | VA: 0x0098DBD0 | address: VERIFIED
// 1.1.0 FO: 0x0058E3F0 | RVA: 0x0058EFF0 | VA: 0x0098EFF0 | code: same
// address taken by: R125Init
//======================================================================
void r125_MesTruck_mb()
{
  SceMesSet(0xCu, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
}

//======================================================================
// r125_MesCar00_mb
// FO: 0x0058D010 | RVA: 0x0058DC10 | VA: 0x0098DC10 | address: VERIFIED
// 1.1.0 FO: 0x0058E430 | RVA: 0x0058F030 | VA: 0x0098F030 | code: same
// address taken by: R125Init
// call: void __usercall r125_MesCar00_mb(EvdHead *a1@<ecx>, EvdHead *a2@<esi>)
//======================================================================
void r125_MesCar00_mb(EvdHead *evdHead, EvdHead *evdHead2)
{
  uint32_t SndHandleId;
  EvdHead *addr;

  addr = evdHead;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200000) == 0 )
  {
    g_R125_work->objSmdPtr_28[0]->setNoSuspend(g_R125_work->objSmdPtr_28[0], 1);
    g_R125_work->objSmdPtr_28[2]->setNoSuspend(g_R125_work->objSmdPtr_28[2], 1);
    g_R125_work->objSmdPtr_28[3]->setNoSuspend(g_R125_work->objSmdPtr_28[3], 0);
    pG->Flags_STATUS_1_5020[0] |= STA_CAMERA_SET_ROOM;
    SndHandleId = g_R125_work->SndHandleId_84;
    if ( SndHandleId )
      SndStop(SndHandleId, 0);
    addr = evdHead2;
    if ( r125_readEvent_mb(5, 1, (uint32_t **)&addr) )
    {
      EventMgr::SetEvt(&EvtMgr, addr, 0);
      while ( EventMgr::IsAliveEvt(&EvtMgr, EvtMgr.NowExeEvtName_1C, 0, AliveEvtTypeNormal) )
        SceSleep(1u);
      if ( g_R125_work->dataUnits_40[5] )
      {
        GXCommandQueue_EnqueueCmd(0xD100410);
        GXCommandQueue_EnqueueCmd(0xE100410);
        cDataUnit::setCommand(g_R125_work->dataUnits_40[5], CMND_CLEAR_DATA, 0, 0);
      }
    }
    g_R125_work->objSmdPtr_28[3]->setNoSuspend(g_R125_work->objSmdPtr_28[3], 0);
    g_R125_work->objSmdPtr_28[2]->setNoSuspend(g_R125_work->objSmdPtr_28[2], 0);
    g_R125_work->objSmdPtr_28[0]->setNoSuspend(g_R125_work->objSmdPtr_28[0], 0);
    g_R125_work->objSmdPtr_28[1]->setNoSuspend(g_R125_work->objSmdPtr_28[1], 0);
    pG->Flags_STATUS_1_5020[0] &= ~STA_CAMERA_SET_ROOM;
  }
}
// 58F030: could not find valid save-restore pair for esi

//======================================================================
// r125_MesCar01_mb
// FO: 0x0058D1F0 | RVA: 0x0058DDF0 | VA: 0x0098DDF0 | address: VERIFIED
// 1.1.0 FO: 0x0058E610 | RVA: 0x0058F210 | VA: 0x0098F210 | code: same
// address taken by: R125Init
// call: void __usercall r125_MesCar01_mb(EvdHead *a1@<ecx>, EvdHead *a2@<esi>)
//======================================================================
void r125_MesCar01_mb(EvdHead *evdHead, EvdHead *evdHead2)
{
  uint32_t SndHandleId;
  EvdHead *addr;

  addr = evdHead;
  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200000) == 0 )
  {
    g_R125_work->objSmdPtr_28[0]->setNoSuspend(g_R125_work->objSmdPtr_28[0], 1);
    g_R125_work->objSmdPtr_28[3]->setNoSuspend(g_R125_work->objSmdPtr_28[3], 1);
    g_R125_work->objSmdPtr_28[2]->setNoSuspend(g_R125_work->objSmdPtr_28[2], 0);
    pG->Flags_STATUS_1_5020[0] |= STA_CAMERA_SET_ROOM;
    SndHandleId = g_R125_work->SndHandleId_84;
    if ( SndHandleId )
      SndStop(SndHandleId, 0);
    addr = evdHead2;
    if ( r125_readEvent_mb(7, 1, (uint32_t **)&addr) )
    {
      EventMgr::SetEvt(&EvtMgr, addr, 0);
      while ( EventMgr::IsAliveEvt(&EvtMgr, EvtMgr.NowExeEvtName_1C, 0, AliveEvtTypeNormal) )
        SceSleep(1u);
      if ( g_R125_work->dataUnits_40[7] )
      {
        GXCommandQueue_EnqueueCmd(0xD100430);
        GXCommandQueue_EnqueueCmd(0xE100430);
        cDataUnit::setCommand(g_R125_work->dataUnits_40[7], CMND_CLEAR_DATA, 0, 0);
      }
    }
    g_R125_work->objSmdPtr_28[3]->setNoSuspend(g_R125_work->objSmdPtr_28[3], 0);
    g_R125_work->objSmdPtr_28[2]->setNoSuspend(g_R125_work->objSmdPtr_28[2], 0);
    g_R125_work->objSmdPtr_28[0]->setNoSuspend(g_R125_work->objSmdPtr_28[0], 0);
    g_R125_work->objSmdPtr_28[1]->setNoSuspend(g_R125_work->objSmdPtr_28[1], 0);
    pG->Flags_STATUS_1_5020[0] &= ~STA_CAMERA_SET_ROOM;
  }
}
// 58F210: could not find valid save-restore pair for esi

//======================================================================
// r125_MesBrige_mb
// FO: 0x0058D3D0 | RVA: 0x0058DFD0 | VA: 0x0098DFD0 | address: VERIFIED
// 1.1.0 FO: 0x0058E7F0 | RVA: 0x0058F3F0 | VA: 0x0098F3F0 | code: same
// address taken by: R125Init
//======================================================================
void r125_MesBrige_mb()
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
      r125_GakeEvent_mb();
    }
  }
  else
  {
    SceMesSet(0xFu, 0, 1, 0x64, 0x14F - SLOBYTE(cMesCtrl.m_Msg_8[0].m_line_gap_7A) - cMesCtrl.m_Msg_8[0].m_font_h_1D);
  }
}

//======================================================================
// r125_EventBrige_mb
// FO: 0x0058D500 | RVA: 0x0058E100 | VA: 0x0098E100 | address: VERIFIED
// 1.1.0 FO: 0x0058E920 | RVA: 0x0058F520 | VA: 0x0098F520 | code: same
// address taken by: R125Init
// call: void __usercall r125_EventBrige_mb(int a1@<esi>)
//======================================================================
void r125_EventBrige_mb(int a1)
{
  R125_WORK_mb *r125Work;
  EvdHead *addr;
  Vec newPos;

  if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200000) == 0 )
  {
    newPos.x = -112251.0;
    newPos.y = -193.0;
    newPos.z = -4420.0;
    cModel::setPos(pPL, &newPos);
    g_R125_work->objSmdPtr_28[0]->setNoSuspend(g_R125_work->objSmdPtr_28[0], 1);
    r125Work = g_R125_work;
    g_R125_work->objSmdPtr_28[0]->ot_type_12F = 1;
    r125Work->objSmdPtr_28[2]->setNoSuspend(r125Work->objSmdPtr_28[2], 0);
    g_R125_work->objSmdPtr_28[3]->setNoSuspend(g_R125_work->objSmdPtr_28[3], 0);
    pG->Flags_STATUS_1_5020[0] |= STA_CAMERA_SET_ROOM;
    if ( r125_readEvent_mb(8, 1, (uint32_t **)&addr) )
    {
      EventMgr::SetEvt(&EvtMgr, addr, 0);
      while ( EventMgr::IsAliveEvt(&EvtMgr, EvtMgr.NowExeEvtName_1C, 0, AliveEvtTypeNormal) )
        SceSleep(1u);
    }
    if ( g_R125_work->dataUnit_60 )
    {
      GXCommandQueue_EnqueueCmd(0xD100440);
      GXCommandQueue_EnqueueCmd(0xE100440);
      cDataUnit::setCommand(g_R125_work->dataUnit_60, CMND_CLEAR_DATA, 0, 0);
    }
    g_R125_work->objSmdPtr_28[3]->setNoSuspend(g_R125_work->objSmdPtr_28[3], 0);
    g_R125_work->objSmdPtr_28[2]->setNoSuspend(g_R125_work->objSmdPtr_28[2], 0);
    g_R125_work->objSmdPtr_28[0]->setNoSuspend(g_R125_work->objSmdPtr_28[0], 0);
    g_R125_work->objSmdPtr_28[1]->setNoSuspend(g_R125_work->objSmdPtr_28[1], 0);
    pG->Flags_STATUS_1_5020[0] &= ~STA_CAMERA_SET_ROOM;
  }
}

//======================================================================
// r125_setTexRender
// FO: 0x0058D720 | RVA: 0x0058E320 | VA: 0x0098E320 | address: VERIFIED
// 1.1.0 FO: 0x0058EB40 | RVA: 0x0058F740 | VA: 0x0098F740 | code: same
// called by: R125Init
//======================================================================
void r125_setTexRender()
{
  R125_WORK_mb *r125Work;
  TexRenderMng *texRenderMgr;
  cObjScr *ObjPtr;
  cObjScr *scrObj;
  cObjScr *scrObj2;
  cObjScr *scrObj3;

  if ( GetTexRenderMgr(&g_R125_work->texRenderMgr_0) )
  {
    r125Work = g_R125_work;
    *(uint16_t *)&stru_E7D6A4.num_0 = 1;
    byte_E7D6A8 = 0xF7;
    byte_E7D6A9 = g_R125_work->texRenderMgr_0->m_Tex_no_28;
    g_R125_work->texRenderMgr_0->m_Rep_type_34 = 1;
    EstSet_0(0, 0xFFFFFFFF, 0, 0, 1u, 0, (ESP_CORE_FLG)(r125Work->texRenderMgr_0->m_Core_flg_2A | 1), 0, 0, 0);
    texRenderMgr = g_R125_work->texRenderMgr_0;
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
    cModelInfo::setTexBlendTbl(ObjPtr->pModelInfo_15C, &stru_E7D6A4);
    cModelInfo::setBlendRatio(scrObj->pModelInfo_15C, 0xFFu);
    scrObj->pModelInfo_15C->color_8C.a = 0xF0;
    *(uint16_t *)&scrObj->Shader_type_136 = 0x1E02;
    scrObj->Refract_ratio_138 = 0x80;
  }
  scrObj2 = SmdGetObjPtr(1);
  scrObj3 = scrObj2;
  if ( scrObj2 )
  {
    cModelInfo::setTexBlendTbl(scrObj2->pModelInfo_15C, &stru_E7D6A4);
    cModelInfo::setBlendRatio(scrObj3->pModelInfo_15C, 0xFFu);
    scrObj3->pModelInfo_15C->color_8C.a = 0xF0;
    *(uint16_t *)&scrObj3->Shader_type_136 = 0x1E02;
    scrObj3->Refract_ratio_138 = 0x80;
  }
}

//======================================================================
// r125_mes_gaikotu_bgm_mb
// FO: 0x0058D890 | RVA: 0x0058E490 | VA: 0x0098E490 | address: VERIFIED
// 1.1.0 FO: 0x0058ECB0 | RVA: 0x0058F8B0 | VA: 0x0098F8B0 | code: same
// address taken by: r125_mes_gaikotu_mb
//======================================================================
void r125_mes_gaikotu_bgm_mb()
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
// r125_mes_gaikotu_mb
// FO: 0x0058D940 | RVA: 0x0058E540 | VA: 0x0098E540 | address: VERIFIED
// 1.1.0 FO: 0x0058ED60 | RVA: 0x0058F960 | VA: 0x0098F960 | code: same
// address taken by: R125Init
// call: __stdcall
//======================================================================
void r125_mes_gaikotu_mb()
{
  pG->Flags_ROOM_0_174[0] &= ~0x20000000u;
  SceExec(0x14u, r125_mes_gaikotu_bgm_mb, 0, 2u, SCE_PRIO_2, 0);
  SceUpCut(0x2F, 0xB, 0xFFFFFFFF, UP_CUT_ATTR_NONE);
  pG->Flags_ROOM_0_174[0] |= 0x20000000u;
}

//======================================================================
// r125_mes_gaikotu_bgm_down_mb
// FO: 0x0058D9A0 | RVA: 0x0058E5A0 | VA: 0x0098E5A0 | address: VERIFIED
// 1.1.0 FO: 0x0058EDC0 | RVA: 0x0058F9C0 | VA: 0x0098F9C0 | code: same
// address taken by: R125Init
//======================================================================
bool r125_mes_gaikotu_bgm_down_mb()
{
  return SndRoomStrVolSet(0x2D, 0x190);
}

//======================================================================
// r125_mes_gaikotu_bgm_up_mb
// FO: 0x0058D9C0 | RVA: 0x0058E5C0 | VA: 0x0098E5C0 | address: VERIFIED
// 1.1.0 FO: 0x0058EDE0 | RVA: 0x0058F9E0 | VA: 0x0098F9E0 | code: same
// address taken by: R125Init
//======================================================================
bool r125_mes_gaikotu_bgm_up_mb()
{
  return SndRoomStrVolReset(0x190);
}

//======================================================================
// Evt_R100S30_Func
// FO: 0x0058D9D0 | RVA: 0x0058E5D0 | VA: 0x0098E5D0 | address: VERIFIED
// 1.1.0 FO: 0x0058EDF0 | RVA: 0x0058F9F0 | VA: 0x0098F9F0 | code: same
// address taken by: R125Init
//======================================================================
void Evt_R100S30_Func(Event *pEvent)
{
  if ( pEvent->FuncType_F0 == 1 && !pEvent->NowCut_A0 && pEvent->NowFrame_98 >= 2.0 && !dword_E7D698 )
  {
    FadeSet_0(1, 6u, 0);
    dword_E7D698 = 1;
  }
}

//======================================================================
// R125Init
// FO: 0x0058DA40 | RVA: 0x0058E640 | VA: 0x0098E640 | address: VERIFIED
// 1.1.0 FO: 0x0058EE60 | RVA: 0x0058FA60 | VA: 0x0098FA60 | code: same
// address taken by: prologSt1
//======================================================================
void R125Init()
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
  R125_WORK_mb *r125Work;
  cObj *obj5;
  cDataUnit **p_dataUnits;
  char *nameChangeRet;
  ROOM_SAVE_DATA *RoomSavePtr;
  cEm v14;
  EM_LIST pData;
  Vec pos;
  Vec ang;

  pG->Flags_SCENARIO_1_52D0[0] |= SCF_R120_EVENT_CANCEL;
  pG->Flags_SYSTEM_0_54 &= ~SYS_SCREEN_STOP;
  dword_E7D698 = 0;
  g_R125_work = (R125_WORK_mb *)mem_calloc(0x88u, 0, 0, 1, 0xDu);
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
    cEm::cEm(&v14);
    v14.pFile_380 = moduleDat->pData_84;
    obj2 = SetObjSmd(
           (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x31],
           (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x32],
           &pos,
           &ang,
           0x10u,
           1);
    g_R125_work->objSmdPtr_28[4] = obj2;
    obj2->be_flag_4 |= 0x1000u;
    obj3 = SetObjSmd(
           (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x33],
           (uint32_t)v14.pFile_380 + *((uint32_t *)v14.pFile_380 + 0x255),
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
  r125_setTexRender();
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
    g_R125_work->em_0x12_4 = em2;
    if ( !em2 || em2 == errEm )
      cLog::err_nullsubver(0, 0, "R100Init : set failed");
    cEm::cEm(&v14);
    v14.pFile_380 = EmReadSearch(0x12u, 0, 0);
    EventMgr::SetBin(&EvtMgr, "em/pl07/pl0700a.bin", (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x26], 0, 2);
    EventMgr::SetBin(&EvtMgr, "em/pl07/pl0700.bin", (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x24], 0, 2);
    EventMgr::SetBin(&EvtMgr, "em/pl07/pl0700.tpl", (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x25], 0, 2);
    EventMgr::SetBin(&EvtMgr, "obj/objmodel/obm2a00.bin", (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x1D], 0, 2);
    EventMgr::SetBin(&EvtMgr, "obj/objmodel/obm2a00.tpl", (uint32_t)pG->pRoom_40 + pG->pRoom_40[0x1E], 0, 2);
  }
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
  r125Work = g_R125_work;
  g_R125_work->objSmdPtr_28[0] = obj4;
  if ( !obj4 )
    goto LABEL_17;
  obj4->be_flag_4 |= 0x10u;
  r125Work->objSmdPtr_28[0]->childParts_F4[0xA].ang_A0.x = 0.43633232;
  r125Work->objSmdPtr_28[0]->childParts_F4[0xB].scale_AC.x = 0.0;
  r125Work->objSmdPtr_28[0]->childParts_F4[0xB].scale_AC.y = 0.0;
  r125Work->objSmdPtr_28[0]->childParts_F4[0xB].scale_AC.z = 0.0;
  r125Work->objSmdPtr_28[0]->childParts_F4[0xD].scale_AC.x = 0.0;
  r125Work->objSmdPtr_28[0]->childParts_F4[0xD].scale_AC.y = 0.0;
  r125Work->objSmdPtr_28[0]->childParts_F4[0xD].scale_AC.z = 0.0;
  r125Work->objSmdPtr_28[0]->childParts_F4[0xF].scale_AC.x = 0.0;
  r125Work->objSmdPtr_28[0]->childParts_F4[0xF].scale_AC.y = 0.0;
  r125Work->objSmdPtr_28[0]->childParts_F4[0xF].scale_AC.z = 0.0;
  cModel::partsMatCalc(r125Work->objSmdPtr_28[0]);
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
  g_R125_work->objSmdPtr_28[1] = obj5;
  if ( obj5 )
  {
    obj5->be_flag_4 |= 0x10u;
    obj5->setNoSuspend(obj5, 0);
    cDataCtrl::setAramSort(&DC, 0);
    EventMgr::SetFunc(&EvtMgr, "evt_r100s30_func", Evt_R100S30_Func);
    SceAtSetEnable(1u, 1);
    SceExec(0x14u, r125_GakeEvent_mb, 0, 0, SCE_PRIO_2, 0);
    p_dataUnits = &g_R125_work->dataUnits_40[4];
    if ( !g_R125_work->dataUnits_40[4] )
    {
      p_dataUnits = &g_R125_work->dataUnits_40[4];
      nameChangeRet = EventMgr::NameChange(&EvtMgr, off_82E198);
      *p_dataUnits = cDataCtrl::setData(&DC, nameChangeRet);
    }
    if ( *p_dataUnits )
      cDataUnit::setCommand(*p_dataUnits, CMND_ARAM_LOAD, 0, 0);
    SetSstDispFlag(0x11u, 1);
    SceAtSetEnable(0xCu, 0);
    SceAtSetEnable(0x19u, 0);
    SceAtSetEnable(0x1Au, 0);
    SceAtDataSet_exec(0x18u, SCE_LEVEL_ANY, 0, r125_MesBrige_mb, 0, 1u);
    SceAtSetEnable(0x1Cu, 1);
    SceAtSetEnable(0x1Eu, 0);
    pG->Flags_SYSTEM_0_54 &= ~SYS_SCREEN_STOP;
    cDataCtrl::setAramSort(&DC, 1);
    r125_Car_pos_move_mb();
    SceExec(0x14u, r125_WindowBreakCk_mb, 0, 0, SCE_PRIO_2, 0);
    SceExec(0x14u, r125_DoorCk_mb, 0, 0, SCE_PRIO_2, 0);
    SceAtDataSet_exec(0x15u, SCE_LEVEL_ANY, 0, r125_HouseEvent_mb, 0, 1u);
    SceAtDataSet_exec(0xCu, SCE_LEVEL_ANY, 0, r125_MesTruck_mb, 0, 1u);
    SceAtDataSet_exec(0x19u, SCE_LEVEL_ANY, 0, r125_MesCar00_mb, 0, 1u);
    SceAtDataSet_exec(0x1Au, SCE_LEVEL_ANY, 0, r125_MesCar01_mb, 0, 1u);
    SceAtDataSet_exec(0xBu, SCE_LEVEL_ANY, 0, r125_MesDoor_mb, 0, 1u);
    SceAtSetEnable(0xBu, 0);
    SceAtDataSet_exec(0x1Bu, SCE_LEVEL_ANY, 0, r125_EventBrige_mb, 0, 1u);
    if ( (cRoomData::getRoomSavePtr(&RoomData, pG->curRoomId_4FAC)->save_flg_4[0] & 0x200000) != 0 )
    {
      SceAtSetEnable(0xCu, 0);
      SceAtSetEnable(0x19u, 0);
      SceAtSetEnable(0x1Au, 0);
      SceAtDataSet_exec(0x18u, SCE_LEVEL_ANY, 0, r125_MesBrige_mb, 0, 1u);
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
      SceExec(0x14u, r125_StartEvent_mb, 0, 0, SCE_PRIO_2, 0);
    }
    cEatMgr::registEffInfo(&EatMgr, EAT_ET_WATER, &stru_7AD1A8);
    cEatMgr::registEffInfo(&EatMgr, EAT_ET_ROOM0, &stru_7AD1F0);
    cEatMgr::registEffInfo(&EatMgr, EAT_ET_ROOM1, &stru_7AD238);
    SceAtDataSet_exec(0x16u, SCE_LEVEL_ANY, 0, r125_mes_gaikotu_mb, 0, 1u);
    SceAtDataSet_exec(0x22u, SCE_LEVEL_ANY, 0, r125_mes_gaikotu_bgm_down_mb, 0, 1u);
    SceAtDataSet_exec(0x23u, SCE_LEVEL_ANY, 0, r125_mes_gaikotu_bgm_up_mb, 0, 1u);
    if ( (pG->Flags_SCENARIO_2_52D4[0] & SCF_R100_OFFICERS_FOUND) != 0 )
      SceAtSetEnable(1u, 0);
  }
  else
  {
LABEL_17:
    cLog::err_nullsubver(0, 0, "R100Init : set failed");
  }
}

//======================================================================
// dynInit_flt_E7D69C_plusPi_7026A0
// FO: 0x00701AA0 | RVA: 0x007026A0 | VA: 0x00B026A0 | address: VERIFIED
// 1.1.0 FO: 0x00702DF0 | RVA: 0x007039F0 | VA: 0x00B039F0 | code: same
// name: CERTAIN (was unnamed in the original listing)
// called by: nobody found
//======================================================================
void dynInit_flt_E7D69C_plusPi_7026A0()
{
  flt_E7D69C = flt_82E1BC + 3.141592741012573;
}

